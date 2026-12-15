// FUN_0c2268a2 @ 0xc2268a2  (thumb)

int FUN_0c2268a2(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  uint uVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  ushort uVar6;
  byte *pbVar7;
  undefined4 *puVar8;
  char cVar9;
  undefined1 *puVar10;
  int *piVar11;
  int unaff_r5;
  uint unaff_r6;
  undefined4 uVar12;
  undefined4 uStack_60;
  undefined2 uStack_5c;
  undefined1 uStack_5a;
  
  puVar8 = &uStack_60;
  if ((int)param_2 < 0) {
    FUN_0ca46938(&uStack_60,0x40,0x2cca9584,param_2 & 0x7fffffff);
    goto LAB_0c22694e;
  }
  if (*(uint *)(*(int *)(param_1 + 0x10) + 0x2c) <= param_2) {
    FUN_0ca3dfe4(0x2cbe1774,0xc48,0);
    goto LAB_0c2269a2;
  }
  if (param_2 == 0) {
    uStack_60 = uRam2cbe17a8;
    uStack_5c = (undefined2)uRam2cbe17ac;
    uStack_5a = (undefined1)((uint)uRam2cbe17ac >> 0x10);
    puVar8 = &uStack_60;
    goto LAB_0c22694e;
  }
  unaff_r6 = *(uint *)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + param_2 * 4);
  if ((unaff_r6 & 1) != 0) {
    iVar3 = 0;
    uVar12 = 0xc2269b5;
    FUN_0ca3dfe4(0x2cbe1774,0xc52);
    iVar4 = unaff_r5 >> 0x1e;
    if (param_2 != 0xffffffff) {
      return iVar4;
    }
    do {
      switch(*(undefined2 *)(iVar3 + 6)) {
      case 0xc:
        return *(int *)(iVar3 + 0x20);
      case 0xd:
      case 0x10:
      case 0x2d:
      case 0x31:
        return *(int *)(*(int *)(iVar3 + 0x20) + 0x30);
      case 0xe:
        piVar11 = *(int **)(iVar3 + 0x20);
        break;
      default:
        goto LAB_0c226a06;
      case 0x29:
        piVar11 = *(int **)(iVar3 + 0x20);
        if (piVar11 == (int *)0x0) {
          return iVar4;
        }
        if (*(char *)((int)piVar11 + 0x11) != '\0') {
          FUN_0c22687c(iVar4,0x2cbe20bc,*(char *)((int)piVar11 + 0x11),piVar11,&uStack_60,uVar12);
          return 0;
        }
      }
      iVar3 = *piVar11;
    } while (piVar11[1] == -1);
LAB_0c226a06:
    return iVar4;
  }
  puVar8 = &uStack_60;
  if (unaff_r6 != 0) {
    cVar9 = *(char *)(unaff_r6 + 7);
    uVar1 = *(uint *)(unaff_r6 + 4) & 0x7fffffff;
    if (-1 < cVar9) {
      if (uVar1 != 0) {
        pbVar7 = (byte *)(unaff_r6 + 0xf);
        pbVar2 = pbVar7 + uVar1;
        bVar5 = 0;
        do {
          pbVar7 = pbVar7 + 1;
          bVar5 = bVar5 | *pbVar7;
        } while (pbVar7 != pbVar2);
        if (0x7f < bVar5) goto LAB_0c2268fa;
      }
LAB_0c2269a2:
      puVar8 = (undefined4 *)(unaff_r6 + 0x10);
      goto LAB_0c22694e;
    }
    puVar8 = &uStack_60;
    if (uVar1 != 0) {
LAB_0c2268fa:
      iVar4 = 0;
      puVar8 = &uStack_60;
      while( true ) {
        if (cVar9 < '\0') {
          uVar6 = *(ushort *)(unaff_r6 + 0x10 + iVar4 * 2);
        }
        else {
          uVar6 = (ushort)*(byte *)(unaff_r6 + 0x10 + iVar4);
        }
        if (0x39 < (int)puVar8 - (int)&uStack_60) break;
        if (uVar6 < 0x80) {
          puVar10 = (undefined1 *)((int)puVar8 + 1);
          *(char *)puVar8 = (char)uVar6;
          puVar8 = (undefined4 *)puVar10;
          if ((int)(*(uint *)(unaff_r6 + 4) & 0x7fffffff) <= iVar4 + 1) break;
        }
        else {
          iVar3 = FUN_0c276f84(puVar8);
          puVar10 = (undefined1 *)((int)puVar8 + iVar3);
          puVar8 = (undefined4 *)puVar10;
          if ((int)(*(uint *)(unaff_r6 + 4) & 0x7fffffff) <= iVar4 + 1) break;
        }
        iVar4 = iVar4 + 1;
        cVar9 = *(char *)(unaff_r6 + 7);
        puVar8 = (undefined4 *)puVar10;
      }
    }
  }
  *(undefined1 *)puVar8 = 0;
  puVar8 = &uStack_60;
LAB_0c22694e:
  iVar4 = FUN_0c22687c(param_1,param_5,puVar8);
  return iVar4;
}


