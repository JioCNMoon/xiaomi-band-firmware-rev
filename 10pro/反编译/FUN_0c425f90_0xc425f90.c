// FUN_0c425f90 @ 0xc425f90  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c425f90(void)

{
  int iVar1;
  int unaff_r4;
  int iVar2;
  int unaff_r5;
  int aiStack_34 [8];
  int iStack_14;
  
  aiStack_34[7] = unaff_r4 + 0xa0;
  iStack_14 = unaff_r5 + 0xb4;
  iVar2 = 0;
  aiStack_34[1] = 0;
  aiStack_34[2] = 0;
  aiStack_34[3] = 0;
  aiStack_34[4] = 0;
  aiStack_34[5] = 0;
  aiStack_34[6] = 0;
  iVar1 = FUN_0c9fe910(0x2cb934e0,0x2cb93594,aiStack_34);
  if ((iVar1 == 4) && (aiStack_34[0] != 0)) {
    do {
      FUN_0c12a8bc(aiStack_34 + 1,0x18,0x2cb935a8,iVar2);
      iVar2 = iVar2 + 1;
      FUN_0c9fe9b4(0x2cb934e0,aiStack_34 + 1);
    } while (iVar2 != aiStack_34[0]);
  }
  FUN_0c9fe9b4(0x2cb934e0,0x2cb93594);
  FUN_0c9fe9b4(0x2cb934e0,0x2cb934d8);
  return;
}


