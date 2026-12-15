// FUN_0c813d70 @ 0xc813d70  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c813d70(void)

{
  code *pcVar1;
  int iVar2;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined4 uStack_18;
  
  iVar2 = func_0x0c597408();
  if ((iVar2 != 0) && (*(int *)(iVar2 + 8) != 0)) {
    uStack_18 = _FUN_0c813dac;
    FUN_0ca4ef40(6,0,0x2ccad898,0x2ccac298);
    FUN_0c8110fc(3,0);
    pcVar1 = pcRam200eae90;
    func_0x0c596e18(auStack_3c,0,0x2c);
    uStack_38 = 0x3a0004;
    (*pcVar1)(auStack_3c);
    return;
  }
  return;
}


