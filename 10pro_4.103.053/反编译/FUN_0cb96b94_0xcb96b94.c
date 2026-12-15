// FUN_0cb96b94 @ 0xcb96b94  (thumb)

int FUN_0cb96b94(undefined4 param_1,undefined4 param_2,undefined4 param_3,byte *param_4)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_0cb5ffa4(*param_4 + 7,0xc,param_3,param_4,param_4);
  *(undefined1 *)(iVar2 + 8) = 1;
  uVar1 = *(ushort *)(iVar2 + 2);
  *(undefined1 *)(iVar2 + 4 + (uint)uVar1) = 6;
  iVar3 = iVar2 + 4 + (uint)uVar1;
  *(char *)(iVar3 + 4) = (char)((uint)param_2 >> 8);
  *(char *)(iVar3 + 2) = (char)((uint)param_1 >> 8);
  *(char *)(iVar3 + 1) = (char)param_1;
  *(char *)(iVar3 + 3) = (char)param_2;
  *(char *)(iVar3 + 6) = (char)((uint)param_3 >> 8);
  *(char *)(iVar3 + 5) = (char)param_3;
  func_0x0cbbb388(iVar3 + 7,param_4 + 1,*param_4);
  return iVar2;
}


