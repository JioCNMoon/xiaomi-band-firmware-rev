// FUN_0c70f5c0 @ 0xc70f5c0  (thumb)

undefined4
FUN_0c70f5c0(undefined1 param_1,int param_2,uint param_3,uint param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int unaff_r4;
  code *unaff_r5;
  uint unaff_r7;
  byte in_r12;
  
  param_6._1_1_ = in_r12 | 0x80;
  if ((param_2 == 0 && (param_4 & 0x3fff) == 0) && param_4 >> 0xe == 0) {
    uVar3 = 2;
    iVar2 = 1;
  }
  else {
    in_r12 = (byte)param_2;
    param_6._2_1_ = in_r12 | 0x80;
    if ((param_3 >> 0x15 == 0 && (param_4 & 0x1fffff) == 0) && param_4 >> 0x15 == 0) {
      uVar3 = 3;
      iVar2 = 2;
    }
    else {
      in_r12 = (byte)(param_3 >> 0x15);
      param_6._3_1_ = in_r12 | 0x80;
      uVar3 = param_3 >> 0x1c | param_4 << 4;
      if (uVar3 == 0 && param_4 >> 0x1c == 0) {
        uVar3 = 4;
        iVar2 = 3;
      }
      else {
        in_r12 = (byte)uVar3;
        param_7._0_1_ = in_r12 | 0x80;
        if (param_4 >> 3 == 0) {
          uVar3 = 5;
          iVar2 = 4;
        }
        else {
          in_r12 = (byte)(param_4 >> 3);
          param_7._1_1_ = in_r12 | 0x80;
          if (param_4 >> 10 == 0) {
            uVar3 = 6;
            iVar2 = 5;
          }
          else {
            in_r12 = (byte)(param_4 >> 10);
            param_7._2_1_ = in_r12 | 0x80;
            if (param_4 >> 0x11 == 0) {
              uVar3 = 7;
              iVar2 = 6;
            }
            else {
              in_r12 = (byte)(param_4 >> 0x11);
              param_7._3_1_ = in_r12 | 0x80;
              if (param_4 >> 0x18 == 0) {
                uVar3 = 8;
                iVar2 = 7;
              }
              else {
                in_r12 = (byte)(param_4 >> 0x18);
                param_8._0_1_ = in_r12 | 0x80;
                if ((int)param_4 < 0) {
                  uVar3 = 10;
                  iVar2 = 9;
                  in_r12 = 1;
                  param_8._1_1_ = 0x81;
                }
                else {
                  uVar3 = 9;
                  iVar2 = 8;
                }
              }
            }
          }
        }
      }
    }
  }
  *(byte *)((int)&param_6 + iVar2) = in_r12;
  if (unaff_r5 == (code *)0x0) {
LAB_0c70f68a:
    uVar1 = 1;
    *(uint *)(unaff_r4 + 0xc) = uVar3 + unaff_r7;
  }
  else {
    if ((CARRY4(uVar3,unaff_r7)) || (*(uint *)(unaff_r4 + 8) < uVar3 + unaff_r7)) {
      iVar2 = *(int *)(unaff_r4 + 0x10);
      if (iVar2 == 0) {
        iVar2 = 0x2cc20790;
      }
    }
    else {
      param_6._0_1_ = param_1;
      iVar2 = (*unaff_r5)();
      if (iVar2 != 0) {
        unaff_r7 = *(uint *)(unaff_r4 + 0xc);
        goto LAB_0c70f68a;
      }
      iVar2 = *(int *)(unaff_r4 + 0x10);
      if (iVar2 == 0) {
        iVar2 = 0x2cc205e4;
      }
    }
    uVar1 = 0;
    *(int *)(unaff_r4 + 0x10) = iVar2;
  }
  return uVar1;
}


