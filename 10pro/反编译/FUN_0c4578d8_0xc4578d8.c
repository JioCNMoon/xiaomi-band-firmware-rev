// FUN_0c4578d8 @ 0xc4578d8  (thumb)

void FUN_0c4578d8(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 unaff_r5;
  int unaff_r8;
  
  func_0x0c4c7c60();
  func_0x0c4c80a0();
  func_0x0c4c93c0();
  func_0x0c4c9560();
  iVar2 = *(int *)(unaff_r8 + 0x18);
  *(undefined4 *)(iVar2 + 8) = 0x6c;
  *(undefined4 *)(iVar2 + 0xc) = unaff_r5;
  *(undefined1 *)(*(int *)(unaff_r8 + 0x18) + 0x10) = 5;
  puVar3 = *(undefined4 **)(unaff_r8 + 0x18);
  *puVar3 = 0;
  puVar3[1] = unaff_r5;
  iVar2 = func_0x0c4c8d58();
  FUN_0c456778();
  func_0x0c4c83f0(iVar2,&UNK_0c5173fd,0x24,0);
  FUN_0c9883ec();
  uVar1 = FUN_0c99fb18();
  func_0x0c4c7fa0(iVar2,uVar1);
  iVar4 = *(int *)(iVar2 + 0x18);
  *(undefined4 *)(iVar4 + 8) = 0x6c;
  *(undefined4 *)(iVar4 + 0xc) = unaff_r5;
  *(undefined1 *)(*(int *)(iVar2 + 0x18) + 0x10) = 5;
  puVar3 = *(undefined4 **)(iVar2 + 0x18);
  *puVar3 = 0;
  puVar3[1] = unaff_r5;
  func_0x0c4c91b0(iVar2,0x10);
  func_0x0c4c8960(iVar2);
  func_0x0c4c8960(iVar2,0x4000);
  func_0x0c4c7e08(1);
  func_0x0c4c8960();
  return;
}


