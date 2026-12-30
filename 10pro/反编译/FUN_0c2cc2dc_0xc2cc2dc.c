// FUN_0c2cc2dc @ 0xc2cc2dc  (thumb)

undefined4 FUN_0c2cc2dc(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 auStack_18 [8];
  
  if (*(char *)(param_1 + 0xb0) == '1') {
    if (param_2 == 0) {
      param_2 = Eyb();
    }
    K2h(auStack_18);
    iVar4 = *(int *)(param_1 + 0x218);
    if (iVar4 == 0) {
      iVar4 = param_1 + 0xb1;
    }
    iVar4 = FUN_0c2ccf54(*(undefined4 *)(param_1 + 0x21c),auStack_18,iVar4,&UNK_0c38cfd9);
    if (iVar4 == 0) {
      iVar4 = *(int *)(param_1 + 0x218);
      if (iVar4 == 0) {
        iVar4 = param_1 + 0xb1;
      }
    }
    else {
      iVar4 = FUN_0c2ccebc(auStack_18);
      iVar2 = func_0x0c4c85b0();
      iVar4 = iVar2 + 1 + iVar4;
    }
    iVar4 = FUN_0c11354c(iVar4,param_2);
    uVar1 = 0xffffffff;
    if (iVar4 != -1) {
      uVar1 = 0;
    }
  }
  else {
    puVar3 = (undefined4 *)FUN_0c1245bc();
    uVar1 = 0xffffffff;
    *puVar3 = 0x16;
  }
  return uVar1;
}


