// FUN_0c0c709a @ 0xc0c709a  (thumb)

undefined4 FUN_0c0c709a(int param_1,uint *param_2,uint param_3)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x10);
  param_2[1] = param_3;
  uVar1 = *(ushort *)(iVar2 + 4);
  *param_2 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
  return 0;
}


