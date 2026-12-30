// FUN_0c2a2be4 @ 0xc2a2be4  (thumb)

undefined4 FUN_0c2a2be4(void)

{
  int iVar1;
  int *piVar2;
  int unaff_r7;
  
  iVar1 = *(int *)(unaff_r7 + 0x38);
  if ((*(int *)(iVar1 + 0x30) != 0) &&
     ((int)((uint)*(ushort *)(*(int *)(iVar1 + 0x34) + 4) << 0x15) < 0)) {
    *(uint *)(iVar1 + 0x24) = *(uint *)(iVar1 + 0x24) | 0x40;
  }
  if (*(int *)(unaff_r7 + 0x44) != 0) {
    piVar2 = *(int **)(*(int *)(*(int *)(unaff_r7 + 0x4c) + 0x80) + 0x34);
    (**(code **)(*piVar2 + 4))(piVar2[1],unaff_r7 + 0x5c);
  }
  return *(undefined4 *)(unaff_r7 + 0x54);
}


