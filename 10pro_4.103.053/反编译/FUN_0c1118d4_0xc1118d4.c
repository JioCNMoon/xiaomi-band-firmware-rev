// FUN_0c1118d4 @ 0xc1118d4  (thumb)

undefined4 FUN_0c1118d4(void)

{
  int iVar1;
  bool bVar2;
  undefined4 uVar3;
  
  bVar2 = false;
  uVar3 = 1;
  while ((!bVar2 && (pcRam20121d84 != (code *)0x0))) {
    iVar1 = (*pcRam20121d84)();
    bVar2 = true;
    if (iVar1 == 0) {
      uVar3 = 0;
    }
    else {
      pcRam20121d84 = (code *)0x0;
    }
  }
  return uVar3;
}


