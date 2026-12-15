// FUN_0c5e4328 @ 0xc5e4328  (thumb)

void FUN_0c5e4328(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *apuStack_24 [3];
  uint uStack_18;
  undefined4 uStack_4;
  
  if (iRam20104da8 == 0) {
    uVar2 = 0x2cc3c45c;
code_r0x0ca4ef40:
    uStack_4 = 0x2cc3e42c;
    iVar1 = FUN_0ca4efc4();
    if (iVar1 != 0) {
      apuStack_24[0] = &uStack_4;
      FUN_0c9fbb04(3,0,uVar2,apuStack_24);
    }
    return;
  }
  uStack_18 = (uint)*(byte *)(param_1 + 4);
  FUN_0ca4ef40(3,0,0x2cc3e47c,0x2cc3e42c);
  if (*(char *)(param_1 + 4) == '\0') {
    iVar1 = *(int *)(iRam20104da8 + 0x184);
    puVar3 = (undefined4 *)(iRam20104da8 + 0x184);
  }
  else {
    if (*(char *)(param_1 + 4) != '\x01') {
      uVar2 = 0x2cc3c468;
      goto code_r0x0ca4ef40;
    }
    iVar1 = *(int *)(iRam20104da8 + 0x188);
    puVar3 = (undefined4 *)(iRam20104da8 + 0x188);
  }
  if ((iVar1 < 1) || (iVar1 = FUN_0ca2661c(), -1 < iVar1)) {
    *puVar3 = 0xffffffff;
  }
  else {
    puVar3 = (undefined4 *)FUN_0ca40254();
    uStack_18 = *puVar3;
    FUN_0ca4ef40(3,0,0x2cc3c474,0x2cc3e42c);
  }
  return;
}


