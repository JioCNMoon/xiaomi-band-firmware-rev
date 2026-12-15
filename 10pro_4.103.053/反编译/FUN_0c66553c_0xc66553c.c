// FUN_0c66553c @ 0xc66553c  (thumb)

void FUN_0c66553c(int param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 auStack_178 [2];
  undefined4 auStack_170 [2];
  undefined2 uStack_168;
  undefined1 uStack_160;
  undefined1 uStack_15f;
  undefined1 uStack_15e;
  undefined2 uStack_15c;
  undefined4 uStack_18;
  
  uStack_18 = 0x2cdcbef4;
  FUN_0ca4ef40(6,0,0x2cc446f0,0x2cc57734);
  if (*(int *)(param_1 + 0x118) == 0) {
    uStack_18 = 0x2cdcbef4;
    FUN_0ca4ef40(4,0,0x2cc44718,0x2cc57734);
    return;
  }
  pcVar3 = *(char **)(param_1 + 0x114);
  if (*pcVar3 != '\b') {
    uStack_18 = 0x2cdcbef4;
    FUN_0ca4ef40(3,0,0x2cc44740,0x2cc57734);
    return;
  }
  if (pcVar3[1] == '\x0e') {
    uStack_18 = 0x2cdcbef4;
    FUN_0ca4ef40(6,0,0x2cc5a01c,0x2cc57734);
    func_0x0c596e18(auStack_170,0,0x160);
    uStack_168 = 10;
    auStack_170[0] = 0xa0e08;
    iVar2 = FUN_0c666490();
    uStack_15c = 0x50;
    uStack_15f = 1;
    uStack_160 = *(char *)(iVar2 + 4) == '\x01';
    uStack_15e = *(char *)(iVar2 + 5) == '\x01';
    iVar2 = FUN_0c8ee6ac(auStack_170,0);
    if (-1 < iVar2) {
      return;
    }
    auStack_178[0] = 0x2cdcbedc;
    FUN_0ca4ef40(6,0,0x2cc59fa8,0x2cc57734);
    return;
  }
  if (pcVar3[1] != '\x0f') {
    return;
  }
  uStack_18 = 0x2cdcbef4;
  FUN_0ca4ef40(6,0,0x2cc5a058,0x2cc57734);
  iVar2 = FUN_0c666490();
  if (iVar2 != 0) {
    cVar1 = pcVar3[0x10];
    *(char *)(iVar2 + 4) = '\x02' - cVar1;
    *(char *)(iVar2 + 5) = '\x02' - pcVar3[0x12];
    FUN_0ca4ef40(6,0,0x2cc59fe8,0x2cc57734,0x2cdcbec4,'\x02' - cVar1);
    FUN_0ca4ef40(6,0,0x2cc5a004,0x2cc57734,0x2cdcbec4,*(undefined1 *)(iVar2 + 5));
    func_0x0c596e18(auStack_178,0,0x160);
    auStack_178[0] = 0xa0f08;
    FUN_0c8ee6ac(auStack_178,0);
    FUN_0c66509c(iVar2,0x10);
    FUN_0c664eac(3);
    FUN_0c8f7474(0x30001,1);
    FUN_0c8f7474(0x30001,3,1);
  }
  return;
}


