// FUN_0c36b93c @ 0xc36b93c  (thumb)

undefined4 FUN_0c36b93c(undefined4 param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (1 < param_2) {
    puVar2 = (undefined4 *)FUN_0ca57fd4(0x30);
    if (puVar2 == (undefined4 *)0x0) {
      uVar4 = 0xfffffff7;
    }
    else {
      iVar3 = FUN_0c347cb4(*(undefined4 *)(param_3 + 4),puVar2 + 1);
      if (iVar3 < 0) {
        FUN_0ca57f88(puVar2);
        uVar4 = 0xfffffffb;
      }
      else {
        uVar4 = *(undefined4 *)(param_3 + 8);
        *puVar2 = param_1;
        uVar1 = FUN_0ca4803c(uVar4);
        uVar4 = *(undefined4 *)(param_3 + 4);
        *(undefined2 *)((int)puVar2 + 10) = uVar1;
        FUN_0ca4ef40(6,0,0x2cc040f0,0x2cda1b08,uVar4,uVar1);
        FUN_0c3495b8(0x20103018,&UNK_0c36c0b5,puVar2);
        uVar4 = 0;
      }
    }
    return uVar4;
  }
  return 0xfffffffa;
}


