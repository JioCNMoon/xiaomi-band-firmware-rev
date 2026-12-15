// FUN_0c64cd44 @ 0xc64cd44  (thumb)

/* WARNING: Possible PIC construction at 0x0c64cdbe: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c64cdc2) */

void FUN_0c64cd44(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_1c;
  
  FUN_0c64c8ec(*(undefined4 *)(param_1 + 0x20),param_1);
  (**(code **)(*(int *)(param_1 + 0x20) + 0x1c))(0);
  if (*(char *)(param_1 + 0x7c) == '\x01') {
    FUN_0c64c924(param_1 + 0x20,1);
    uVar2 = *(undefined4 *)(param_1 + 0x80);
    uVar3 = *(undefined4 *)(param_1 + 0x84);
    uStack_1c = 4;
    iVar1 = FUN_0c8fadf4();
    FUN_0c8fa7bc(0x16,&uStack_1c,uVar2,uVar3,iVar1 - *(int *)(param_1 + 0x88),&uStack_1c,1);
  }
  else if (*(char *)(param_1 + 0x7c) == '\x03') {
    iVar1 = func_0x0c596428(param_1 + 0x28);
    uVar2 = *(undefined4 *)(param_1 + 0x80);
    uVar3 = *(undefined4 *)(param_1 + 0x84);
    if (iVar1 == 2) {
      uStack_1c = 4;
    }
    else {
      uStack_1c = 2;
    }
    iVar1 = FUN_0c8fadf4();
    FUN_0c8fa7bc(0x16,&uStack_1c,uVar2,uVar3,iVar1 - *(int *)(param_1 + 0x88),&uStack_1c,1);
  }
  if (*(int *)(param_1 + 0x74) != 0) {
    FUN_0c8ee588();
    *(undefined4 *)(param_1 + 0x74) = 0;
  }
  if (*(int *)(param_1 + 0x78) != 0) {
    FUN_0c8ee614();
    *(undefined4 *)(param_1 + 0x78) = 0;
  }
  if (*(int *)(param_1 + 0x6c) != 0) {
    FUN_0c861a7c();
    *(undefined4 *)(param_1 + 0x6c) = 0;
  }
  if (*(int *)(param_1 + 0x70) != 0) {
    FUN_0c861da4();
    *(undefined4 *)(param_1 + 0x70) = 0;
  }
  if (*(int *)(param_1 + 0x68) != 0) {
    func_0x0c596ec8();
    *(undefined4 *)(param_1 + 0x68) = 0;
  }
  iVar1 = *(int *)(param_1 + 0x24);
  if (iVar1 != 0) {
    if (*(char *)(param_1 + 0x90) != '\0') {
      FUN_0c8a64dc();
      iVar1 = *(int *)(param_1 + 0x24);
      *(undefined1 *)(param_1 + 0x90) = 0;
    }
    FUN_0c8a6348(iVar1);
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  (*(code *)0x1c0654a9)(param_1 + 0x28);
  return;
}


