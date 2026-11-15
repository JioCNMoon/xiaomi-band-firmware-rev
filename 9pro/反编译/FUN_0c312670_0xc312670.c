//  @ 0xc312670  (thumb)

void FUN_0c312670(void)

{
  short sVar1;
  undefined1 *puVar2;
  int iVar3;
  char *pcVar4;
  undefined2 *puVar5;
  int extraout_r1;
  byte bVar6;
  uint uVar7;
  undefined1 *unaff_r4;
  char *pcVar8;
  int iVar9;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  
  for (; unaff_r4 != (undefined1 *)0x0; unaff_r4 = *(undefined1 **)(unaff_r4 + -8)) {
    puVar2 = (undefined1 *)FUN_0c30e73e(8);
    *puVar2 = *unaff_r4;
    puVar2[1] = unaff_r4[1] & 6;
    FUN_0c30e788(unaff_r7 + 8,puVar2);
  }
  iVar9 = *(int *)(unaff_r8 + 0x48);
  do {
    if (((iVar9 == 0) || (iVar9 == *(int *)(unaff_r8 + 0x60))) ||
       (bVar6 = *(byte *)(iVar9 + 0x17) & 4, (*(byte *)(iVar9 + 0x17) & 4) != 0)) {
      if (*(int *)(unaff_r7 + 4) != 0) {
        iVar9 = *(int *)(unaff_r7 + 8);
        while (iVar3 = iVar9, iVar3 != 0) {
          iVar9 = *(int *)(iVar3 + -8);
          if (-1 < (int)((uint)*(byte *)(iVar3 + 1) << 0x1e)) {
            func_0x0c46a6f2(unaff_r7 + 8,iVar3);
            func_0x0c070790(iVar3 + -8);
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
          iVar9 = func_0x0c071170(8);
          func_0x0c4349c0(iVar9,0,8);
          *(undefined1 *)(iVar9 + 1) = 1;
          *(undefined1 *)(iVar9 + 2) = *puVar2;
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
    sVar1 = *(short *)(iVar9 + 0x14);
    pcVar8 = *(char **)(iVar9 + 4);
    if (sVar1 == 0x2036) {
      iVar3 = FUN_0c312630(unaff_r7 + 8,bVar6,1,pcVar8);
      if (iVar3 == 0) {
        pcVar4 = (char *)FUN_0c30e73e(8);
        *pcVar4 = *pcVar8;
        FUN_0c30e788(unaff_r7 + 8,pcVar4);
        iVar3 = extraout_r1;
      }
      if (pcVar8[0x13] == '\0') {
        bVar6 = *(byte *)(iVar3 + 1) & 0xfd;
      }
      else {
        bVar6 = *(byte *)(iVar3 + 1) | 2;
      }
      *(byte *)(iVar3 + 1) = bVar6;
    }
    else if (sVar1 == 0x2039) {
      uVar7 = (uint)(byte)pcVar8[1];
      if (*pcVar8 == '\0') {
        if (uVar7 == 0) {
          iVar3 = *(int *)(unaff_r7 + 8);
          while (iVar3 != 0) {
            *(int *)(iVar3 + 4) = iVar9;
            *(byte *)(iVar3 + 1) = *(byte *)(iVar3 + 1) & 0xfb;
          }
        }
        else {
          pcVar4 = pcVar8 + (uVar7 - 1 & 0xff) * 6 + 2;
          do {
            iVar3 = FUN_0c312630(unaff_r7 + 8,0,1,pcVar4);
            if (iVar3 != 0) {
              *(int *)(iVar3 + 4) = iVar9;
              *(byte *)(iVar3 + 1) = *(byte *)(iVar3 + 1) & 0xfb;
            }
            pcVar4 = pcVar4 + -6;
          } while (pcVar8 + -4 != pcVar4);
        }
      }
      else {
        while (uVar7 != 0) {
          uVar7 = uVar7 - 1 & 0xff;
          iVar3 = FUN_0c312630(unaff_r7 + 8,0,1,pcVar8 + (short)uVar7 * 6 + 2);
          if (iVar3 != 0) {
            *(int *)(iVar3 + 4) = iVar9;
            *(byte *)(iVar3 + 1) = *(byte *)(iVar3 + 1) | 4;
          }
        }
      }
    }
    else if (sVar1 == 0x203c) {
      iVar3 = FUN_0c312630(unaff_r7 + 8,bVar6,1,pcVar8);
      if ((iVar3 != 0) && (-1 < (int)((uint)*(byte *)(iVar3 + 1) << 0x1d))) {
        func_0x0c46a6f2(unaff_r7 + 8,iVar3);
        func_0x0c070790(iVar3 + -8);
      }
    }
    else {
      for (iVar3 = *(int *)(unaff_r7 + 8); iVar3 != 0; iVar3 = *(int *)(iVar3 + -8)) {
        if ((int)((uint)*(byte *)(iVar3 + 1) << 0x1d) < 0) goto LAB_0c31270c;
      }
      FUN_0c30e936(unaff_r7 + 8);
    }
LAB_0c31270c:
    iVar9 = *(int *)(iVar9 + -8);
  } while( true );
}


