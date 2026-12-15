// FUN_0c988a48 @ 0xc988a48  (thumb)

undefined4 FUN_0c988a48(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (param_2 != (int *)0x0) {
    iVar1 = FUN_0ca57fd4(0x6c);
    if (iVar1 == 0) {
      uVar2 = 0xffffffff;
    }
    else {
      FUN_0c27aebc(&uStack_20,param_2,*param_2 + 4);
      *(undefined4 *)(iVar1 + 100) = uStack_20;
      *(undefined4 *)(iVar1 + 0x68) = uStack_1c;
      uVar2 = FUN_0c27db38(iVar1,param_1,(undefined4 *)(iVar1 + 100),1,0xc98879d);
    }
    return uVar2;
  }
  return 0xffffffff;
}


