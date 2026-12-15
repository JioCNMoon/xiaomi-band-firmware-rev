// nandflash_read_page @ 0xca1daf9  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 nandflash_read_page(int param_1,int param_2)

{
  int extraout_r1;
  ushort uVar1;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    func_0x0ca3dfe4(_LAB_0ca1db24,0x4f0,0);
    param_2 = extraout_r1;
LAB_0ca1db1c:
    *(undefined2 *)(param_2 + 10) = *(undefined2 *)(param_2 + 0x16);
    return 0;
  }
  uVar1 = (ushort)*(byte *)(param_2 + 8);
  if (*(byte *)(param_2 + 8) != 0) {
    if (*(int *)(param_2 + 0x10) == 0) goto LAB_0ca1db1c;
    uVar1 = 0;
  }
  *(ushort *)(param_2 + 10) = uVar1;
  return 0;
}


