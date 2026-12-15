// FUN_0c7e709c @ 0xc7e709c  (thumb)

void FUN_0c7e709c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_44 [4];
  undefined2 uStack_40;
  undefined2 uStack_3e;
  undefined1 *puStack_38;
  undefined4 uStack_18;
  
  uStack_18 = param_4;
  iVar1 = func_0x0c5971f8();
  iVar2 = func_0x0c597298();
  iVar3 = func_0x0c596e28(iVar2,0x2cdc4534);
  if (iVar3 != 0) {
    iVar1 = iVar2;
  }
  func_0x0c5976f0(param_1);
  iVar1 = *(int *)(iVar1 + 0x18);
  if (((iVar1 != 0) && (*(int *)(iVar1 + 4) != 0)) &&
     (puStack_38 = (undefined1 *)FUN_0ca57fd4(0xc), puStack_38 != (undefined1 *)0x0)) {
    *puStack_38 = 0;
    uVar4 = FUN_0c79f528(*(undefined4 *)(iVar1 + 4));
    *(undefined4 *)(puStack_38 + 4) = uVar4;
    puStack_38[8] = 0;
    FUN_0ca4ef40(6,0,0x2cc909e0,0x2cca1904,0x2cddd97c,0x2b);
    FUN_0c8da45c(0x2cca1904,0x10);
    func_0x0c596e18(auStack_44,0,0x2c);
    uStack_40 = 0x2b;
    uStack_3e = 0xf;
    (*pcRam200eae94)(auStack_44);
    return;
  }
  return;
}


