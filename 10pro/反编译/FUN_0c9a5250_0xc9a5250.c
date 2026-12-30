// FUN_0c9a5250 @ 0xc9a5250  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9a54b4) */
/* WARNING: Removing unreachable block (ram,0x0c9a548c) */

void FUN_0c9a5250(int param_1,int param_2)

{
  undefined1 uVar1;
  char cVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined1 *puVar12;
  int iVar13;
  uint uVar14;
  
  puVar3 = (undefined1 *)FUN_0c13083c(param_2,0x2ccab678);
  if (puVar3 == (undefined1 *)0x0) {
    puVar3 = (undefined1 *)FUN_0c13083c(param_2,0x2ccab67c);
    *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) | 1;
    puVar4 = (undefined1 *)FUN_0c13083c(param_2,0x2cbfb264);
    puVar5 = (undefined1 *)FUN_0c13083c(param_2,0x2cb3d978);
    if (puVar3 != (undefined1 *)0x0) goto LAB_0c9a528c;
    if (puVar4 != (undefined1 *)0x0) {
      *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) & 0xf9;
      puVar12 = puVar4;
      if (puVar4 < puVar5) {
        puVar12 = puVar5;
      }
      goto LAB_0c9a52ca;
    }
    if (puVar5 == (undefined1 *)0x0) {
      return;
    }
    *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) & 0xe1;
  }
  else {
    *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) & 0xfe;
    puVar4 = (undefined1 *)FUN_0c13083c(param_2,0x2cbfb264);
    puVar5 = (undefined1 *)FUN_0c13083c(param_2,0x2cb3d978);
LAB_0c9a528c:
    puVar12 = puVar4;
    if (puVar4 < puVar5) {
      puVar12 = puVar5;
    }
    if (puVar12 < puVar3) {
      puVar12 = puVar3;
    }
    if (puVar12 == puVar3) {
      iVar10 = 3;
    }
    else {
      puVar9 = puVar4;
      if (puVar5 <= puVar4) {
        puVar9 = puVar5;
      }
      if (puVar3 <= puVar9) {
        puVar9 = puVar3;
      }
      if (puVar3 == puVar9) {
        iVar10 = 1;
      }
      else {
        iVar10 = 2;
      }
    }
    *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) & 0xf9 | (byte)(iVar10 << 1);
    if (puVar4 == (undefined1 *)0x0) {
      iVar10 = 0;
    }
    else {
LAB_0c9a52ca:
      if (puVar4 == puVar12) {
        iVar10 = 3;
      }
      else {
        puVar12 = puVar4;
        if (puVar5 <= puVar4) {
          puVar12 = puVar5;
        }
        if (puVar3 <= puVar12) {
          puVar12 = puVar3;
        }
        if (puVar4 == puVar12) {
          iVar10 = 1;
        }
        else {
          iVar10 = 2;
        }
      }
    }
    *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) & 0xe7 | (byte)(iVar10 << 3);
    if (puVar5 == (undefined1 *)0x0) {
      iVar10 = 0;
      goto LAB_0c9a5316;
    }
    puVar12 = puVar5;
    if (puVar5 < puVar3) {
      puVar12 = puVar3;
    }
    if (puVar5 != puVar12) {
      puVar12 = puVar5;
      if (puVar3 <= puVar5) {
        puVar12 = puVar3;
      }
      if (puVar5 == puVar12) {
        iVar10 = 1;
      }
      else {
        iVar10 = 2;
      }
      goto LAB_0c9a5316;
    }
  }
  iVar10 = 3;
LAB_0c9a5316:
  *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) & 0x9f | (byte)(iVar10 << 5);
  cVar2 = func_0x0ca00c88(param_2);
  iVar10 = func_0x0ca008e0(cVar2 + '\a');
  if (iVar10 != 0) {
    iVar13 = 0;
    func_0x0ca00c08(iVar10,0,cVar2 + '\a');
    uVar14 = 0;
    while (uVar6 = func_0x0ca00c88(param_2), uVar14 < uVar6) {
      while (((puVar12 = (undefined1 *)(param_2 + uVar14), puVar3 != (undefined1 *)0x0 &&
              (puVar3 <= puVar12)) && (puVar12 < puVar3 + 2))) {
        iVar7 = func_0x0ca00c88(iVar10);
        uVar14 = uVar14 + 2;
        if ((int)((uint)*(byte *)(param_1 + 0x58) << 0x1f) < 0) {
          puVar11 = (undefined4 *)0x2ccab6c0;
        }
        else {
          puVar11 = (undefined4 *)0x2cba2220;
        }
        iVar13 = iVar13 + 4;
        *(undefined4 *)(iVar10 + iVar7) = *puVar11;
        *(undefined1 *)(iVar10 + iVar7 + 4) = *(undefined1 *)(puVar11 + 1);
        uVar6 = func_0x0ca00c88(param_2);
        if (uVar6 <= uVar14) goto LAB_0c9a53b4;
      }
      if ((((puVar4 == (undefined1 *)0x0) || (puVar12 < puVar4)) || (puVar4 + 2 <= puVar12)) &&
         (((puVar5 == (undefined1 *)0x0 || (puVar12 < puVar5)) || (puVar5 + 2 <= puVar12)))) {
        *(undefined1 *)(iVar10 + iVar13) = *puVar12;
        iVar13 = iVar13 + 1;
        uVar14 = uVar14 + 1;
      }
      else {
        iVar7 = func_0x0ca00c88(iVar10);
        uVar1 = uRam2cba2224;
        iVar13 = iVar13 + 4;
        *(undefined4 *)(iVar10 + iVar7) = uRam2cba2220;
        uVar14 = uVar14 + 2;
        *(undefined1 *)(iVar7 + iVar10 + 4) = uVar1;
      }
    }
LAB_0c9a53b4:
    if (*(int *)(param_1 + 0x54) != 0) {
      func_0x0ca008d0();
    }
    cVar2 = cRam2013ead4;
    if (cRam2013ead4 != '\0') {
      cVar2 = '\x01';
    }
    *(int *)(param_1 + 0x54) = iVar10;
    FUN_0c9a4eb8(param_1,cVar2);
    uVar8 = (**(code **)(param_1 + 0x120))(param_1);
    FUN_0c9a47f0(param_1,uVar8,1);
  }
  return;
}


