// FUN_0c60a534 @ 0xc60a534  (thumb)

uint FUN_0c60a534(int param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  undefined8 *unaff_r4;
  
  if ((param_3 < 1) ||
     (iVar2 = *(int *)(param_1 + param_2 * 0x10), (int)(uint)*(ushort *)(iVar2 + 6) < param_3)) {
    *(undefined1 *)(unaff_r4 + 1) = 0;
    uVar1 = 0xffffffff;
    iVar2 = *(int *)(param_4 + 0xc);
  }
  else {
    iVar2 = iVar2 + param_3 * 0x10;
    *unaff_r4 = *(undefined8 *)(iVar2 + 8);
    *(undefined1 *)(unaff_r4 + 1) = *(undefined1 *)(iVar2 + 0x10);
    iVar2 = *(int *)(param_4 + 0xc);
    uVar1 = *(byte *)(iVar2 + 8) & 0xf;
  }
  *(int *)(param_4 + 0xc) = iVar2 + 0x10;
  return uVar1;
}


