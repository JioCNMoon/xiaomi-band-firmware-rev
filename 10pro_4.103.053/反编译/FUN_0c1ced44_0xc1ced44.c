// FUN_0c1ced44 @ 0xc1ced44  (thumb)

undefined4 FUN_0c1ced44(void)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int unaff_r4;
  undefined4 uVar5;
  int iVar6;
  int unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  undefined4 unaff_r8;
  int unaff_r9;
  undefined1 unaff_r10;
  undefined1 *unaff_r11;
  char cStack_19;
  undefined1 auStack_18 [12];
  undefined4 uStack_c;
  
code_r0x0c1ced44:
  puVar3 = (undefined4 *)FUN_0ca54424();
  unaff_r7[1] = *puVar3;
FUN_0c1ceb46:
  iVar6 = unaff_r5;
  iVar1 = FUN_0ca543d4();
  do {
    if (iVar1 == -1) {
      piVar2 = (int *)FUN_0ca54430();
      if (unaff_r4 <= *piVar2) goto FUN_0c1cee2e;
      piVar2 = (int *)FUN_0ca54430();
      if (*piVar2 + 1 != unaff_r4) {
LAB_0c1cebf0:
        iVar1 = 0x2cbc68c8;
        if (unaff_r9 != 0) {
          iVar1 = unaff_r9;
        }
        func_0x0c596378(unaff_r7 + 0x22,iVar1);
        iVar1 = FUN_0ca46f2c(unaff_r7 + 0x22,0x2cbc1f2c);
        if (iVar1 == 0) {
LAB_0c1ceec4:
          FUN_0ca46b70(unaff_r7 + 0x22);
          iVar1 = FUN_0ca48078(1);
          uVar5 = *(undefined4 *)(iVar1 + 8);
          uVar4 = *(undefined4 *)(iVar6 + 8);
          *(undefined4 *)(unaff_r6 + 100) = uVar4;
          unaff_r7[0x19] = uVar5;
          uStack_c = unaff_r7[0x25];
          cStack_19 = '\0';
          iVar1 = FUN_0ca65968(uVar4,auStack_18);
          if (0 < iVar1) {
            do {
              FUN_0c1d1438(0x200ce648,auStack_18,&cStack_19);
            } while (cStack_19 != '\0');
          }
          return 0;
        }
        FUN_0c4c10e4(unaff_r7 + 8);
        FUN_0c4c1664(unaff_r7[8],0,0xc1ce94d);
        FUN_0ca47704(0x2cbc6904,1,0x33,iVar1);
        piVar2 = (int *)FUN_0ca54430();
        iVar6 = *piVar2;
        if (iVar6 < unaff_r4) {
          puVar3 = (undefined4 *)(unaff_r6 + (iVar6 + 0x3fffffff) * 4);
          do {
            puVar3 = puVar3 + 1;
            iVar6 = iVar6 + 1;
            FUN_0c1ce2a8(unaff_r7[9],iVar1,*puVar3,unaff_r7[1]);
          } while (unaff_r4 != iVar6);
        }
        FUN_0c4c1134(unaff_r7 + 8);
        FUN_0ca47014(iVar1);
joined_r0x0c1cec80:
        while (0 < iRam200fde9c) {
          iRam200fde9c = iRam200fde9c + -1;
          iVar1 = iRam200fde98 + iRam200fde9c * 0xc;
          FUN_0ca57f88(*(undefined4 *)(iRam200fde98 + iRam200fde9c * 0xc));
          FUN_0ca57f88(*(undefined4 *)(iVar1 + 4));
        }
        FUN_0ca57f88(iRam200fde98);
        iRam200fde98 = 0;
        uRam200fdea0 = 0;
        while (0 < iRam200fde90) {
          iRam200fde90 = iRam200fde90 + -1;
          iVar1 = iRam200fde8c + iRam200fde90 * 0xc;
          FUN_0ca57f88(*(undefined4 *)(iRam200fde8c + iRam200fde90 * 0xc));
          FUN_0ca57f88(*(undefined4 *)(iVar1 + 4));
        }
        FUN_0ca57f88(iRam200fde8c);
        iRam200fde8c = 0;
        uRam200fde94 = 0;
        while (0 < iRam200fde84) {
          iRam200fde84 = iRam200fde84 + -1;
          iVar1 = iRam200fde80 + iRam200fde84 * 0xc;
          FUN_0ca57f88(*(undefined4 *)(iRam200fde80 + iRam200fde84 * 0xc));
          FUN_0ca57f88(*(undefined4 *)(iVar1 + 4));
        }
        FUN_0ca57f88(iRam200fde80);
        iRam200fde80 = 0;
        uRam200fde88 = 0;
        return 0;
      }
      piVar2 = (int *)FUN_0ca54430();
      puVar3 = unaff_r7 + 0x22;
      iVar1 = FUN_0ca29b30(*(undefined4 *)(unaff_r6 + *piVar2 * 4),puVar3);
      if (iVar1 != 0) {
        piVar2 = (int *)FUN_0ca40254();
        iVar6 = *piVar2;
        puVar3 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4e8c0(*puVar3);
        FUN_0ca4688c(0x2cbc68ec,0x2cbc68dc);
        FUN_0ca48078(1);
        goto LAB_0c1ceec4;
      }
      if ((unaff_r7[0x24] & 0xf000) != 0x4000) goto LAB_0c1cebf0;
      *(undefined1 *)(unaff_r7 + 6) = unaff_r10;
      unaff_r7[4] = *unaff_r7;
      unaff_r7[7] = unaff_r8;
      unaff_r7[5] = unaff_r7[1];
      piVar2 = (int *)FUN_0ca54430();
      unaff_r4 = *(int *)(unaff_r6 + *piVar2 * 4);
      iVar1 = FUN_0ca29b30(unaff_r4,unaff_r7 + 8);
      if (iVar1 == 0) {
        if ((unaff_r7[10] & 0xf000) == 0x4000) goto LAB_0c1cee32;
        if ((unaff_r7[10] & 0xf000) != 0x8000) goto joined_r0x0c1cec80;
        iVar1 = FUN_0ca4ea60(unaff_r4,0x2cbc6668);
        iVar6 = func_0x0c5975d8(unaff_r4);
        if (iVar1 != iVar6 + -3 + unaff_r4) goto joined_r0x0c1cec80;
        FUN_0ca46938(puVar3,0x101,0x2cbc666c,unaff_r4);
        iVar1 = FUN_0ca46f2c(puVar3,0x2cbc1f2c);
        if (iVar1 != 0) {
          FUN_0c4c10e4(unaff_r7 + 2);
          FUN_0c4c1664(unaff_r7[2],0,0xc1ce94d);
          FUN_0c1ce2a8(unaff_r7[3],iVar1,unaff_r4,unaff_r7[5]);
          FUN_0ca47014(iVar1);
          FUN_0c4c1134(unaff_r7 + 2);
          goto joined_r0x0c1cec80;
        }
      }
      else {
        puVar3 = (undefined4 *)FUN_0ca40254();
        uVar4 = *puVar3;
        puVar3 = (undefined4 *)FUN_0ca40254();
        puVar3 = (undefined4 *)FUN_0ca4e8c0(*puVar3);
        FUN_0ca4688c(0x2cbc6890,0x2cbc6884,unaff_r4,uVar4);
        FUN_0ca48078(1);
      }
      FUN_0ca4688c(0x2cbc667c,0x2cbc6670,puVar3);
      goto joined_r0x0c1cec80;
    }
    switch(iVar1) {
    case 0x62:
      goto code_r0x0c1ced44;
    default:
      goto FUN_0c1ceb46;
    case 0x68:
FUN_0c1cee2e:
      FUN_0c1ce9f0();
LAB_0c1cee32:
      FUN_0c1cea74(unaff_r4,0xc1ce8c5,unaff_r7 + 4);
      goto joined_r0x0c1cec80;
    case 0x6d:
      *unaff_r7 = 1;
      goto FUN_0c1ceb46;
    case 0x6f:
      piVar2 = (int *)FUN_0ca54424();
      unaff_r9 = *piVar2;
      goto FUN_0c1ceb46;
    case 0x70:
      puVar3 = (undefined4 *)FUN_0ca54424();
      unaff_r8 = FUN_0ca4803c(*puVar3);
      goto FUN_0c1ceb46;
    case 0x73:
      unaff_r10 = 1;
      goto FUN_0c1ceb46;
    case 0x78:
      *unaff_r11 = 1;
      iVar6 = unaff_r5;
      iVar1 = FUN_0ca543d4();
    }
  } while( true );
}


