// FUN_0c988a4a @ 0xc988a4a  (thumb)

undefined4 FUN_0c988a4a(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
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


