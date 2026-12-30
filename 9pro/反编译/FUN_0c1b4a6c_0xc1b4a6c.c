// FUN_0c1b4a6c @ 0xc1b4a6c  (thumb)

void FUN_0c1b4a6c(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined1 auStack_28 [24];
  
  FUN_0c06b0e8(6,0x2c67b797,0x2c678615);
  if ((param_1 == 0) || (*(char *)(param_1 + 0x48) != '\0')) {
    FUN_0c06b0e8(3,0x2c67b7a1,0x2c678615,param_1);
  }
  else {
    func_0x0c4349c0(auStack_28,0,0x18);
    auStack_28[0] = 1;
    iVar1 = FUN_0c187aaa(0x2c673064,*(undefined4 *)(param_1 + 0x20),auStack_28);
    if (iVar1 != 0) {
      uVar3 = *(undefined4 *)(param_1 + 0x20);
      puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      FUN_0c06b0e8(3,0x2c67b7ba,0x2c678615,iVar1,uVar3,*puVar2);
    }
  }
  return;
}


