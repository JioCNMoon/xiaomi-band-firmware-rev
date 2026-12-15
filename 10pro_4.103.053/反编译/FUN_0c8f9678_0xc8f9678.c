// FUN_0c8f9678 @ 0xc8f9678  (thumb)

undefined4
FUN_0c8f9678(int *param_1,uint *param_2,int *param_3,int param_4,undefined4 param_5,int param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  
  if (param_4 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = func_0x0c5975d8(param_4);
  }
  uVar4 = param_6 + 0x405 + *param_3 + iVar1 & 0xfffffc00;
  iVar5 = *param_1;
  if (*param_2 < uVar4) {
    FUN_0ca4ef40(6,0,0x2ccd5078,0x2ccd5068,0x2ce04714,*param_2,uVar4);
    iVar5 = norflash_calib_magic_word_valid_3(iVar5,uVar4);
  }
  if (iVar5 == 0) {
    FUN_0ca4ef40(3,0,0x2ccb0814,0x2ccd5068,0x2ce04714);
    if (*param_1 != 0) {
      FUN_0ca57f88();
      *param_1 = 0;
    }
    uVar3 = 0xffffffff;
  }
  else {
    *param_1 = iVar5;
    *param_2 = uVar4;
    iVar2 = *param_3;
    if (iVar2 != 0) {
      *(undefined1 *)(iVar5 + iVar2) = 0x2c;
      iVar2 = *param_3 + 1;
      *param_3 = iVar2;
    }
    if (iVar1 != 0) {
      func_0x0c595e30(iVar2 + iVar5,param_4,iVar1);
      iVar2 = *param_3 + iVar1;
      *param_3 = iVar2;
    }
    func_0x0c595e30(iVar2 + iVar5,param_5,param_6);
    uVar3 = uRam2cc4960c;
    iVar1 = *param_3;
    *param_3 = iVar1 + param_6;
    *(undefined4 *)(iVar5 + iVar1 + param_6) = uVar3;
    uVar3 = 0;
    iVar1 = *param_3;
    *param_3 = iVar1 + 4;
    *(undefined1 *)(iVar5 + iVar1 + 4) = 0;
  }
  return uVar3;
}


