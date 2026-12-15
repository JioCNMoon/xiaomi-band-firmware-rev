// FUN_0cb96b2c @ 0xcb96b2c  (thumb)

void FUN_0cb96b2c(undefined1 param_1,undefined4 param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = FUN_0cb5ffa4(3,0xc);
  uVar1 = *(ushort *)(iVar2 + 2);
  *(undefined1 *)(iVar2 + 8) = 1;
  *(undefined1 *)(iVar2 + 4 + (uint)uVar1) = param_1;
  iVar2 = iVar2 + 4 + (uint)uVar1;
  *(char *)(iVar2 + 2) = (char)((uint)param_2 >> 8);
  *(char *)(iVar2 + 1) = (char)param_2;
  return;
}


