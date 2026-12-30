// FUN_0c9c450c @ 0xc9c450c  (thumb)

undefined4 FUN_0c9c450c(void)

{
  undefined2 uVar1;
  uint uVar2;
  undefined1 uVar3;
  int iVar4;
  int unaff_r4;
  int unaff_r7;
  
  uVar2 = uRam2013ffec;
  *(undefined4 *)(unaff_r7 + 4) = 0;
  *(undefined4 *)(unaff_r7 + 8) = 0;
  *(undefined4 *)(unaff_r7 + 0xc) = 0;
  uVar1 = *(undefined2 *)(unaff_r4 + 0x18);
  *(undefined1 *)(unaff_r7 + 0xe) = 1;
  uVar3 = FUN_0c9c4eb8(uVar1);
  *(undefined1 *)(unaff_r7 + 0xd) = uVar3;
  iVar4 = FUN_0c9c1510((float)uVar2,0);
  if (iVar4 == 0) {
    *(undefined1 *)(unaff_r7 + 0xe) = 0;
  }
  else {
    *(float *)(unaff_r7 + 8) = (float)uVar2;
  }
  FUN_0c9c30a4();
  return 0;
}


