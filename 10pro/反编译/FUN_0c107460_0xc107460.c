// FUN_0c107460 @ 0xc107460  (thumb)

undefined4 FUN_0c107460(int param_1,int param_2,undefined1 *param_3)

{
  char *pcVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  int extraout_r1;
  code *pcVar6;
  undefined1 uVar7;
  undefined4 unaff_r4;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int unaff_r5;
  uint unaff_r6;
  char *pcVar11;
  undefined4 *puVar12;
  undefined1 *unaff_r9;
  uint uVar13;
  
  if ((param_1 == 0) || (unaff_r5 = param_2, param_2 == 0)) {
    FUN_0c124180(0x2cb26390,0x341,0);
    param_2 = extraout_r1;
  }
  else {
    if (*(char *)(param_2 + 8) != '\0') {
      if (*(int *)(param_2 + 0x10) == 0) {
        if ((uint)bRam200eefa8 <= (uint)*(ushort *)(param_2 + 10)) {
          return 0xfffffffe;
        }
        if ((uint)bRam200eefa8 <= (uint)*(ushort *)(param_2 + 0x16)) {
          return 0xfffffffe;
        }
        bVar3 = *(byte *)(param_2 + 0x15);
        iVar10 = *(int *)(iRam200eefac + (uint)*(ushort *)(param_2 + 10) * 0xc);
        iVar4 = FUN_0c130c48(iVar10,*(undefined4 *)
                                     (iRam200eefac + (uint)*(ushort *)(param_2 + 0x16) * 0xc),
                             (uint)bVar3);
        if (iVar4 != 0) {
          return 0xfffffffe;
        }
        iVar10 = iVar10 + bVar3 + 1;
        bVar3 = FUN_0c130688(iVar10,0x2cb47aa8);
        *(byte *)(param_2 + 0x14) = bVar3;
        *(int *)(param_2 + 0x18) = iVar10;
        FUN_0c130ab8(param_3 + 1,iVar10,bVar3 + 1);
        uVar8 = (uint)*(byte *)(param_2 + 0x14);
        cVar2 = param_3[uVar8];
        while (cVar2 == '*') {
          uVar13 = uVar8 - 1;
          uVar8 = uVar13 & 0xff;
          *(char *)(param_2 + 0x14) = (char)uVar13;
          cVar2 = param_3[uVar8];
        }
        param_3[uVar8 + 1] = 0;
        if (*(char *)(iVar10 + (uint)*(byte *)(param_2 + 0x14)) == '/') {
          uVar7 = 4;
        }
        else {
          uVar7 = 8;
        }
        *param_3 = uVar7;
        *(short *)(param_2 + 10) = *(short *)(param_2 + 10) + 1;
        return 0;
      }
      pcVar6 = *(code **)(*(int *)(*(int *)(param_2 + 0x10) + 4) + 0x20);
      if (pcVar6 != (code *)0x0) {
        uVar5 = (*pcVar6)(param_2,param_3);
        return uVar5;
      }
      FUN_0c124180(0x2cb26390,0x400);
      goto LAB_0c107618;
    }
    unaff_r6 = (uint)*(ushort *)(param_2 + 10);
    unaff_r9 = param_3;
    if (*(ushort *)(param_2 + 0xc) <= unaff_r6) {
      uVar8 = unaff_r6 - *(ushort *)(param_2 + 0xc);
      uVar13 = (uint)bRam200eefa8;
      if (uVar13 <= uVar8) {
        return 0xfffffffe;
      }
      puVar12 = (undefined4 *)(iRam200eefac + uVar8 * 0xc);
      do {
        uVar9 = uVar8 + 1;
        pcVar11 = (char *)*puVar12;
        cVar2 = *pcVar11;
        pcVar1 = pcVar11;
        while ((cVar2 != '/' && (cVar2 != '\0'))) {
          if ((cVar2 == '*') || ((cVar2 == '[' || (cVar2 == '?')))) goto LAB_0c1074cc;
          pcVar1 = pcVar1 + 1;
          cVar2 = *pcVar1;
        }
        if ((*(char *)(param_2 + 0x14) == '\0') ||
           (iVar4 = FUN_0c130c48(pcVar11,*(undefined4 *)(param_2 + 0x18)), iVar4 != 0)) {
          if (uVar13 <= uVar8) {
            return 0xfffffffe;
          }
          bVar3 = FUN_0c130688(pcVar11,0x2cb47aa8);
          *(byte *)(param_2 + 0x14) = bVar3;
          *(char **)(param_2 + 0x18) = pcVar11;
          FUN_0c130ab8(param_3 + 1,pcVar11,bVar3 + 1);
          if (*(char *)(puVar12 + 2) == '\x02') {
            uVar7 = 4;
          }
          else {
            uVar13 = func_0x0c4c85b0(pcVar11);
            if (*(byte *)(param_2 + 0x14) == uVar13) {
              uVar7 = 8;
            }
            else {
              uVar7 = 4;
            }
          }
          *param_3 = uVar7;
          *(short *)(param_2 + 10) = (short)uVar8 + *(short *)(param_2 + 0xc);
          return 0;
        }
LAB_0c1074cc:
        puVar12 = puVar12 + 3;
        uVar8 = uVar9;
        if (uVar13 <= uVar9) {
          return 0xfffffffe;
        }
      } while( true );
    }
  }
  unaff_r4 = *(undefined4 *)(param_2 + unaff_r6 * 4 + 0x1c);
  iVar4 = FUN_0c145910(unaff_r4);
  if (iVar4 != 0) {
    *unaff_r9 = 4;
    FUN_0c109438(unaff_r9 + 1,0x61,0x2cbbd668,unaff_r4);
    *(short *)(unaff_r5 + 10) = (short)unaff_r6 + 1;
    return 0;
  }
LAB_0c107618:
  FUN_0c130d20(3,0x2cb263b4,0x2ccbf584,unaff_r4);
  return 0xfffffffe;
}


