// FUN_0c197b4a @ 0xc197b4a  (thumb)

undefined4 FUN_0c197b4a(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 4);
  if ((*(uint *)(*(int *)(iVar2 + 0x54) + 0x58) < (uint)*(ushort *)(iVar2 + 0x48)) ||
     (*(char *)(*(int *)(iVar2 + 0x58) + 0xc) != '\x02')) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
    *(undefined1 *)(iVar2 + 0x5c) = 0x15;
  }
  return uVar1;
}


