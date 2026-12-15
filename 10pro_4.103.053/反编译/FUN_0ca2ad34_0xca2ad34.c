// FUN_0ca2ad34 @ 0xca2ad34  (thumb)

void FUN_0ca2ad34(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 auStack_1c [2];
  
  uVar1 = FUN_0ca6657c();
  iVar2 = FUN_0ca0efac();
  if (0 < iVar2) {
    iVar4 = 0;
    do {
      while (iVar3 = FUN_0ca0efbc(uVar1,iVar4,auStack_1c,0), -1 < iVar3) {
        FUN_0ca2ac38(auStack_1c[0]);
        iVar4 = iVar4 + 1;
        FUN_0ca0f3b8(auStack_1c[0]);
        if (iVar2 == iVar4) {
          return;
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar2 != iVar4);
  }
  return;
}


