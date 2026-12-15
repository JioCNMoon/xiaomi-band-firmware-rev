// FUN_0c665498 @ 0xc665498  (thumb)

void FUN_0c665498(int param_1)

{
  int iVar1;
  char cVar2;
  undefined4 auStack_178 [89];
  
  iVar1 = FUN_0c666490();
  if (iVar1 != 0) {
    cVar2 = '\x02' - *(char *)(param_1 + 0x10);
    *(char *)(iVar1 + 4) = cVar2;
    *(char *)(iVar1 + 5) = '\x02' - *(char *)(param_1 + 0x12);
    FUN_0ca4ef40(6,0,0x2cc59fe8,0x2cc57734,0x2cdcbec4,cVar2);
    FUN_0ca4ef40(6,0,0x2cc5a004,0x2cc57734,0x2cdcbec4,*(undefined1 *)(iVar1 + 5));
    func_0x0c596e18(auStack_178,0,0x160);
    auStack_178[0] = 0xa0f08;
    FUN_0c8ee6ac(auStack_178,0);
    FUN_0c66509c(iVar1,0x10);
    FUN_0c664eac(3);
    FUN_0c8f7474(0x30001,1);
    FUN_0c8f7474(0x30001,3,1);
  }
  return;
}


