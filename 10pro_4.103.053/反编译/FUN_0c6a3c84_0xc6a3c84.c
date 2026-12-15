// FUN_0c6a3c84 @ 0xc6a3c84  (thumb)

undefined4 * FUN_0c6a3c84(undefined4 *param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  undefined4 unaff_r4;
  int iVar9;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  iVar9 = iRam20108ba4;
  if (param_2 == 0x12) {
    if (iRam20108ba4 != 0) {
      puVar3 = (undefined4 *)(iRam20108ba4 + 0xc);
      *(undefined1 *)(iRam20108ba4 + 0x45) = 0;
      uVar4 = FUN_0c895cec(*puVar3);
      FUN_0c895248(*(undefined4 *)(iRam20108ba4 + 0xc));
      FUN_0c6a3688();
      FUN_0c897cbc(*(undefined4 *)(iRam20108ba4 + 0xc),uVar4,0);
      if (iRam20108ba4 == 0) {
        FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc65e90,0x2cdcf6c0,0x2cc52434);
        iVar9 = iRam20108ba4;
      }
      else {
        puVar3 = (undefined4 *)(iRam20108ba4 + 100);
        *(undefined1 *)(iRam20108ba4 + 0x62) = 0;
        FUN_0c390d98(0xc6a3361,*puVar3);
        iVar9 = iRam20108ba4;
        piVar1 = (int *)(iRam20108ba4 + 100);
        *(undefined2 *)(iRam20108ba4 + 0x60) = 0;
        *(int *)(iVar9 + 100) = *piVar1 + 1;
      }
      puVar3 = *(undefined4 **)(iVar9 + 0xc);
      if (puVar3 == (undefined4 *)0x0) {
        return (undefined4 *)0x0;
      }
      puVar2 = puVar3;
      if ((((((int)((uint)*(byte *)((int)puVar3 + 0xad) << 0x1f) < 0) && (puVar3[0x22] != 0)) &&
           (iVar6 = puVar3[0x21], iVar6 != -1)) &&
          ((iVar5 = puVar3[0x24], iVar6 < iVar5 &&
           (iVar6 = *(int *)(puVar3[0x22] + iVar6 * 4), iVar6 != 0)))) &&
         (*(int *)(iVar6 + 0x30) != 0)) {
        puVar2 = *(undefined4 **)(iVar6 + 0x2c);
        if (puVar2 != (undefined4 *)0x0) {
          func_0x0c596708(puVar2,0xff,0,*(int *)(iVar6 + 0x30),iVar9,unaff_r4,unaff_r5,unaff_r6,
                          unaff_r7,in_lr);
          func_0x0c5964b8(*(undefined4 *)(iVar6 + 0x2c),1);
          puVar2 = (undefined4 *)func_0x0c5973a8(*(undefined4 *)(iVar6 + 0x2c),0);
          iVar5 = puVar3[0x24];
        }
        if (0 < iVar5) {
          iVar9 = 0;
          do {
            iVar7 = *(int *)(puVar3[0x22] + iVar9 * 4);
            if (((iVar7 != 0) && (iVar6 != iVar7)) &&
               (puVar2 = *(undefined4 **)(iVar7 + 0x2c), puVar2 != (undefined4 *)0x0)) {
              puVar2 = (undefined4 *)func_0x0c596cf0(puVar2,1);
              iVar5 = puVar3[0x24];
            }
            iVar9 = iVar9 + 1;
          } while (iVar9 < iVar5);
        }
      }
      return puVar2;
    }
    uVar4 = 0x2cdcf650;
  }
  else {
    if (param_2 != 0x15) {
      return param_1;
    }
    if (iRam20108ba4 != 0) {
      pcVar8 = (char *)(iRam20108ba4 + 0x62);
      *(undefined1 *)(iRam20108ba4 + 99) = 1;
      if (*pcVar8 == '\0') {
        return param_1;
      }
      uVar4 = *(undefined4 *)(iVar9 + 100);
      *(undefined1 *)(iVar9 + 0x62) = 0;
      pcVar8 = pcRam20101308 + 0x10;
      if (*pcRam20101308 == '\0') {
        FUN_0c390c28();
      }
      puVar2 = (undefined4 *)func_0x0c5971d0(pcVar8);
      puVar3 = puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        puVar3 = (undefined4 *)0x1;
        *puVar2 = 0xc6a3361;
        puVar2[1] = uVar4;
        *(undefined1 *)(puVar2 + 2) = 0;
      }
      return puVar3;
    }
    uVar4 = 0x2cdcf664;
  }
  puVar3 = (undefined4 *)FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc65e90,uVar4,0x2cc52434);
  return puVar3;
}


