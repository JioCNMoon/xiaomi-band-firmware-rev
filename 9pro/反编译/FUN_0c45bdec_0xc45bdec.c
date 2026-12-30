// FUN_0c45bdec @ 0xc45bdec  (thumb)

void FUN_0c45bdec(int param_1)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  FUN_0c46a920();
  uVar2 = 0x1000;
  iVar4 = *(int *)(param_1 + 0x88);
  while ((iVar3 = iVar4, iVar3 != 0 && (uVar2 != 0))) {
    iVar4 = *(int *)(iVar3 + 8);
    if (*(code **)(iVar3 + 0xc) != (code *)0x0) {
      uVar1 = *(ushort *)(iVar3 + 0x14);
      if (((uVar1 & uVar2 & 0xffff1fff) != 0) ||
         ((((uVar1 ^ uVar2) & 0xe000) == 0 && ((uVar1 & 0xe000) != 0)))) {
        uVar2 = (**(code **)(iVar3 + 0xc))(param_1,*(undefined4 *)(iVar3 + 0x10));
      }
    }
  }
  FUN_0c2f76e4();
  return;
}


