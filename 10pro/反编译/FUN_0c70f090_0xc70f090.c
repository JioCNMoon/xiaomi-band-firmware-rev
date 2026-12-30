// FUN_0c70f090 @ 0xc70f090  (thumb)

undefined4
FUN_0c70f090(undefined4 param_1,uint param_2,undefined4 param_3,uint param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  int unaff_r4;
  uint unaff_r5;
  code *unaff_r6;
  uint uVar2;
  byte in_r12;
  
  param_6._3_1_ = in_r12 | 0x80;
  param_2 = param_2 | param_4 << 4;
  if (param_2 == 0 && param_4 >> 0x1c == 0) {
    iVar1 = 3;
    uVar2 = 4;
  }
  else {
    in_r12 = (byte)param_2;
    param_7._0_1_ = in_r12 | 0x80;
    if (param_4 >> 3 == 0) {
      iVar1 = 4;
      uVar2 = 5;
    }
    else {
      in_r12 = (byte)(param_4 >> 3);
      param_7._1_1_ = in_r12 | 0x80;
      if (param_4 >> 10 == 0) {
        iVar1 = 5;
        uVar2 = 6;
      }
      else {
        in_r12 = (byte)(param_4 >> 10);
        param_7._2_1_ = in_r12 | 0x80;
        if (param_4 >> 0x11 == 0) {
          iVar1 = 6;
          uVar2 = 7;
        }
        else {
          in_r12 = (byte)(param_4 >> 0x11);
          param_7._3_1_ = in_r12 | 0x80;
          if (param_4 >> 0x18 == 0) {
            iVar1 = 7;
            uVar2 = 8;
          }
          else {
            in_r12 = (byte)(param_4 >> 0x18);
            param_8._0_1_ = in_r12 | 0x80;
            if ((int)param_4 < 0) {
              iVar1 = 9;
              uVar2 = 10;
              in_r12 = 1;
              param_8._1_1_ = 0x81;
            }
            else {
              iVar1 = 8;
              uVar2 = 9;
            }
          }
        }
      }
    }
  }
  *(byte *)((int)&param_6 + iVar1) = in_r12;
  if (unaff_r6 == (code *)0x0) {
LAB_0c70f11a:
    *(uint *)(unaff_r4 + 0xc) = uVar2 + unaff_r5;
    return 1;
  }
  if ((CARRY4(uVar2,unaff_r5)) || (*(uint *)(unaff_r4 + 8) < uVar2 + unaff_r5)) {
    iVar1 = *(int *)(unaff_r4 + 0x10);
    if (iVar1 == 0) {
      iVar1 = 0x2cc20790;
    }
  }
  else {
    iVar1 = (*unaff_r6)();
    if (iVar1 != 0) {
      unaff_r5 = *(uint *)(unaff_r4 + 0xc);
      goto LAB_0c70f11a;
    }
    iVar1 = *(int *)(unaff_r4 + 0x10);
    if (iVar1 == 0) {
      iVar1 = 0x2cc205e4;
    }
  }
  *(int *)(unaff_r4 + 0x10) = iVar1;
  return 0;
}


