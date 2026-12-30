// FUN_0c6a90d0 @ 0xc6a90d0  (thumb)

undefined4 FUN_0c6a90d0(void)

{
  bool bVar1;
  bool bVar2;
  byte bVar3;
  int iVar4;
  int unaff_r4;
  int *unaff_r6;
  undefined4 in_fpscr;
  int in_s15;
  
  bVar3 = (byte)((uint)in_fpscr >> 0x18);
  bVar1 = !(bool)(bVar3 >> 6 & 1);
  bVar2 = bVar3 >> 7 == (bVar3 >> 4 & 1);
  *unaff_r6 = (uint)(bVar1 && bVar2) * 0x41c80000 + (uint)(!bVar1 || !bVar2) * in_s15;
  if (*(int *)(unaff_r4 + 8) < 0x10000) {
    iVar4 = *(int *)(unaff_r4 + 8) + 1;
  }
  else {
    iVar4 = 2;
  }
  *(int *)(unaff_r4 + 8) = iVar4;
  return 0;
}


