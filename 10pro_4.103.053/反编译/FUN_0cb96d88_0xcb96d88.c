// FUN_0cb96d88 @ 0xcb96d88  (thumb)

void FUN_0cb96d88(undefined4 param_1,int param_2)

{
  ushort uVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  
  uVar2 = (undefined1)((uint)param_1 >> 8);
  if (param_2 != 0) {
    iVar3 = FUN_0cb5ffa4(5,0xc);
    uVar1 = *(ushort *)(iVar3 + 2);
    *(undefined1 *)(iVar3 + 8) = 1;
    *(undefined1 *)(iVar3 + 4 + (uint)uVar1) = 0xc;
    iVar3 = iVar3 + 4 + (uint)uVar1;
    *(char *)(iVar3 + 4) = (char)((uint)param_2 >> 8);
    *(char *)(iVar3 + 3) = (char)param_2;
    *(undefined1 *)(iVar3 + 2) = uVar2;
    *(char *)(iVar3 + 1) = (char)param_1;
    return;
  }
  iVar3 = FUN_0cb5ffa4(3,0xc);
  *(undefined1 *)(iVar3 + 8) = 1;
  iVar4 = iVar3 + 4 + (uint)*(ushort *)(iVar3 + 2);
  *(undefined1 *)(iVar3 + 4 + (uint)*(ushort *)(iVar3 + 2)) = 10;
  *(undefined1 *)(iVar4 + 2) = uVar2;
  *(char *)(iVar4 + 1) = (char)param_1;
  return;
}


