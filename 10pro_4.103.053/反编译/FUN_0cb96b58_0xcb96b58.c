// FUN_0cb96b58 @ 0xcb96b58  (thumb)

void FUN_0cb96b58(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = FUN_0cb5ffa4(5,0xc);
  uVar1 = *(ushort *)(iVar2 + 2);
  *(undefined1 *)(iVar2 + 8) = 1;
  *(undefined1 *)(iVar2 + 4 + (uint)uVar1) = 4;
  iVar2 = iVar2 + 4 + (uint)uVar1;
  *(char *)(iVar2 + 2) = (char)((uint)param_1 >> 8);
  *(char *)(iVar2 + 1) = (char)param_1;
  *(char *)(iVar2 + 4) = (char)((uint)param_2 >> 8);
  *(char *)(iVar2 + 3) = (char)param_2;
  return;
}


