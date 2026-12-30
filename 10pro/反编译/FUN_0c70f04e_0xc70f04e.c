// FUN_0c70f04e @ 0xc70f04e  (thumb)

undefined4
FUN_0c70f04e(undefined1 param_1,uint param_2,undefined4 param_3,uint param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *unaff_r4;
  uint uVar5;
  code *pcVar6;
  char in_CY;
  
  pcVar6 = (code *)*unaff_r4;
  uVar5 = unaff_r4[3];
  if (in_CY == '\0') {
    if (pcVar6 != (code *)0x0) {
      if ((uVar5 == 0xffffffff) || ((uint)unaff_r4[2] < uVar5 + 1)) goto LAB_0c70f168;
      param_6._0_1_ = param_1;
      iVar4 = (*pcVar6)();
      if (iVar4 == 0) goto LAB_0c70f190;
      uVar5 = unaff_r4[3];
    }
    uVar2 = 1;
    unaff_r4[3] = uVar5 + 1;
  }
  else {
    param_6._0_1_ = (byte)param_2 | 0x80;
    bVar1 = (byte)((param_2 << 0x11) >> 0x18);
    param_6._1_1_ = bVar1 | 0x80;
    if ((param_2 >> 0xe == 0 && (param_4 & 0x3fff) == 0) && param_4 >> 0xe == 0) {
      iVar4 = 1;
      uVar3 = 2;
    }
    else {
      bVar1 = (byte)(param_2 >> 0xe);
      param_6._2_1_ = bVar1 | 0x80;
      if ((param_2 >> 0x15 == 0 && (param_4 & 0x1fffff) == 0) && param_4 >> 0x15 == 0) {
        iVar4 = 2;
        uVar3 = 3;
      }
      else {
        bVar1 = (byte)(param_2 >> 0x15);
        param_6._3_1_ = bVar1 | 0x80;
        uVar3 = param_2 >> 0x1c | param_4 << 4;
        if (uVar3 == 0 && param_4 >> 0x1c == 0) {
          iVar4 = 3;
          uVar3 = 4;
        }
        else {
          param_7._0_1_ = (byte)uVar3 | 0x80;
          bVar1 = (byte)(param_2 >> 0x1c) | (byte)(param_4 << 4);
          if (param_4 >> 3 == 0) {
            iVar4 = 4;
            uVar3 = 5;
          }
          else {
            bVar1 = (byte)(param_4 >> 3);
            param_7._1_1_ = bVar1 | 0x80;
            if (param_4 >> 10 == 0) {
              iVar4 = 5;
              uVar3 = 6;
            }
            else {
              bVar1 = (byte)(param_4 >> 10);
              param_7._2_1_ = bVar1 | 0x80;
              if (param_4 >> 0x11 == 0) {
                iVar4 = 6;
                uVar3 = 7;
              }
              else {
                bVar1 = (byte)(param_4 >> 0x11);
                param_7._3_1_ = bVar1 | 0x80;
                if (param_4 >> 0x18 == 0) {
                  iVar4 = 7;
                  uVar3 = 8;
                }
                else {
                  bVar1 = (byte)(param_4 >> 0x18);
                  param_8._0_1_ = bVar1 | 0x80;
                  if ((int)param_4 < 0) {
                    iVar4 = 9;
                    uVar3 = 10;
                    bVar1 = 1;
                    param_8._1_1_ = 0x81;
                  }
                  else {
                    iVar4 = 8;
                    uVar3 = 9;
                  }
                }
              }
            }
          }
        }
      }
    }
    *(byte *)((int)&param_6 + iVar4) = bVar1;
    if (pcVar6 == (code *)0x0) {
LAB_0c70f11a:
      unaff_r4[3] = uVar3 + uVar5;
      return 1;
    }
    if ((CARRY4(uVar3,uVar5)) || ((uint)unaff_r4[2] < uVar3 + uVar5)) {
LAB_0c70f168:
      iVar4 = unaff_r4[4];
      if (iVar4 == 0) {
        iVar4 = 0x2cc20790;
      }
    }
    else {
      iVar4 = (*pcVar6)();
      if (iVar4 != 0) {
        uVar5 = unaff_r4[3];
        goto LAB_0c70f11a;
      }
LAB_0c70f190:
      iVar4 = unaff_r4[4];
      if (iVar4 == 0) {
        iVar4 = 0x2cc205e4;
      }
    }
    uVar2 = 0;
    unaff_r4[4] = iVar4;
  }
  return uVar2;
}


