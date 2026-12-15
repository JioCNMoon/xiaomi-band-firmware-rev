// FUN_0c1ceb22 @ 0xc1ceb22  (thumb)

undefined4 FUN_0c1ceb22(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int *piVar2;
  uint *puVar3;
  undefined1 *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  char cStack_4d9;
  undefined1 auStack_4d8 [12];
  undefined4 uStack_4cc;
  undefined1 **ppuStack_4c8;
  undefined4 uStack_4c4;
  undefined1 *puStack_4c0;
  uint uStack_4bc;
  undefined4 uStack_4b8;
  undefined4 uStack_4b4;
  undefined1 *puStack_4b0;
  uint uStack_4ac;
  undefined4 uStack_4a8;
  undefined4 uStack_4a4;
  undefined1 *puStack_4a0;
  uint uStack_49c;
  byte bStack_498;
  undefined4 uStack_494;
  undefined4 uStack_490;
  undefined4 uStack_48c;
  uint uStack_488;
  undefined4 uStack_44c;
  undefined1 auStack_428 [8];
  uint uStack_420;
  undefined4 uStack_41c;
  
  uVar8 = 0xffffffff;
  puStack_4b0 = (undefined1 *)0xffffffff;
  uRam200fde7c = (undefined1)param_4;
  uVar9 = param_4;
  uStack_4ac = param_4;
FUN_0c1ceb46:
  iVar6 = 0x2cbc68d0;
  iVar1 = FUN_0ca543d4(param_1,param_2);
  do {
    if (iVar1 == -1) {
      piVar2 = (int *)FUN_0ca54430();
      if (param_1 <= *piVar2) goto FUN_0c1cee2e;
      piVar2 = (int *)FUN_0ca54430();
      if (*piVar2 + 1 != param_1) {
LAB_0c1cebf0:
        uVar5 = 0x2cbc68c8;
        if (param_4 != 0) {
          uVar5 = param_4;
        }
        func_0x0c596378(auStack_428,uVar5);
        iVar1 = FUN_0ca46f2c(auStack_428,0x2cbc1f2c);
        if (iVar1 == 0) {
LAB_0c1ceec4:
          FUN_0ca46b70(auStack_428);
          uVar10 = 0xc1ceed1;
          iVar1 = FUN_0ca48078(1);
          uStack_44c = *(undefined4 *)(iVar1 + 8);
          uVar8 = *(undefined4 *)(iVar6 + 8);
          *(undefined4 *)(param_2 + 100) = uVar8;
          uStack_4cc = uStack_41c;
          cStack_4d9 = '\0';
          ppuStack_4c8 = &puStack_4b0;
          uStack_4c4 = uVar10;
          iVar1 = FUN_0ca65968(uVar8,auStack_4d8);
          if (0 < iVar1) {
            do {
              FUN_0c1d1438(0x200ce648,auStack_4d8,&cStack_4d9);
            } while (cStack_4d9 != '\0');
          }
          return 0;
        }
        FUN_0c4c10e4(&uStack_490);
        FUN_0c4c1664(uStack_490,0,0xc1ce94d);
        FUN_0ca47704(0x2cbc6904,1,0x33,iVar1);
        piVar2 = (int *)FUN_0ca54430();
        iVar6 = *piVar2;
        if (iVar6 < param_1) {
          puVar7 = (undefined4 *)(param_2 + (iVar6 + 0x3fffffff) * 4);
          do {
            puVar7 = puVar7 + 1;
            uStack_4b8 = 0;
            puStack_4c0 = puStack_4b0;
            iVar6 = iVar6 + 1;
            uStack_4bc = uVar9;
            uStack_4b4 = uVar8;
            FUN_0c1ce2a8(uStack_48c,iVar1,*puVar7,uStack_4ac);
          } while (param_1 != iVar6);
        }
        FUN_0c4c1134(&uStack_490);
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
      puVar4 = auStack_428;
      iVar1 = FUN_0ca29b30(*(undefined4 *)(param_2 + *piVar2 * 4),puVar4);
      if (iVar1 != 0) {
        piVar2 = (int *)FUN_0ca40254();
        iVar6 = *piVar2;
        puVar7 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4e8c0(*puVar7);
        FUN_0ca4688c(0x2cbc68ec,0x2cbc68dc);
        FUN_0ca48078(1);
        goto LAB_0c1ceec4;
      }
      if ((uStack_420 & 0xf000) != 0x4000) goto LAB_0c1cebf0;
      bStack_498 = (byte)uVar9;
      puStack_4a0 = puStack_4b0;
      uStack_49c = uStack_4ac;
      uStack_494 = uVar8;
      piVar2 = (int *)FUN_0ca54430();
      param_1 = *(int *)(param_2 + *piVar2 * 4);
      iVar1 = FUN_0ca29b30(param_1,&uStack_490);
      if (iVar1 == 0) {
        if ((uStack_488 & 0xf000) == 0x4000) goto LAB_0c1cee32;
        if ((uStack_488 & 0xf000) != 0x8000) goto joined_r0x0c1cec80;
        iVar1 = FUN_0ca4ea60(param_1,0x2cbc6668);
        iVar6 = func_0x0c5975d8(param_1);
        if (iVar1 != iVar6 + -3 + param_1) goto joined_r0x0c1cec80;
        FUN_0ca46938(puVar4,0x101,0x2cbc666c,param_1);
        iVar1 = FUN_0ca46f2c(puVar4,0x2cbc1f2c);
        if (iVar1 != 0) {
          FUN_0c4c10e4(&uStack_4a8);
          FUN_0c4c1664(uStack_4a8,0,0xc1ce94d);
          uStack_4b4 = uStack_494;
          uStack_4bc = (uint)bStack_498;
          uStack_4b8 = 1;
          puStack_4c0 = puStack_4a0;
          FUN_0c1ce2a8(uStack_4a4,iVar1,param_1,uStack_49c);
          FUN_0ca47014(iVar1);
          FUN_0c4c1134(&uStack_4a8);
          goto joined_r0x0c1cec80;
        }
      }
      else {
        puVar7 = (undefined4 *)FUN_0ca40254();
        uVar8 = *puVar7;
        puVar7 = (undefined4 *)FUN_0ca40254();
        puVar4 = (undefined1 *)FUN_0ca4e8c0(*puVar7);
        puStack_4c0 = puVar4;
        FUN_0ca4688c(0x2cbc6890,0x2cbc6884,param_1,uVar8);
        FUN_0ca48078(1);
      }
      FUN_0ca4688c(0x2cbc667c,0x2cbc6670,puVar4);
      goto joined_r0x0c1cec80;
    }
    switch(iVar1) {
    case 0x62:
      goto FUN_0c1ced44;
    default:
      goto FUN_0c1ceb46;
    case 0x68:
FUN_0c1cee2e:
      FUN_0c1ce9f0();
LAB_0c1cee32:
      FUN_0c1cea74(param_1,0xc1ce8c5,&puStack_4a0);
      goto joined_r0x0c1cec80;
    case 0x6d:
      puStack_4b0 = (undefined1 *)0x1;
      goto FUN_0c1ceb46;
    case 0x6f:
      puVar3 = (uint *)FUN_0ca54424();
      param_4 = *puVar3;
      goto FUN_0c1ceb46;
    case 0x70:
      puVar7 = (undefined4 *)FUN_0ca54424();
      uVar8 = FUN_0ca4803c(*puVar7);
      goto FUN_0c1ceb46;
    case 0x73:
      uVar9 = 1;
      goto FUN_0c1ceb46;
    case 0x78:
      iVar6 = 0x2cbc68d0;
      uRam200fde7c = 1;
      iVar1 = FUN_0ca543d4(param_1,param_2);
    }
  } while( true );
FUN_0c1ced44:
  puVar3 = (uint *)FUN_0ca54424();
  uStack_4ac = *puVar3;
  goto FUN_0c1ceb46;
}


