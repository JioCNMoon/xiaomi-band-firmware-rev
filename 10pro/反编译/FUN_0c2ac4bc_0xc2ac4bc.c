// FUN_0c2ac4bc @ 0xc2ac4bc  (thumb)

void FUN_0c2ac4bc(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x54);
  *(undefined4 **)(param_1 + 0x1c0) = puVar1;
  *puVar1 = &UNK_0c36c101;
  iVar3 = *(int *)(param_1 + 0xd8);
  if (0 < *(int *)(param_1 + 0x24)) {
    iVar4 = 0;
    puVar1 = puVar1 + 10;
    do {
      uVar2 = (*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x100);
      *(undefined4 *)(iVar3 + 0x50) = uVar2;
      func_0x0c4c8980(uVar2,0,0x100);
      puVar1 = puVar1 + 1;
      *puVar1 = 0xffffffff;
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 0x54;
    } while (iVar4 < *(int *)(param_1 + 0x24));
  }
  return;
}


