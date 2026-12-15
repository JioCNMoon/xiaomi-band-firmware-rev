// FUN_0c5d540c @ 0xc5d540c  (thumb)

void FUN_0c5d540c(void)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 auStack_118 [256];
  
  func_0x0c596e18(auStack_118,0,0x100);
  if (bRam20104d72 != 0) {
    iVar2 = 0;
    puVar3 = (undefined1 *)0x20104d74;
    do {
      iVar1 = func_0x0c5975d8(auStack_118);
      FUN_0ca46938(auStack_118 + iVar1,0x100 - iVar1,0x2cc05e70,*puVar3);
      iVar2 = iVar2 + 1;
      puVar3 = puVar3 + 1;
    } while (iVar2 < (int)(uint)bRam20104d72);
  }
  FUN_0ca4ef40(6,0,0x2cc3ce58,0x2cc3ccc8,auStack_118);
  func_0x0c596e18(0x20104d74,0,0x1e);
  bRam20104d72 = 0;
  return;
}


