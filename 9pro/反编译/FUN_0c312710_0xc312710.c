//  @ 0xc312710  (thumb)

void FUN_0c312710(void)

{
  short sVar1;
  undefined1 *puVar2;
  char *pcVar3;
  int iVar4;
  undefined2 *puVar5;
  int extraout_r1;
  byte bVar6;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  
  do {
    if (((unaff_r6 == 0) || (unaff_r6 == *(int *)(unaff_r8 + 0x60))) ||
       (bVar6 = *(byte *)(unaff_r6 + 0x17) & 4, (*(byte *)(unaff_r6 + 0x17) & 4) != 0)) {
      if (*(int *)(unaff_r7 + 4) != 0) {
        iVar4 = *(int *)(unaff_r7 + 8);
        while (iVar8 = iVar4, iVar8 != 0) {
          iVar4 = *(int *)(iVar8 + -8);
          if (-1 < (int)((uint)*(byte *)(iVar8 + 1) << 0x1e)) {
            func_0x0c46a6f2(unaff_r7 + 8,iVar8);
            func_0x0c070790(iVar8 + -8);
          }
        }
      }
      while (puVar2 = (undefined1 *)FUN_0c30e8ce(unaff_r7 + 8), puVar2 != (undefined1 *)0x0) {
        if (*(int *)(puVar2 + 4) == 0) {
          uVar7 = ((uint)(byte)puVar2[1] << 0x1d) >> 0x1f;
        }
        else {
          uVar7 = (uint)**(byte **)(unaff_r9 + 4);
        }
        if (uVar7 != 0) {
          iVar4 = func_0x0c071170(8);
          func_0x0c4349c0(iVar4,0,8);
          *(undefined1 *)(iVar4 + 1) = 1;
          *(undefined1 *)(iVar4 + 2) = *puVar2;
          FUN_0c310fb4();
          puVar5 = (undefined2 *)func_0x0c071170(8);
          func_0x0c4349c0(puVar5,0,8);
          *puVar5 = 0x101;
          *(undefined1 *)(puVar5 + 1) = *puVar2;
          FUN_0c310fb4();
        }
        func_0x0c070790(puVar2 + -8);
      }
      return;
    }
    sVar1 = *(short *)(unaff_r6 + 0x14);
    pcVar9 = *(char **)(unaff_r6 + 4);
    if (sVar1 == 0x2036) {
      iVar4 = FUN_0c312630(unaff_r7 + 8,bVar6,1,pcVar9);
      if (iVar4 == 0) {
        pcVar3 = (char *)FUN_0c30e73e(8);
        *pcVar3 = *pcVar9;
        FUN_0c30e788(unaff_r7 + 8,pcVar3);
        iVar4 = extraout_r1;
      }
      if (pcVar9[0x13] == '\0') {
        bVar6 = *(byte *)(iVar4 + 1) & 0xfd;
      }
      else {
        bVar6 = *(byte *)(iVar4 + 1) | 2;
      }
      *(byte *)(iVar4 + 1) = bVar6;
    }
    else if (sVar1 == 0x2039) {
      uVar7 = (uint)(byte)pcVar9[1];
      if (*pcVar9 == '\0') {
        if (uVar7 == 0) {
          iVar4 = *(int *)(unaff_r7 + 8);
          while (iVar4 != 0) {
            *(int *)(iVar4 + 4) = unaff_r6;
            *(byte *)(iVar4 + 1) = *(byte *)(iVar4 + 1) & 0xfb;
          }
        }
        else {
          pcVar3 = pcVar9 + unaff_r10 * (uVar7 - 1 & 0xff) + 2;
          do {
            iVar4 = FUN_0c312630(unaff_r7 + 8,0,1,pcVar3);
            if (iVar4 != 0) {
              *(int *)(iVar4 + 4) = unaff_r6;
              *(byte *)(iVar4 + 1) = *(byte *)(iVar4 + 1) & 0xfb;
            }
            pcVar3 = pcVar3 + -6;
          } while (pcVar9 + -4 != pcVar3);
        }
      }
      else {
        while (uVar7 != 0) {
          uVar7 = uVar7 - 1 & 0xff;
          iVar4 = FUN_0c312630(unaff_r7 + 8,0,1,
                               pcVar9 + (int)(short)unaff_r10 * (int)(short)uVar7 + 2);
          if (iVar4 != 0) {
            *(int *)(iVar4 + 4) = unaff_r6;
            *(byte *)(iVar4 + 1) = *(byte *)(iVar4 + 1) | 4;
          }
        }
      }
    }
    else if (sVar1 == 0x203c) {
      iVar4 = FUN_0c312630(unaff_r7 + 8,bVar6,1,pcVar9);
      if ((iVar4 != 0) && (-1 < (int)((uint)*(byte *)(iVar4 + 1) << 0x1d))) {
        func_0x0c46a6f2(unaff_r7 + 8,iVar4);
        func_0x0c070790(iVar4 + -8);
      }
    }
    else {
      for (iVar4 = *(int *)(unaff_r7 + 8); iVar4 != 0; iVar4 = *(int *)(iVar4 + -8)) {
        if ((int)((uint)*(byte *)(iVar4 + 1) << 0x1d) < 0) goto LAB_0c31270c;
      }
      FUN_0c30e936(unaff_r7 + 8);
    }
LAB_0c31270c:
    unaff_r6 = *(int *)(unaff_r6 + -8);
  } while( true );
}


