// FUN_0c18e67c @ 0xc18e67c  (thumb)

uint FUN_0c18e67c(int param_1,uint param_2)

{
  char cVar1;
  code *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char *pcVar8;
  int iVar9;
  uint uVar10;
  char *pcVar11;
  uint uVar12;
  undefined4 *puStack_34;
  uint uStack_30;
  uint auStack_2c [2];
  
  iVar9 = param_1 + 0x44;
  iVar3 = FUN_0c175b60(iVar9);
  if (iVar3 == 0) {
    return 0;
  }
  uVar10 = *(uint *)(param_1 + 0x38);
  if (((uVar10 & 0x60000000) == 0x20000000) && ((int)(uVar10 & 0x9fffffff) < 0x7d1)) {
    uVar10 = 0;
  }
  puVar4 = (undefined4 *)FUN_0c175b60(iVar9);
  if (puVar4 != (undefined4 *)0x0) {
    if (param_2 == 0) {
      puStack_34 = puVar4;
      do {
        iVar3 = func_0x0c195f1c(puStack_34 + 2,0x5a,&uStack_30);
        uVar12 = uStack_30;
        if (iVar3 != 1) {
          auStack_2c[0] = func_0x0c195d2c(param_1,0,0x5a);
          uVar12 = auStack_2c[0];
        }
        iVar3 = func_0x0c195f1c(puStack_34 + 2,0x5b,&uStack_30);
        uVar5 = uStack_30;
        if (iVar3 != 1) {
          uVar5 = func_0x0c195d2c(param_1,0,0x5b);
        }
        pcVar8 = (char *)*puStack_34;
        pcVar11 = pcVar8;
        auStack_2c[0] = param_2;
        if (pcVar8 == (char *)0x0) {
          FUN_0c175ce8(3,0x2cbe15dc,0x3db,0x2cd87bf8,0x2cbe1638);
          pcVar8 = (char *)(auStack_2c[0] + 0x2ccef414);
          pcVar11 = (char *)0x2ccef414;
        }
        pcVar2 = pcRam2cd86af0;
        cVar1 = *pcVar8;
        while (cVar1 != '\0') {
          uVar6 = (*pcVar2)(pcVar11,auStack_2c);
          uVar7 = (*pcVar2)(pcVar11 + auStack_2c[0],0);
          iVar3 = FUN_0c166b58(uVar12,uVar6,uVar7);
          uVar10 = uVar10 + iVar3 + uVar5;
          cVar1 = pcVar11[auStack_2c[0]];
        }
        puStack_34 = (undefined4 *)FUN_0c175b80(iVar9,puStack_34);
      } while (puStack_34 != (undefined4 *)0x0);
    }
    else {
      do {
        iVar3 = func_0x0c195f1c(puVar4 + 2,0x5a,&uStack_30);
        if (iVar3 == 1) {
          puStack_34 = (undefined4 *)uStack_30;
        }
        else {
          puStack_34 = (undefined4 *)func_0x0c195d2c(param_1,0,0x5a);
          auStack_2c[0] = (uint)puStack_34;
        }
        iVar3 = func_0x0c195f1c(puVar4 + 2,0x5b,&uStack_30);
        if (iVar3 == 1) {
          pcVar11 = (char *)*puVar4;
          uVar5 = uStack_30;
          if (pcVar11 != (char *)0x0) goto LAB_0c18e720;
LAB_0c18e82a:
          auStack_2c[0] = 0;
          FUN_0c175ce8(3,0x2cbe15dc,0x3db,0x2cd87bf8,0x2cbe1638);
          pcVar8 = (char *)0x2ccef414;
          pcVar11 = (char *)(auStack_2c[0] + 0x2ccef414);
        }
        else {
          uVar5 = func_0x0c195d2c(param_1,0,0x5b);
          pcVar11 = (char *)*puVar4;
          if (pcVar11 == (char *)0x0) goto LAB_0c18e82a;
LAB_0c18e720:
          auStack_2c[0] = 0;
          pcVar8 = pcVar11;
        }
        cVar1 = *pcVar11;
        pcVar2 = pcRam2cd86af0;
        while (pcRam2cd86af0 = pcVar2, cVar1 != '\0') {
          if (param_2 <= uVar10) {
            return param_2;
          }
          uVar6 = (*pcVar2)(pcVar8,auStack_2c);
          uVar7 = (*pcVar2)(pcVar8 + auStack_2c[0],0);
          iVar3 = FUN_0c166b58(puStack_34,uVar6,uVar7);
          uVar10 = iVar3 + uVar5 + uVar10;
          pcVar2 = pcRam2cd86af0;
          cVar1 = pcVar8[auStack_2c[0]];
        }
        puVar4 = (undefined4 *)FUN_0c175b80(iVar9,puVar4);
      } while (puVar4 != (undefined4 *)0x0);
    }
    uVar10 = uVar10 - uVar5;
  }
  return uVar10;
}


