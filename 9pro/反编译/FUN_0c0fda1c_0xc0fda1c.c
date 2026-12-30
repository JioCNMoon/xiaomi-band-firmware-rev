// FUN_0c0fda1c @ 0xc0fda1c  (thumb)

undefined4 FUN_0c0fda1c(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(param_1 + 100);
  iVar4 = iVar3 << 1;
  iVar2 = param_1;
  if (iVar3 < 0xf4241) {
LAB_0c0fda3e:
    if (999999 < iVar4) {
      iVar4 = 1000000;
    }
    iVar3 = param_2 + (*(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 0x20) >> 4) + 5;
    if (iVar3 < iVar4) {
      iVar3 = iVar4;
    }
    if (1000000 < iVar3) {
      bind_page_destroy(iVar2,0xf4308);
      if (param_3 == 0) goto LAB_0c0fda34;
      FUN_0c0fa220(param_1,0x2c64aa67);
    }
    uVar1 = bind_page_destroy();
  }
  else {
    if (param_3 != 0) {
      iVar4 = 0xc0fda3f;
      iVar2 = FUN_0c0f896c(param_1,5,param_3,iVar3,param_4);
      goto LAB_0c0fda3e;
    }
LAB_0c0fda34:
    uVar1 = 0;
  }
  return uVar1;
}


