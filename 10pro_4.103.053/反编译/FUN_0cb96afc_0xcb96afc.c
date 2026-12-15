// FUN_0cb96afc @ 0xcb96afc  (thumb)

void FUN_0cb96afc(undefined1 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = FUN_0cb5ffa4(5,0xc,param_3,param_4,param_4);
  uVar1 = *(ushort *)(iVar2 + 2);
  *(undefined1 *)(iVar2 + 8) = 1;
  *(undefined1 *)(iVar2 + 4 + (uint)uVar1) = 1;
  iVar2 = iVar2 + 4 + (uint)uVar1;
  *(undefined1 *)(iVar2 + 1) = param_1;
  *(char *)(iVar2 + 3) = (char)((uint)param_2 >> 8);
  *(char *)(iVar2 + 2) = (char)param_2;
  *(char *)(iVar2 + 4) = (char)param_3;
  return;
}


