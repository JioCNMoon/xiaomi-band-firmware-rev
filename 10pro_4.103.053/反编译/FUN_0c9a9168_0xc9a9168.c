// FUN_0c9a9168 @ 0xc9a9168  (thumb)

void FUN_0c9a9168(int param_1,int param_2)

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
  
  func_0x0cbbb510(&uStack_230,0,0x104);
  if (param_1 != 0) {
    if (param_1 == 0xf0) {
      bRam2011f2bc = 4;
      bVar1 = bRam2011f2bc;
    }
    else {
      bVar1 = (byte)uRam2011f18c;
      if ((uRam2011f18c & 2) == 0) {
        FUN_0c9ab43c(0x2011f190);
        bVar1 = bVar1 & 2;
        if (bRam2011f2bc - 1 < 2) {
                    /* WARNING: Could not recover jumptable at 0x0c9a935e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(iRam2011f360 + 0xc))();
          return;
        }
      }
      else {
        bRam2011f2bc = 8;
        bVar1 = bRam2011f2bc;
      }
    }
    goto LAB_0c9a919c;
  }
  bRam2011f2bc = 4;
  iVar6 = *(ushort *)(param_2 + 4) + 0xc;
  iVar10 = param_2 + iVar6;
  uStack_22f = uRam2011f384;
  iVar6 = *(int *)(param_2 + iVar6);
  uRam2011f252 = *(undefined1 *)(iVar10 + 4);
  uRam2011f250 = *(undefined2 *)(iVar10 + 5);
  uRam2011f253 = *(undefined1 *)(iVar10 + 7);
  uRam2011f1b1 = 0;
  iRam2011f24c = iVar6;
  uStack_22e = uRam2011f252;
  iStack_22c = iVar6;
  uStack_226 = uRam2011f250;
  FUN_0c9ab394(0x2011f190,0);
  if (iVar6 << 0x1c < 0) {
    FUN_0c9ab394(0x2011f1b4,1);
    uRam2011f1d0 = 1;
    uRam2011f1d4 = *(undefined1 *)(iVar10 + 8);
    uRam2011f1d5 = *(undefined1 *)(iVar10 + 9);
    uRam2011f1d6 = uRam2011f1d5;
    uStack_218 = uRam2011f1d4;
    uStack_217 = uRam2011f1d5;
    uRam2011f385 = uRam2011f1d4;
    uRam2011f386 = uRam2011f1d5;
  }
  else {
    uRam2011f385 = 0;
    uRam2011f386 = 0;
  }
  uStack_216 = *(undefined1 *)(iVar10 + 10);
  bVar1 = *(byte *)(iVar10 + 0xc);
  pbVar7 = (byte *)(iVar10 + 0xd);
  uRam2011f387 = uStack_216;
  if (bVar1 == 0) {
LAB_0c9a9300:
    uRam2011f25e = 0;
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
LAB_0c9a925e:
        uVar9 = (uint)pbVar7[1];
        if (uVar9 == 0) goto LAB_0c9a92fc;
LAB_0c9a9268:
        pbVar8 = pbVar7 + 1;
        pbVar4 = pbVar8 + uVar9;
        do {
          while( true ) {
            pbVar8 = pbVar8 + 1;
            uVar5 = (uint)*pbVar8;
            if ((1 < uVar5) || (3 < uVar3)) break;
            do {
              bRam2011f260 = bRam2011f260 | (byte)(1 << uVar5);
              *(char *)(*pbVar8 + 0x2011f261) = (char)(1 << uVar3);
              if (pbVar4 == pbVar8) goto LAB_0c9a92b6;
              pbVar8 = pbVar8 + 1;
              uVar5 = (uint)*pbVar8;
            } while (uVar5 < 2);
            if (pbVar4 == pbVar8) goto LAB_0c9a92b6;
          }
        } while (pbVar4 != pbVar8);
LAB_0c9a92b6:
        pbVar7 = pbVar7 + uVar9 + 2;
      }
      else {
        if ((-1 < (int)(uVar3 << 0x18)) || (4 < iVar6)) goto LAB_0c9a925e;
        *(byte *)(iVar6 + 0x2011f258) = *pbVar7;
        uVar9 = (uint)pbVar7[1];
        iVar6 = iVar6 + 1;
        if (uVar9 != 0) goto LAB_0c9a9268;
LAB_0c9a92fc:
        pbVar7 = pbVar7 + 2;
      }
      uRam2011f25e = (undefined2)uVar11;
      uVar12 = uVar12 + 1;
    } while (uVar12 != bVar1);
    if (!bVar2) goto LAB_0c9a9300;
  }
  FUN_0c9a90c4(uRam2011f263,uRam2011f254,0);
  bVar1 = bRam2011f2bc;
LAB_0c9a919c:
  bRam2011f2bc = bVar1;
  auStack_12c[0] = (undefined1)param_1;
  if (pcRam2011f234 != (code *)0x0) {
    (*pcRam2011f234)(0x5000,auStack_12c);
  }
  return;
}


