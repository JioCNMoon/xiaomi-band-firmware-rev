// FUN_0c329508 @ 0xc329508  (thumb)

void FUN_0c329508(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0c30eac0(param_1,0xc,param_3,param_4,param_4);
  *(undefined1 *)(iVar1 + 8) = 1;
  *param_2 = (uint)*(ushort *)(iVar1 + 2) + iVar1 + 4;
  return;
}


