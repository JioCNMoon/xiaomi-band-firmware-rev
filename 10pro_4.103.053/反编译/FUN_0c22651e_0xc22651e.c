// FUN_0c22651e @ 0xc22651e  (thumb)

void FUN_0c22651e(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  uint uVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  byte bVar7;
  ushort uVar8;
  int extraout_r1;
  byte *pbVar9;
  undefined4 *puVar10;
  char cVar11;
  undefined1 *puVar12;
  int unaff_r5;
  uint unaff_r6;
  undefined1 auStack_f0 [64];
  undefined1 auStack_b0 [64];
  int iStack_70;
  undefined4 uStack_60;
  undefined2 uStack_5c;
  undefined1 uStack_5a;
  
  puVar10 = &uStack_60;
  if ((int)param_2 < 0) {
    FUN_0ca46938(&uStack_60,0x40,0x2cca9584,param_2 & 0x7fffffff);
    goto LAB_0c2265ca;
  }
  if (*(uint *)(*(int *)(param_1 + 0x10) + 0x2c) <= param_2) {
    FUN_0ca3dfe4(0x2cbe1774,0xc48,0);
    goto LAB_0c22661e;
  }
  if (param_2 == 0) {
    uStack_60 = uRam2cbe17a8;
    uStack_5c = (undefined2)uRam2cbe17ac;
    uStack_5a = (undefined1)((uint)uRam2cbe17ac >> 0x10);
    puVar10 = &uStack_60;
    goto LAB_0c2265ca;
  }
  unaff_r6 = *(uint *)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + param_2 * 4);
  if ((unaff_r6 & 1) != 0) {
    iVar3 = 0;
    FUN_0ca3dfe4(0x2cbe1774,0xc52);
    iVar4 = unaff_r5 >> 0x1e;
    iStack_70 = (int)unaff_r6 >> 0x1d;
    if (extraout_r1 == 2) {
      uVar5 = FUN_0c211018(*(undefined4 *)(iVar4 + 0x10),auStack_f0,param_2);
      uVar6 = FUN_0c211018(*(undefined4 *)(iVar4 + 0x10),auStack_b0,*(undefined4 *)(iVar3 + 4));
      FUN_0c2264f8(iVar4,0x2cbe2234,uVar5,uVar6);
      return;
    }
    if (extraout_r1 != 3) {
      if (extraout_r1 != -1) {
        uVar5 = FUN_0c211018(*(undefined4 *)(iVar4 + 0x10),auStack_f0,param_2);
        uVar6 = FUN_0c211018(*(undefined4 *)(iVar4 + 0x10),auStack_b0,*(undefined4 *)(iVar3 + 4));
        FUN_0c2264f8(iVar4,0x2cbe2208,uVar5,uVar6);
      }
      return;
    }
    uVar5 = FUN_0c211018(*(undefined4 *)(iVar4 + 0x10),auStack_f0,param_2);
    uVar6 = FUN_0c211018(*(undefined4 *)(iVar4 + 0x10),auStack_b0,*(undefined4 *)(iVar3 + 4));
    FUN_0c2264f8(iVar4,0x2cbe2274,uVar5,uVar6);
    return;
  }
  puVar10 = &uStack_60;
  if (unaff_r6 != 0) {
    cVar11 = *(char *)(unaff_r6 + 7);
    uVar1 = *(uint *)(unaff_r6 + 4) & 0x7fffffff;
    if (-1 < cVar11) {
      if (uVar1 != 0) {
        pbVar9 = (byte *)(unaff_r6 + 0xf);
        pbVar2 = pbVar9 + uVar1;
        bVar7 = 0;
        do {
          pbVar9 = pbVar9 + 1;
          bVar7 = bVar7 | *pbVar9;
        } while (pbVar9 != pbVar2);
        if (0x7f < bVar7) goto LAB_0c226576;
      }
LAB_0c22661e:
      puVar10 = (undefined4 *)(unaff_r6 + 0x10);
      goto LAB_0c2265ca;
    }
    puVar10 = &uStack_60;
    if (uVar1 != 0) {
LAB_0c226576:
      iVar4 = 0;
      puVar10 = &uStack_60;
      while( true ) {
        if (cVar11 < '\0') {
          uVar8 = *(ushort *)(unaff_r6 + 0x10 + iVar4 * 2);
        }
        else {
          uVar8 = (ushort)*(byte *)(unaff_r6 + 0x10 + iVar4);
        }
        if (0x39 < (int)puVar10 - (int)&uStack_60) break;
        if (uVar8 < 0x80) {
          puVar12 = (undefined1 *)((int)puVar10 + 1);
          *(char *)puVar10 = (char)uVar8;
          puVar10 = (undefined4 *)puVar12;
          if ((int)(*(uint *)(unaff_r6 + 4) & 0x7fffffff) <= iVar4 + 1) break;
        }
        else {
          iVar3 = FUN_0c276f84(puVar10);
          puVar12 = (undefined1 *)((int)puVar10 + iVar3);
          puVar10 = (undefined4 *)puVar12;
          if ((int)(*(uint *)(unaff_r6 + 4) & 0x7fffffff) <= iVar4 + 1) break;
        }
        iVar4 = iVar4 + 1;
        cVar11 = *(char *)(unaff_r6 + 7);
        puVar10 = (undefined4 *)puVar12;
      }
    }
  }
  *(undefined1 *)puVar10 = 0;
  puVar10 = &uStack_60;
LAB_0c2265ca:
  FUN_0c2264f8(param_1,param_5,puVar10);
  return;
}


