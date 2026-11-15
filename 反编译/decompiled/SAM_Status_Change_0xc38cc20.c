/* SAM_Status_Change @ 0xc38cc20 */

undefined4 SAM_Status_Change(void)

{
  undefined4 uVar1;
  int in_r3;
  int *unaff_r4;
  uint unaff_r5;
  uint uStack00000000;
  
  uVar1 = uRam0c38cc68;
  *(uint *)((int)unaff_r4 + *(int *)(in_r3 + -0xc) + 0xd8) =
       *(uint *)((int)unaff_r4 + *(int *)(in_r3 + -0xc) + 0xd8) & 0xff000000 | unaff_r5 & 0xffffff;
  uStack00000000 = (uint)*(ushort *)((int)unaff_r4 + 0x79);
  func_0x0c130d74(6,uRam0c38cc70,uVar1,unaff_r4[0xc]);
  func_0x0c366c28((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0x30);
  func_0x0c366d34((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 8);
  return 1;
}

