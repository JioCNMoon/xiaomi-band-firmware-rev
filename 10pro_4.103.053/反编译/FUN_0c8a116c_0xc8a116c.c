// FUN_0c8a116c @ 0xc8a116c  (thumb)

void FUN_0c8a116c(int param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  undefined *puStack_3c;
  undefined *puStack_38;
  undefined *puStack_34;
  undefined *puStack_2c;
  undefined *puStack_28;
  undefined4 uStack_24;
  
  if (*(int *)(param_1 + 0x56c) == 0) {
    cVar1 = *(char *)(param_1 + 0x568);
  }
  else {
    cVar1 = (char)*(int *)(param_1 + 0x56c);
  }
  iStack_40 = func_0x0c596100(param_1,0,0x5a);
  if (cVar1 == '\x03') {
    iVar4 = *(int *)(iStack_40 + 0xc);
    bVar2 = *(byte *)(param_1 + 0x579);
    iStack_40 = func_0x0c596100(param_1,0,0x14);
    iVar4 = iVar4 + (uint)bVar2 * 2 + iStack_40 * 2;
  }
  else {
    iVar4 = *(int *)(iStack_40 + 0xc);
  }
  func_0x0c596670(param_1,iVar4);
  func_0x0c596e18(&iStack_40,0,0x28);
  puStack_3c = &UNK_0c8a0d2d;
  puStack_38 = &UNK_0c8a12e1;
  puStack_28 = &UNK_0c8a1105;
  uStack_24 = 0xc8a1115;
  puStack_2c = &UNK_0c8a0d3d;
  puStack_34 = &UNK_0c8a0fad;
  FUN_0c88997c(param_1,&iStack_40);
  func_0x0c5974f0(param_1);
  func_0x0c596568(param_1,0);
  func_0x0c595d88(param_1,0);
  func_0x0c5975c0(param_1,0);
  func_0x0c595bc8(param_1,0);
  FUN_0c88b598(param_1,1);
  FUN_0c88b660(param_1,6);
  iVar4 = func_0x0c596de8(param_1);
  iVar3 = func_0x0c596fa0(param_1);
  iStack_48 = func_0x0c596100(param_1,0,0x30);
  if (iVar4 < iVar3) {
    iVar4 = iVar3;
  }
  iStack_48 = iVar4 / 2 - iStack_48;
  iVar3 = iVar3 / 2;
  iStack_44 = iVar3;
  FUN_0c88a05c(param_1,iStack_48,&iStack_48);
  FUN_0c88a07c(param_1,iVar3,iVar3);
  func_0x0c596f60(param_1,0);
  func_0x0c5964d0(param_1,0xff0000);
  FUN_0c88a010(param_1,0x80);
  if (0 < *(int *)(param_1 + 0x574)) {
    FUN_0c88a090(param_1);
  }
  if (*(char *)(param_1 + 0x578) == '\0') {
    FUN_0c8899d8(param_1);
    return;
  }
  FUN_0c88a0a0(param_1);
  FUN_0c8899d8(param_1);
  return;
}


