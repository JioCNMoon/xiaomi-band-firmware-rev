// FUN_0c694bac @ 0xc694bac  (thumb)

void FUN_0c694bac(int param_1)

{
  byte bVar1;
  byte bVar2;
  undefined1 *puVar3;
  int iVar4;
  char *pcVar5;
  undefined4 auStack_170 [2];
  undefined2 uStack_168;
  undefined1 uStack_160;
  undefined1 uStack_15f;
  undefined4 uStack_28;
  uint uStack_24;
  uint uStack_20;
  
  uStack_28 = 0x2cdcea94;
  FUN_0ca4ef40(6,0,0x2cc446f0,0x2cc63b64);
  if (*(int *)(param_1 + 0x118) == 0) {
    uStack_28 = 0x2cdcea94;
    FUN_0ca4ef40(4,0,0x2cc63cd0,0x2cc63b64);
    return;
  }
  pcVar5 = *(char **)(param_1 + 0x114);
  if (*pcVar5 != '\b') {
    uStack_28 = 0x2cdcea94;
    FUN_0ca4ef40(3,0,0x2cc63cfc,0x2cc63b64);
    return;
  }
  if (pcVar5[1] == '#') {
    uStack_28 = 0x2cdcea94;
    FUN_0ca4ef40(6,0,0x2cc63d20,0x2cc63b64);
    FUN_0ca4ef40(6,0,0x2cc63bf8,0x2cc63b64,0x2cdcea78);
    func_0x0c596e18(auStack_170,0,0x160);
    uStack_168 = 0xe;
    auStack_170[0] = 0xa2308;
    puVar3 = (undefined1 *)FUN_0c694888();
    uStack_15f = *puVar3;
    uStack_160 = puVar3[1];
    iVar4 = FUN_0c8ee6ac(auStack_170,0);
    if (-1 < iVar4) {
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc63c20,0x2cc63b64,0x2cdcea78);
    return;
  }
  if (pcVar5[1] != '$') {
    return;
  }
  bVar1 = pcVar5[0x11];
  bVar2 = pcVar5[0x10];
  uStack_28 = 0x2cdcea94;
  uStack_24 = (uint)bVar1;
  uStack_20 = (uint)bVar2;
  FUN_0ca4ef40(6,0,0x2cc63d5c,0x2cc63b64);
  FUN_0c69489c((uint)bVar1,(uint)bVar2);
  FUN_0ca4ef40(6,0,0x2cc63c64,0x2cc63b64,0x2cdcea5c);
  func_0x0c596e18(auStack_170,0,0x160);
  auStack_170[0] = 0xa2408;
  iVar4 = FUN_0c8ee6ac(auStack_170,0);
  if (-1 < iVar4) {
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc63c8c,0x2cc63b64,0x2cdcea5c);
  return;
}


