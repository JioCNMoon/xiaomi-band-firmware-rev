// FUN_0c66ca54 @ 0xc66ca54  (thumb)

void FUN_0c66ca54(int param_1,int param_2)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  undefined1 uStack_230;
  undefined1 uStack_22f;
  undefined1 uStack_22e;
  int iStack_22c;
  undefined2 uStack_226;
  undefined1 uStack_218;
  undefined1 uStack_217;
  undefined1 uStack_216;
  undefined1 auStack_12c [264];
  
  func_0x0c4c8980(&uStack_230,0,0x104);
  if (param_1 != 0) {
    if (param_1 == 0xf0) {
      bRam20128754 = 4;
      bVar1 = bRam20128754;
    }
    else {
      bVar1 = (byte)uRam20128624;
      if ((uRam20128624 & 2) == 0) {
        FUN_0c66ec40(0x20128628);
        bVar1 = bVar1 & 2;
        if (bRam20128754 - 1 < 2) {
          (**(code **)(iRam201287f8 + 0xc))();
          return;
        }
      }
      else {
        bRam20128754 = 8;
        bVar1 = bRam20128754;
      }
    }
    goto LAB_0c66ca88;
  }
  bRam20128754 = 4;
  iVar6 = *(ushort *)(param_2 + 4) + 0xc;
  iVar10 = param_2 + iVar6;
  uStack_22f = uRam2012881c;
  iVar6 = *(int *)(param_2 + iVar6);
  uRam201286ea = *(undefined1 *)(iVar10 + 4);
  uRam201286e8 = *(undefined2 *)(iVar10 + 5);
  uRam201286eb = *(undefined1 *)(iVar10 + 7);
  uRam20128649 = 0;
  iRam201286e4 = iVar6;
  uStack_22e = uRam201286ea;
  iStack_22c = iVar6;
  uStack_226 = uRam201286e8;
  FUN_0c66eb98(0x20128628,0);
  if (iVar6 << 0x1c < 0) {
    FUN_0c66eb98(0x2012864c,1);
    uRam20128668 = 1;
    uRam2012866c = *(undefined1 *)(iVar10 + 8);
    uRam2012866d = *(undefined1 *)(iVar10 + 9);
    uRam2012866e = uRam2012866d;
    uStack_218 = uRam2012866c;
    uStack_217 = uRam2012866d;
    uRam2012881d = uRam2012866c;
    uRam2012881e = uRam2012866d;
  }
  else {
    uRam2012881d = 0;
    uRam2012881e = 0;
  }
  uStack_216 = *(undefined1 *)(iVar10 + 10);
  bVar1 = *(byte *)(iVar10 + 0xc);
  pbVar7 = (byte *)(iVar10 + 0xd);
  uRam2012881f = uStack_216;
  if (bVar1 == 0) {
LAB_0c66cbec:
    uRam201286f6 = 0;
  }
  else {
    uVar12 = 0;
    uVar11 = 0;
    iVar6 = 0;
    bVar2 = false;
    do {
      uVar3 = (uint)*pbVar7;
      if (uVar3 < 4) {
        uVar11 = uVar11 | 1 << uVar3 & 0xffffU;
        bVar2 = true;
LAB_0c66cb4a:
        uVar9 = (uint)pbVar7[1];
        if (uVar9 != 0) goto LAB_0c66cb54;
LAB_0c66cbe8:
        pbVar7 = pbVar7 + 2;
      }
      else {
        if ((-1 < (int)(uVar3 << 0x18)) || (4 < iVar6)) goto LAB_0c66cb4a;
        *(byte *)(iVar6 + 0x201286f0) = *pbVar7;
        uVar9 = (uint)pbVar7[1];
        iVar6 = iVar6 + 1;
        if (uVar9 == 0) goto LAB_0c66cbe8;
LAB_0c66cb54:
        pbVar8 = pbVar7 + 1;
        pbVar4 = pbVar8 + uVar9;
        do {
          while( true ) {
            pbVar8 = pbVar8 + 1;
            uVar5 = (uint)*pbVar8;
            if ((1 < uVar5) || (3 < uVar3)) break;
            do {
              bRam201286f8 = bRam201286f8 | (byte)(1 << uVar5);
              *(char *)(*pbVar8 + 0x201286f9) = (char)(1 << uVar3);
              if (pbVar4 == pbVar8) goto LAB_0c66cba2;
              pbVar8 = pbVar8 + 1;
              uVar5 = (uint)*pbVar8;
            } while (uVar5 < 2);
            if (pbVar4 == pbVar8) goto LAB_0c66cba2;
          }
        } while (pbVar4 != pbVar8);
LAB_0c66cba2:
        pbVar7 = pbVar7 + uVar9 + 2;
      }
      uRam201286f6 = (undefined2)uVar11;
      uVar12 = uVar12 + 1;
    } while (uVar12 != bVar1);
    if (!bVar2) goto LAB_0c66cbec;
  }
  FUN_0c66c9b0(uRam201286fb,uRam201286ec,0);
  bVar1 = bRam20128754;
LAB_0c66ca88:
  bRam20128754 = bVar1;
  auStack_12c[0] = (undefined1)param_1;
  if (pcRam201286cc != (code *)0x0) {
    (*pcRam201286cc)(0x5000,auStack_12c);
  }
  return;
}


