// FUN_0c9c4838 @ 0xc9c4838  (thumb)

void FUN_0c9c4838(void)

{
  undefined2 uVar1;
  uint uVar2;
  undefined1 uVar3;
  int iVar4;
  int unaff_r4;
  int unaff_r5;
  int iVar5;
  float fVar6;
  
  iVar5 = unaff_r4 * 0x20;
  FUN_0c124180(0x2ccb1ce4,0x3a0,0);
  uVar2 = uRam2013ffe4;
  if (unaff_r5 == 0x2518) {
    fVar6 = (float)uRam2013ff6e;
    uVar1 = *(undefined2 *)(unaff_r4 + 0x18);
    *(undefined4 *)(iVar5 + 4) = 0;
    *(undefined4 *)(iVar5 + 8) = 0;
    *(undefined4 *)(iVar5 + 0xc) = 0;
    *(undefined1 *)(iVar5 + 0xe) = 1;
    uVar3 = FUN_0c9c4eb8(uVar1);
    *(undefined1 *)(iVar5 + 0xd) = uVar3;
    iVar4 = FUN_0c9c1510(fVar6,0);
    if (iVar4 == 0) {
      *(undefined1 *)(iVar5 + 0xe) = 0;
      goto LAB_0c9c48cc;
    }
  }
  else {
    if (unaff_r5 != 0x2608) {
      FUN_0c130d20(3,0x2ccb18d4,0x2cb8991c,0x2cdbcf38);
      return;
    }
    *(undefined4 *)(iVar5 + 4) = 0;
    fVar6 = (float)uVar2;
    *(undefined4 *)(iVar5 + 8) = 0;
    *(undefined4 *)(iVar5 + 0xc) = 0;
    uVar1 = *(undefined2 *)(unaff_r4 + 0x18);
    *(undefined1 *)(iVar5 + 0xe) = 1;
    uVar3 = FUN_0c9c4eb8(uVar1);
    *(undefined1 *)(iVar5 + 0xd) = uVar3;
    iVar4 = FUN_0c9c1510(fVar6,0);
    if (iVar4 == 0) {
      *(undefined1 *)(iVar5 + 0xe) = 0;
      goto LAB_0c9c48cc;
    }
  }
  *(float *)(iVar5 + 8) = fVar6;
LAB_0c9c48cc:
  FUN_0c9c30a4();
  return;
}


