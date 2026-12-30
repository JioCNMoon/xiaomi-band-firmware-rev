// FUN_0c542890 @ 0xc542890  (thumb)

undefined4 FUN_0c542890(void)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_0c543ee8();
  iVar3 = FUN_0c543c90();
  if (iVar2 == 0) {
    return 0;
  }
  if (iVar3 == 0) {
    return 0;
  }
  uVar1 = FUN_0c12bcd8();
  *(undefined2 *)(iVar2 + 200) = uVar1;
  uVar1 = FUN_0c12bcd8();
  *(undefined2 *)(iVar3 + 4) = uVar1;
  return 1;
}


