// FUN_0c6d0ed4 @ 0xc6d0ed4  (thumb)

void FUN_0c6d0ed4(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = FUN_0c6cf0fc((float)(longlong)*(int *)(param_1 + 0x10),0x200e0ec8);
  bthci_receive(0x20133b6c,0x20133b70,0x3fc);
  iVar2 = *(int *)(param_1 + 0x10);
  uRam20133f68 = uVar1;
  bthci_receive(0x20132b6c,0x20132b70,0x3fc);
  fRam20132f68 = (float)(longlong)iVar2;
  uVar1 = FUN_0c6cf0fc((float)(longlong)*(int *)(param_1 + 0x14),0x200e0ea0);
  iVar2 = iRam200e0f04;
  bthci_receive(iRam200e0f04,iRam200e0f04 + 4,0x3fc);
  *(undefined4 *)(iVar2 + 0x3fc) = uVar1;
  iVar2 = iRam200e0ef8;
  iVar3 = *(int *)(param_1 + 0x14);
  bthci_receive(iRam200e0ef8,iRam200e0ef8 + 4,0x3fc);
  *(float *)(iVar2 + 0x3fc) = (float)(longlong)iVar3;
  uVar1 = FUN_0c6cf0fc((float)(longlong)*(int *)(param_1 + 0x18),0x200e0e78);
  iVar2 = iRam200e0f00;
  bthci_receive(iRam200e0f00,iRam200e0f00 + 4,0x3fc);
  *(undefined4 *)(iVar2 + 0x3fc) = uVar1;
  iVar2 = iRam200e0ef4;
  iVar3 = *(int *)(param_1 + 0x18);
  bthci_receive(iRam200e0ef4,iRam200e0ef4 + 4,0x3fc);
  *(float *)(iVar2 + 0x3fc) = (float)(longlong)iVar3;
  uVar1 = FUN_0c6cf0fc((float)(longlong)*(int *)(param_1 + 0x1c),0x200e0e50);
  iVar2 = iRam200e0efc;
  bthci_receive(iRam200e0efc,iRam200e0efc + 4,0x3fc);
  *(undefined4 *)(iVar2 + 0x3fc) = uVar1;
  iVar2 = iRam200e0ef0;
  iVar3 = *(int *)(param_1 + 0x1c);
  bthci_receive(iRam200e0ef0,iRam200e0ef0 + 4,0x3fc);
  *(float *)(iVar2 + 0x3fc) = (float)(longlong)iVar3;
  return;
}


