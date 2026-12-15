// FUN_0ca2bfcc @ 0xca2bfcc  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint * FUN_0ca2bfcc(uint *param_1,uint *param_2,uint param_3)

{
  undefined4 *******pppppppuVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 extraout_r1;
  uint uVar5;
  undefined4 *******pppppppuVar6;
  uint *puVar7;
  uint *puVar8;
  uint *unaff_r11;
  bool bVar9;
  ulonglong uVar10;
  undefined4 *******pppppppuStack_3c;
  int iStack_38;
  undefined4 ******ppppppuStack_2c;
  
  puVar7 = (uint *)param_1[5];
  if ((param_3 < 8) || (puVar8 = param_1, param_2 == (uint *)0x0)) {
    return (uint *)0xffffffea;
  }
  while( true ) {
    bVar9 = *puVar7 == 0x7fffffff;
    if (bVar9) {
      bVar9 = (bool)hasExclusiveAccess(puVar7);
      if (bVar9) {
        *puVar7 = *(uint *)(iRam200b8060 + 0x34);
      }
      puVar8 = (uint *)(uint)!bVar9;
      bVar9 = puVar8 == (uint *)0x0;
    }
    if ((bVar9) || (puVar8 = (uint *)FUN_0ca67ca8(puVar7), unaff_r11 = puVar8, -1 < (int)puVar8))
    break;
    if ((puVar8 != (uint *)0xfffffffc) && (puVar8 != (uint *)0xffffff83)) {
      return puVar8;
    }
  }
  uVar5 = *param_1;
  if (puVar7[6] == 0 && puVar7[7] == 0) {
    if ((uVar5 & 0x40) != 0) {
      ExclusiveAccess(puVar7);
      bVar9 = *puVar7 != (*puVar7 & 0x7fffffff);
      if (!bVar9) {
        *puVar7 = 0x7fffffff;
        puVar8 = (uint *)0x0;
      }
      if (bVar9 || puVar8 != (uint *)0x0) {
        FUN_0ca67ffc(puVar7);
      }
      return (uint *)0xfffffff5;
    }
    FUN_0ca46190(&pppppppuStack_3c,0);
    uVar10 = CONCAT44(extraout_r1,unaff_r11);
    do {
      iVar2 = (int)(uVar10 >> 0x20);
      puVar8 = (uint *)uVar10;
      ppppppuStack_2c = (undefined4 ******)puVar7[4];
      puVar7[4] = (uint)&pppppppuStack_3c;
      ExclusiveAccess(puVar7);
      bVar9 = *puVar7 != (*puVar7 & 0x7fffffff);
      if (!bVar9) {
        *puVar7 = 0x7fffffff;
        iVar2 = 0;
      }
      if (bVar9 || iVar2 != 0) {
        FUN_0ca67ffc(puVar7);
      }
      uVar10 = CONCAT44(pppppppuStack_3c,puVar8);
      if (iStack_38 << 0x1d < 0) {
        pppppppuVar6 = pppppppuStack_3c;
        puVar3 = (uint *)FUN_0ca3dfe4(0x2ccdfc00,0x274,0);
        goto LAB_0ca2c192;
      }
      if ((int)pppppppuStack_3c < 1) {
LAB_0ca2c118:
        uVar10 = FUN_0ca67ca8(&pppppppuStack_3c);
        puVar8 = (uint *)uVar10;
        puVar3 = puVar8;
        pppppppuVar6 = pppppppuStack_3c;
        if ((int)puVar8 < 0) goto LAB_0ca2c124;
      }
      else {
        bVar9 = (bool)hasExclusiveAccess(&pppppppuStack_3c);
        pppppppuVar6 = (undefined4 *******)((int)pppppppuStack_3c - 1);
        if (!bVar9) goto LAB_0ca2c118;
      }
      pppppppuStack_3c = pppppppuVar6;
      bVar9 = *puVar7 == 0x7fffffff;
      if (bVar9) {
        bVar9 = (bool)hasExclusiveAccess(puVar7);
        bVar9 = !bVar9;
        if (!bVar9) {
          *puVar7 = *(uint *)(iRam200b8060 + 0x34);
        }
        uVar10 = (ulonglong)CONCAT14(bVar9,(int)uVar10);
        bVar9 = !bVar9;
      }
      while (!bVar9) {
        uVar10 = FUN_0ca67ca8(puVar7);
        puVar8 = (uint *)uVar10;
        if (-1 < (int)puVar8) break;
        if ((puVar8 != (uint *)0xfffffffc) && (puVar8 != (uint *)0xffffff83)) goto LAB_0ca2c1ae;
        uVar5 = *puVar7;
        uVar10 = CONCAT44(uVar5,puVar8);
        if (uVar5 == 0x7fffffff) {
          bVar9 = (bool)hasExclusiveAccess(puVar7);
          puVar8 = (uint *)0x1;
          if (bVar9) {
            puVar8 = (uint *)0x0;
            *puVar7 = *(uint *)(iRam200b8060 + 0x34);
          }
        }
        bVar9 = uVar5 == 0x7fffffff && puVar8 == (uint *)0x0;
      }
    } while (puVar7[6] == 0 && puVar7[7] == 0);
    FUN_0ca67c64(&pppppppuStack_3c);
    uVar5 = *param_1;
  }
  uVar5 = uVar5 & 0x80;
  if (uVar5 == 0) goto LAB_0ca2c15c;
  *param_2 = 1;
  param_2[1] = 0;
  uVar5 = (puVar7[7] - 1) + (uint)(puVar7[6] != 0);
  uVar4 = puVar7[6] - 1;
  do {
    puVar7[6] = uVar4;
    puVar7[7] = uVar5;
    iVar2 = FUN_0ca28594(puVar7 + 9,2,4);
    puVar8 = (uint *)puVar7[5];
    while( true ) {
      if (puVar8 == (uint *)0x0) {
        puVar7[5] = 0;
        ExclusiveAccess(puVar7);
        bVar9 = *puVar7 != (*puVar7 & 0x7fffffff);
        if (!bVar9) {
          *puVar7 = 0x7fffffff;
          iVar2 = 0;
        }
        if (bVar9 || iVar2 != 0) {
          FUN_0ca67ffc(puVar7);
        }
        return (uint *)0x8;
      }
      uVar5 = *puVar8;
      if ((int)(puVar8[1] << 0x1d) < 0) break;
      if ((int)uVar5 < 0) {
LAB_0ca2c06a:
        iVar2 = FUN_0ca67ffc(puVar8);
        puVar8 = (uint *)puVar8[4];
      }
      else {
        if (uVar5 != 0x7fffffff) {
          ExclusiveAccess(puVar8);
          uVar4 = *puVar8;
          if (uVar4 == uVar5) {
            *puVar8 = uVar5 + 1;
            iVar2 = 0;
          }
          if (uVar4 != uVar5 || iVar2 != 0) goto LAB_0ca2c06a;
        }
        puVar8 = (uint *)puVar8[4];
      }
    }
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
LAB_0ca2c15c:
    uVar4 = puVar7[7];
    *param_2 = puVar7[6];
    param_2[1] = uVar4;
    uVar4 = uVar5;
  } while( true );
LAB_0ca2c124:
  do {
    bVar9 = *puVar7 == 0x7fffffff;
    if (bVar9) {
      bVar9 = (bool)hasExclusiveAccess(puVar7);
      if (bVar9) {
        *puVar7 = *(uint *)(iRam200b8060 + 0x34);
      }
      puVar3 = (uint *)(uint)!bVar9;
      bVar9 = puVar3 == (uint *)0x0;
    }
  } while (((!bVar9) && (puVar3 = (uint *)FUN_0ca67ca8(puVar7), (int)puVar3 < 0)) &&
          ((puVar3 == (uint *)0xfffffffc || (puVar3 == (uint *)0xffffff83))));
  pppppppuVar1 = (undefined4 *******)puVar7[4];
  if ((undefined4 ********)puVar7[4] == &pppppppuStack_3c) {
    puVar7[4] = (uint)ppppppuStack_2c;
  }
  else {
    do {
      pppppppuVar6 = pppppppuVar1;
      if (pppppppuVar6 == (undefined4 *******)0x0) goto LAB_0ca2c196;
      pppppppuVar1 = (undefined4 *******)pppppppuVar6[4];
    } while ((undefined4 ********)pppppppuVar6[4] != &pppppppuStack_3c);
LAB_0ca2c192:
    pppppppuVar6[4] = ppppppuStack_2c;
  }
LAB_0ca2c196:
  ExclusiveAccess(puVar7);
  bVar9 = *puVar7 != (*puVar7 & 0x7fffffff);
  if (!bVar9) {
    *puVar7 = 0x7fffffff;
    puVar3 = (uint *)0x0;
  }
  if (bVar9 || puVar3 != (uint *)0x0) {
    FUN_0ca67ffc(puVar7);
  }
LAB_0ca2c1ae:
  FUN_0ca67c64(&pppppppuStack_3c);
  return puVar8;
}


