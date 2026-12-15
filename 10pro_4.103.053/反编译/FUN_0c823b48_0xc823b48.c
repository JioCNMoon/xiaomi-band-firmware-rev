// FUN_0c823b48 @ 0xc823b48  (thumb)

undefined4 * FUN_0c823b48(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  
  FUN_0ca4ef40(6,0,0x2ccb13fc,0x2ccb1358,0x2cdec7d0);
  iVar4 = FUN_0c8d2b40();
  if (iVar4 == 0) {
    FUN_0ca4ef40(3,0,0x2ccb1420,0x2ccb1358,0x2cdec7d0);
    return (undefined4 *)0x0;
  }
  iVar4 = iVar4 + 8;
  iVar2 = iVar4;
  FUN_0ca4ef40(6,0,0x2ccb1364,0x2ccb1358,0x2cdec7b0,iVar4,unaff_r4,unaff_r5);
  iVar4 = FUN_0c8d2b94(iVar4);
  if (iVar4 == 0) {
    FUN_0ca4ef40(3,0,0x2ccb138c,0x2ccb1358,0x2cdec7b0,iVar2,unaff_r4,unaff_r5);
  }
  else {
    puVar1 = (undefined4 *)FUN_0ca58054(0x80);
    if (puVar1 == (undefined4 *)0x0) {
      FUN_0ca4ef40(3,0,0x2ccb0e64,0x2ccb1358,0x2cdec7b0,1,unaff_r4,unaff_r5);
    }
    else {
      *puVar1 = 1;
      if (*(char *)(iVar4 + 0x91) == '\0') {
        iVar2 = FUN_0c8d30b4();
        iVar3 = FUN_0c8d30b4(0);
        iVar2 = FUN_0c821e74(iVar4,puVar1 + 2,0,iVar2 + iVar3);
        if (-1 < iVar2) {
          iVar4 = FUN_0c8d2c28(iVar4 + 8);
          if (iVar4 == 0) {
            return puVar1;
          }
          if (*(int *)(iVar4 + 0x8c) == 0) {
            return puVar1;
          }
          if (*(int *)(iVar4 + 0x90) == 0) {
            return puVar1;
          }
          *(short *)(puVar1 + 0x1d) = (short)*(int *)(iVar4 + 0x8c);
          puVar1[0x1e] = *(undefined4 *)(iVar4 + 0x90);
          return puVar1;
        }
        FUN_0ca4ef40(3,0,0x2ccb13d4,0x2ccb1358,0x2cdec7b0);
      }
      else {
        FUN_0ca4ef40(3,0,0x2ccb13ac,0x2ccb1358,0x2cdec7b0,iVar2,unaff_r4,unaff_r5);
      }
      FUN_0c8226ec(puVar1);
    }
  }
  return (undefined4 *)0x0;
}


