// FUN_0c66ca60 @ 0xc66ca60  (thumb)

void FUN_0c66ca60(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  byte bVar2;
  code *pcVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  int unaff_r6;
  int unaff_r7;
  int iVar11;
  uint uVar12;
  uint uVar13;
  
  func_0x0c4c8980(unaff_r7 + 0x10,0,0x104);
  if (unaff_r6 != 0) {
    if (unaff_r6 == 0xf0) {
      bRam20128754 = 4;
      bVar2 = bRam20128754;
    }
    else {
      bVar2 = (byte)uRam20128624;
      if ((uRam20128624 & 2) == 0) {
        FUN_0c66ec40(0x20128628);
        bVar2 = bVar2 & 2;
        if (bRam20128754 - 1 < 2) {
          (**(code **)(iRam201287f8 + 0xc))();
          return;
        }
      }
      else {
        bRam20128754 = 8;
        bVar2 = bRam20128754;
      }
    }
    goto LAB_0c66ca88;
  }
  bRam20128754 = 4;
  iVar7 = *(ushort *)(param_2 + 4) + 0xc;
  iVar11 = param_2 + iVar7;
  *(undefined1 *)(unaff_r7 + 0x11) = uRam2012881c;
  iVar7 = *(int *)(param_2 + iVar7);
  uVar1 = *(undefined1 *)(iVar11 + 4);
  uRam201286e8 = *(undefined2 *)(iVar11 + 5);
  iRam201286e4 = iVar7;
  uRam201286ea = uVar1;
  *(undefined2 *)(unaff_r7 + 0x1a) = uRam201286e8;
  uRam201286eb = *(undefined1 *)(iVar11 + 7);
  *(int *)(unaff_r7 + 0x14) = iVar7;
  *(undefined1 *)(unaff_r7 + 0x12) = uVar1;
  uRam20128649 = 0;
  FUN_0c66eb98(0x20128628);
  if (iVar7 << 0x1c < 0) {
    FUN_0c66eb98(0x2012864c,1);
    uRam20128668 = 1;
    uRam2012881d = *(undefined1 *)(iVar11 + 8);
    uRam2012881e = *(undefined1 *)(iVar11 + 9);
    uRam2012866c = uRam2012881d;
    *(undefined1 *)(unaff_r7 + 0x28) = uRam2012881d;
    uRam2012866d = uRam2012881e;
    uRam2012866e = uRam2012881e;
    *(undefined1 *)(unaff_r7 + 0x29) = uRam2012881e;
  }
  else {
    uRam2012881d = 0;
    uRam2012881e = 0;
  }
  uRam2012881f = *(undefined1 *)(iVar11 + 10);
  bVar2 = *(byte *)(iVar11 + 0xc);
  *(undefined1 *)(unaff_r7 + 0x2a) = uRam2012881f;
  pbVar8 = (byte *)(iVar11 + 0xd);
  if (bVar2 == 0) {
LAB_0c66cbec:
    uRam201286f6 = 0;
  }
  else {
    uVar13 = 0;
    uVar12 = 0;
    iVar7 = 0;
    *(undefined4 *)(unaff_r7 + 8) = 0;
    *(undefined4 *)(unaff_r7 + 4) = 0;
    do {
      uVar4 = (uint)*pbVar8;
      if (uVar4 < 4) {
        uVar12 = uVar12 | 1 << uVar4 & 0xffffU;
        *(undefined4 *)(unaff_r7 + 8) = 1;
LAB_0c66cb4a:
        uVar10 = (uint)pbVar8[1];
        if (uVar10 != 0) goto LAB_0c66cb54;
LAB_0c66cbe8:
        pbVar8 = pbVar8 + 2;
      }
      else {
        if ((-1 < (int)(uVar4 << 0x18)) || (4 < iVar7)) goto LAB_0c66cb4a;
        *(byte *)(iVar7 + 0x201286f0) = *pbVar8;
        uVar10 = (uint)pbVar8[1];
        iVar7 = iVar7 + 1;
        if (uVar10 == 0) goto LAB_0c66cbe8;
LAB_0c66cb54:
        iVar11 = 1 << uVar4;
        pbVar9 = pbVar8 + 1;
        pbVar5 = pbVar9 + uVar10;
        do {
          while( true ) {
            pbVar9 = pbVar9 + 1;
            uVar6 = (uint)*pbVar9;
            if ((1 < uVar6) || (3 < uVar4)) break;
            *(uint *)(unaff_r7 + 0xc) = uVar4;
            do {
              bRam201286f8 = bRam201286f8 | (byte)(1 << uVar6);
              *(char *)(*pbVar9 + 0x201286f9) = (char)iVar11;
              if (pbVar5 == pbVar9) goto LAB_0c66cba2;
              pbVar9 = pbVar9 + 1;
              uVar6 = (uint)*pbVar9;
            } while (uVar6 < 2);
            uVar4 = *(uint *)(unaff_r7 + 0xc);
            if (pbVar5 == pbVar9) goto LAB_0c66cba2;
          }
        } while (pbVar5 != pbVar9);
LAB_0c66cba2:
        pbVar8 = pbVar8 + uVar10 + 2;
      }
      uRam201286f6 = (undefined2)uVar12;
      uVar13 = uVar13 + 1;
    } while (uVar13 != bVar2);
    unaff_r6 = *(int *)(unaff_r7 + 4);
    if (*(int *)(unaff_r7 + 8) == 0) goto LAB_0c66cbec;
  }
  FUN_0c66c9b0(uRam201286fb,uRam201286ec,0);
  bVar2 = bRam20128754;
LAB_0c66ca88:
  bRam20128754 = bVar2;
  pcVar3 = pcRam201286cc;
  *(char *)(unaff_r7 + 0x114) = (char)unaff_r6;
  if (pcVar3 != (code *)0x0) {
    (*pcVar3)(0x5000,unaff_r7 + 0x114);
  }
  return;
}


