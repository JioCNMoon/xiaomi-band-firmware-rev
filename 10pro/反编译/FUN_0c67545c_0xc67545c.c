// FUN_0c67545c @ 0xc67545c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_0c67545c(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined2 uStack_38;
  undefined1 uStack_36;
  
  func_0x0c4c8980(&uStack_58,0,0x40);
  iVar1 = FUN_0c65f38c();
  if (iVar1 == 1) {
    uStack_58 = uRam2cc198d0;
    uStack_54 = uRam2cc198d4;
    uStack_50 = uRam2cc198d8;
    uStack_4c = uRam2cc198dc;
    uStack_48 = uRam2cc198e0;
    uStack_44 = uRam2cc198e4;
    uStack_40 = uRam2cc198e8;
    uStack_3c = uRam2cc198ec;
    uStack_38 = (undefined2)uRam2cc198f0;
    uStack_36 = (undefined1)((uint)uRam2cc198f0 >> 0x10);
  }
  else {
    uStack_58 = uRam2cc198b0;
    uStack_54 = uRam2cc198b4;
    uStack_50 = uRam2cc198b8;
    uStack_4c = uRam2cc198bc;
    uStack_48 = uRam2cc198c0;
    uStack_44 = uRam2cc198c4;
    uStack_40 = uRam2cc198c8;
    uStack_3c = CONCAT22(uStack_3c._2_2_,(short)uRam2cc198cc);
  }
  FUN_0c130d20(7,0x2cc1a0a0,&uStack_58);
  iVar1 = aKz(&uStack_58,0x2cb64d10);
  if (iVar1 != 0) {
    FUN_0c12b198(iVar1,0,2);
    iVar2 = location(iVar1);
    FUN_0c130d20(7,0x2cc197c8,iVar2);
    FUN_0c12b198(iVar1,0);
    iVar3 = FUN_0c6560d4(iVar2);
    if (iVar3 != 0) {
      FUN_0c12afd0(iVar3,iVar2,1,iVar1);
      iRam20128b38 = iVar3;
      *_FUN_0c6755a4 = iVar2;
      FUN_0c12aea0(iVar1);
      *param_1 = iVar3;
      param_1[1] = iVar2;
      return param_1;
    }
    FUN_0c130d20(7,0x2cc197ec);
    FUN_0c12aea0(iVar1);
    *param_1 = 0;
    param_1[1] = iVar2;
    return param_1;
  }
  FUN_0c130d20(7,0x2cc1a0b4);
  *param_1 = 0;
  param_1[1] = 0;
  return param_1;
}


