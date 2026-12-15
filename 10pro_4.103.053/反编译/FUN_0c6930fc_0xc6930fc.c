// FUN_0c6930fc @ 0xc6930fc  (thumb)

void FUN_0c6930fc(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  FUN_0ca4ef40(6,0,0x2cc630d0,0x2cc61a9c,0x2cdce79c);
  if (iRam201086cc == 0) {
    return;
  }
  *(undefined1 *)(iRam201086cc + 0x1d) = 0;
  FUN_0c390d98(0xc6930c1);
  if (iRam201086cc == 0) {
LAB_0c693144:
    iVar3 = *(int *)(iRam201086cc + 0x14);
    if (iVar3 == 0) goto LAB_0c693154;
  }
  else {
    iVar3 = *(int *)(iRam201086cc + 0x14);
    if (iVar3 == 0) goto LAB_0c693154;
    iVar2 = *(int *)(iRam201086cc + 0x10);
    if (iVar2 != 0) {
      if (iVar2 == *(int *)(iRam201086cc + 0xc)) {
        uVar1 = FUN_0c691894();
        iVar3 = *(int *)(iRam201086cc + 0x14);
      }
      else if (iVar2 == *(int *)(iRam201086cc + 4)) {
        uVar1 = FUN_0c690c94();
        iVar3 = *(int *)(iRam201086cc + 0x14);
      }
      else {
        uVar1 = 6;
      }
      (**(code **)(iVar3 + 0x14))(iVar3,uVar1);
      goto LAB_0c693144;
    }
  }
  FUN_0c690514(iVar3);
  *(undefined4 *)(iRam201086cc + 0x14) = 0;
LAB_0c693154:
  func_0x0c596b38();
  iRam201086cc = 0;
  return;
}


