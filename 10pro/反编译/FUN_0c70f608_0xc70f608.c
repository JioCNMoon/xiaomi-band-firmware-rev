// FUN_0c70f608 @ 0xc70f608  (thumb)

undefined4
FUN_0c70f608(undefined4 param_1,undefined4 param_2,byte param_3,uint param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  code *unaff_r5;
  uint uVar3;
  uint unaff_r7;
  
  param_7._0_1_ = param_3 | 0x80;
  if (param_4 >> 3 == 0) {
    uVar3 = 5;
    iVar2 = 4;
  }
  else {
    param_3 = (byte)(param_4 >> 3);
    param_7._1_1_ = param_3 | 0x80;
    if (param_4 >> 10 == 0) {
      uVar3 = 6;
      iVar2 = 5;
    }
    else {
      param_3 = (byte)(param_4 >> 10);
      param_7._2_1_ = param_3 | 0x80;
      if (param_4 >> 0x11 == 0) {
        uVar3 = 7;
        iVar2 = 6;
      }
      else {
        param_3 = (byte)(param_4 >> 0x11);
        param_7._3_1_ = param_3 | 0x80;
        if (param_4 >> 0x18 == 0) {
          uVar3 = 8;
          iVar2 = 7;
        }
        else {
          param_3 = (byte)(param_4 >> 0x18);
          param_8._0_1_ = param_3 | 0x80;
          if ((int)param_4 < 0) {
            uVar3 = 10;
            iVar2 = 9;
            param_3 = 1;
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
  *(byte *)((int)&param_6 + iVar2) = param_3;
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


