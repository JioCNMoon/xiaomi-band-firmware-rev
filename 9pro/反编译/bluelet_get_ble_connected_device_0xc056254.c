// bluelet_get_ble_connected_device @ 0xc056254  (thumb)

void bluelet_get_ble_connected_device(int param_1)

{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
  
  piVar2 = *(int **)(*(int *)(iRam200b4998 + 0x1a0) + 0x18);
  uVar1 = *(undefined1 *)(*(int *)(iRam200b4998 + 0x1a0) + 0x14);
  if (param_1 != 0) {
    (**(code **)(*piVar2 + 8))(piVar2,uVar1,1);
    iVar3 = *(int *)(iRam200b4998 + 0x1a0);
    piVar2 = *(int **)(iVar3 + 0xc);
    pcVar4 = *(code **)(*piVar2 + 4);
  }
  else {
    (**(code **)(*piVar2 + 8))(piVar2,uVar1,0);
    iVar3 = *(int *)(iRam200b4998 + 0x1a0);
    piVar2 = *(int **)(iVar3 + 0xc);
    pcVar4 = *(code **)(*piVar2 + 4);
  }
  (*pcVar4)(piVar2,*(undefined4 *)(iVar3 + 0x10),param_1 == 0);
  return;
}


