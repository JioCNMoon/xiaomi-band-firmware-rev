// FUN_0c2ecec8 @ 0xc2ecec8  (thumb)

undefined4 FUN_0c2ecec8(int param_1,uint *param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x10);
  param_2[1] = 0;
  uVar1 = *(ushort *)(iVar2 + 4);
  *param_2 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
  return 0;
}


