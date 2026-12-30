// FUN_0c331aa6 @ 0xc331aa6  (thumb)

int FUN_0c331aa6(undefined1 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = FUN_0c30eac0(param_2,0xc,param_3,param_4,param_4);
  uVar1 = *(ushort *)(iVar2 + 2);
  *(undefined1 *)(iVar2 + 4 + (uint)uVar1) = param_1;
  return (uint)uVar1 + iVar2 + 4;
}


