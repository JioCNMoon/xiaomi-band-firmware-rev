// FUN_0c64ced8 @ 0xc64ced8  (thumb)

void FUN_0c64ced8(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *param_1;
  if (*(byte *)(iVar1 + 0xc) < *(byte *)(*(int *)(iVar1 + 0x30) + 0x40)) {
    *(byte *)(iVar1 + 0xc) = *(byte *)(iVar1 + 0xc) + 1;
    uVar2 = 5;
  }
  else {
    uVar2 = 7;
  }
  FUN_0c64cddc(iVar1 + 0x10,uVar2);
  return;
}


