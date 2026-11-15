/* is_layout_positioned @ 0xc3ff310 */

undefined4 is_layout_positioned(undefined4 param_1,undefined2 *param_2,int param_3,int param_4)

{
  byte bVar1;
  int unaff_r4;
  ushort *unaff_r5;
  int unaff_r6;
  undefined4 in_cr2;
  
  *(int *)(unaff_r4 + 0x30) = unaff_r4;
  coprocessor_store(0xc,in_cr2,(uint)*(byte *)((byte)unaff_r5[0xf] + 0x1f));
  bVar1 = *(byte *)(unaff_r6 + 0x1f);
  *param_2 = (short)uRam0c3ff460;
  *(ushort *)(uint)bVar1 = (ushort)bVar1;
  *unaff_r5 = (ushort)bVar1;
  uRam00000012 = (undefined2)*(undefined4 *)(param_4 + 4);
  *(undefined2 *)(param_3 + 2) = 0x10;
  return uRam0c3ff360;
}

