// FUN_0c304b78 @ 0xc304b78  (thumb)

void FUN_0c304b78(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0xc0);
  *(undefined4 **)(param_1 + 0x1bc) = puVar1;
  *puVar1 = 0xc303f61;
  func_0x0c596e18(puVar1 + 0xf,0,0x80);
  *(undefined1 *)(puVar1 + 0x2f) = 0x71;
  if (*(int *)(param_1 + 0xdc) != 0) {
    iVar2 = (*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,*(int *)(param_1 + 0x24) << 9);
    *(int *)(param_1 + 0xa0) = iVar2;
    if (0 < *(int *)(param_1 + 0x24)) {
      iVar3 = 0;
      do {
        iVar2 = func_0x0c596e18(iVar2,0xff,0x100);
        iVar3 = iVar3 + 1;
        iVar2 = iVar2 + 0x100;
      } while (iVar3 < *(int *)(param_1 + 0x24));
    }
  }
  return;
}


