// FUN_0c1d6008 @ 0xc1d6008  (thumb)

int FUN_0c1d6008(void)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int iStack00000000;
  undefined4 uStack00000004;
  
  iStack00000000 = *(int *)(unaff_r5 + 8);
  uVar3 = *(undefined4 *)(unaff_r5 + 0xc);
  uVar4 = *(undefined4 *)(unaff_r5 + 0x10);
  *(int *)(unaff_r4 + 0xe4) = iStack00000000;
  *(undefined4 *)(unaff_r4 + 0xe8) = uVar3;
  *(undefined4 *)(unaff_r4 + 0xec) = uVar4;
  iStack00000000 = iStack00000000 + *(int *)(unaff_r4 + 0xe8);
  uStack00000004 = 0;
  iVar2 = FUN_0c280bc0(unaff_r4 + 8,&UNK_0c1d6689,0,0);
  if (-1 < iVar2) {
    bVar1 = *(byte *)(unaff_r5 + 7);
    *(undefined1 *)(unaff_r6 + 0xd8) = 1;
    *(byte *)(unaff_r6 + 0xd9) = bVar1 & 0xf;
    *(undefined1 *)(unaff_r6 + 0xda) = 1;
  }
  return iVar2;
}


