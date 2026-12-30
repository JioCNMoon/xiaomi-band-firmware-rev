// FUN_0c54d204 @ 0xc54d204  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c54d204(void)

{
  short sVar1;
  short sVar2;
  short *psVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int in_r3;
  undefined4 uVar8;
  int unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r7;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  
  if (in_r3 == 0) {
    func_0x0c4c8960();
  }
  else {
    func_0x0c4c91b0();
  }
  psVar3 = (short *)FUN_0c543c7c();
  if (*psVar3 != 0) {
    func_0x0c4c9188(*(undefined4 *)(unaff_r4 + 0xd8),2,0,0x163);
    func_0x0c4c8980(unaff_r7 + 0x18,0,0x40);
    uVar4 = FUN_0c125c38(0x2cbd1a34);
    iVar5 = FUN_0c543c7c();
    FUN_0c543c7c();
    FUN_0c12a8bc(unaff_r7 + 0x18,0x40,uVar4,iVar5 + 0x202);
    iVar5 = func_0x0c4c9518(unaff_r7 + 0x18,(undefined4 *)(unaff_r4 + 0x188));
    if (iVar5 == 0) {
      FUN_0c130d20(6,_FUN_0c54d550,0x2cbd229c,0x2cd35d50);
    }
    else {
      puVar10 = (undefined4 *)(unaff_r7 + 0x18);
      puVar9 = (undefined4 *)(unaff_r4 + 0x188);
      do {
        uVar4 = *puVar10;
        uVar6 = puVar10[1];
        uVar7 = puVar10[2];
        uVar8 = puVar10[3];
        puVar11 = puVar10 + 4;
        puVar10 = puVar10 + 4;
        *puVar9 = uVar4;
        puVar9[1] = uVar6;
        puVar9[2] = uVar7;
        puVar9[3] = uVar8;
        puVar9 = puVar9 + 4;
      } while (puVar11 != unaff_r5);
      func_0x0c4c9490(*(undefined4 *)(unaff_r4 + 0x184),unaff_r7 + 0x18);
      func_0x0c4c8ef0(*(undefined4 *)(unaff_r4 + 0x184),*(undefined4 *)(unaff_r4 + 0x180),0x14,6);
      sVar1 = func_0x0c4c8100(*(undefined4 *)(unaff_r4 + 0x180));
      sVar2 = func_0x0c4c8100(*(undefined4 *)(unaff_r4 + 0x184));
      iVar5 = func_0x0c4c8100(*(undefined4 *)(unaff_r4 + 0x184));
      if (iVar5 < 0xe6) {
        sVar1 = sVar1 + sVar2 + 0x30;
      }
      else {
        FUN_0c548edc(*(undefined4 *)(unaff_r4 + 0x184),0xe6,unaff_r4 + 0x1c8,1);
        sVar1 = 0x12e;
      }
      func_0x0c4c8420(*(undefined4 *)(unaff_r4 + 0x17c),sVar1);
    }
  }
  return;
}


