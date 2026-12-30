// FUN_0c820e84 @ 0xc820e84  (thumb)

undefined4 FUN_0c820e84(undefined4 *param_1,int param_2)

{
  short sVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  char *pcVar7;
  undefined4 *puVar8;
  uint *puVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  uint *puVar12;
  uint uStack_50;
  uint uStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  int iStack_3c;
  undefined1 auStack_38 [20];
  
  FUN_0c821ed0(auStack_38,0);
  uVar11 = *(undefined4 *)(param_2 + 8);
  uVar2 = func_0x0c4c85b0(uVar11);
  if (uVar2 < 0xb) {
    uStack_44 = CONCAT31(uStack_44._1_3_,(char)(uVar2 << 1));
    iVar4 = (int)&uStack_44 + 1;
    if (uVar2 == 0) goto LAB_0c820eb8;
  }
  else {
    uVar6 = uVar2 + 0x10 & 0xfffffff0;
    iVar4 = FUN_0c689664(uVar6);
    uStack_44 = uVar6 | 1;
    uStack_40 = uVar2;
    iStack_3c = iVar4;
  }
  iVar4 = func_0x0c4c7d80(iVar4,uVar11,uVar2);
LAB_0c820eb8:
  *(undefined1 *)(iVar4 + uVar2) = 0;
  FUN_0c15dc40(&uStack_44,0x2cc9dd5c);
  FUN_0c821f00(auStack_38,&uStack_44);
  puVar3 = (uint *)FUN_0c8221c8(auStack_38);
  if (puVar3 == (uint *)0x0) {
    iVar4 = iStack_3c;
    if (-1 < (int)(uStack_44 << 0x1f)) {
      iVar4 = (int)&uStack_44 + 1;
    }
    FUN_0c85475c(3,0x2cc9dd64,0x2cc98318,0x10,iVar4);
    uVar11 = 0;
  }
  else {
    FUN_0c820ae8(*param_1);
    if (*puVar3 != 0) {
      uStack_50 = 0;
      puVar12 = puVar3;
      do {
        puVar12 = puVar12 + 1;
        puVar10 = (undefined4 *)*puVar12;
        uStack_50 = uStack_50 + 1;
        if (puVar10 != (undefined4 *)0x0) {
          puVar10 = (undefined4 *)((int)puVar10 + (int)puVar12);
        }
        FUN_0c820b04(*param_1);
        FUN_0c820dbc(*param_1);
        puVar5 = (uint *)puVar10[1];
        uVar2 = 0;
        if (puVar5 == (uint *)0x0) goto LAB_0c820f5a;
LAB_0c820f1a:
        puVar9 = (uint *)((int)(puVar10 + 1) + (int)puVar5);
        if (uVar2 < *puVar9) {
          do {
            sVar1 = *(short *)((int)puVar9 + uVar2 * 8 + 6);
            if (sVar1 == 0) {
              uVar6 = puVar9[uVar2 * 2 + 2];
              uVar11 = 3;
              if (uVar6 != 0) {
                uVar6 = 1;
              }
              uStack_48 = CONCAT31(uStack_48._1_3_,(char)uVar6);
LAB_0c820f40:
              FUN_0c820b1c(*param_1,(short)puVar9[uVar2 * 2 + 1],0xb4,uVar11,&uStack_48);
              puVar5 = (uint *)puVar10[1];
            }
            else {
              if (sVar1 == 1) {
                uStack_48 = puVar9[uVar2 * 2 + 2];
LAB_0c820fda:
                uVar11 = 1;
                goto LAB_0c820f40;
              }
              if (sVar1 == 2) {
                puVar5 = (uint *)puVar9[uVar2 * 2 + 2];
                if (puVar5 != (uint *)0x0) {
                  puVar5 = (uint *)((int)puVar5 + (int)(puVar9 + uVar2 * 2 + 2));
                }
                uStack_48 = *puVar5;
                goto LAB_0c820fda;
              }
              if (sVar1 == 3) {
                uStack_48 = puVar9[uVar2 * 2 + 2];
LAB_0c821028:
                uVar11 = 2;
                goto LAB_0c820f40;
              }
              if (sVar1 == 4) {
                puVar8 = (undefined4 *)puVar9[uVar2 * 2 + 2];
                if (puVar8 != (undefined4 *)0x0) {
                  puVar8 = (undefined4 *)((int)puVar8 + (int)(puVar9 + uVar2 * 2 + 2));
                }
                uStack_48 = FUN_0c67e49c(*puVar8,puVar8[1]);
                goto LAB_0c821028;
              }
              if (sVar1 == 5) {
                uVar6 = puVar9[uVar2 * 2 + 2];
                if (uVar6 != 0) {
                  uVar6 = (int)puVar9 + uVar6 + uVar2 * 8 + 8;
                }
                uStack_48 = FUN_0c84057c(uVar6);
                uVar11 = 5;
                goto LAB_0c820f40;
              }
            }
            uVar2 = uVar2 + 1;
            if (puVar5 != (uint *)0x0) goto LAB_0c820f1a;
LAB_0c820f5a:
            puVar9 = puVar5;
            if (*puVar5 <= uVar2) break;
          } while( true );
        }
        FUN_0c820dc8(*param_1);
        uVar2 = 0;
        while( true ) {
          puVar5 = (uint *)*puVar10;
          if (puVar5 != (uint *)0x0) {
            puVar5 = (uint *)((int)puVar5 + (int)puVar10);
          }
          if (*puVar5 <= uVar2) break;
          uVar2 = uVar2 + 1;
          pcVar7 = (char *)puVar5[uVar2];
          if (pcVar7 != (char *)0x0) {
            pcVar7 = pcVar7 + (int)(puVar5 + uVar2);
          }
          if (*pcVar7 == '.') {
            uVar11 = 0;
            pcVar7 = pcVar7 + 1;
          }
          else if (*pcVar7 == '#') {
            uVar11 = 1;
            pcVar7 = pcVar7 + 1;
          }
          else {
            uVar11 = 2;
          }
          FUN_0c820ba8(*param_1,pcVar7,uVar11);
        }
        FUN_0c820b10(*param_1);
      } while (uStack_50 < *puVar3);
    }
    FUN_0c820af8(*param_1);
    uVar11 = 1;
  }
  if ((int)(uStack_44 << 0x1f) < 0) {
    FUN_0c688864(iStack_3c,uStack_44 & 0xfffffffe);
  }
  FUN_0c821ee8(auStack_38);
  return uVar11;
}


