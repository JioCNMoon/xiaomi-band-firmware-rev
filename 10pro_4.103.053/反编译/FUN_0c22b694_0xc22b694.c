// FUN_0c22b694 @ 0xc22b694  (thumb)

void FUN_0c22b694(int param_1,uint param_2)

{
  uint uVar1;
  byte *pbVar2;
  int iVar3;
  byte bVar4;
  ushort uVar5;
  int extraout_r1;
  byte *pbVar6;
  undefined4 *puVar7;
  int iVar8;
  char cVar9;
  undefined1 *puVar10;
  int unaff_r5;
  uint unaff_r6;
  undefined4 uVar11;
  undefined1 auStack_b0 [68];
  int iStack_6c;
  undefined1 *puStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined2 uStack_5c;
  undefined1 uStack_5a;
  
  puVar7 = &uStack_60;
  if ((int)param_2 < 0) {
    FUN_0ca46938(&uStack_60,0x40,0x2cca9584,param_2 & 0x7fffffff);
    goto LAB_0c22b740;
  }
  if (*(uint *)(*(int *)(param_1 + 0x10) + 0x2c) <= param_2) {
    FUN_0ca3dfe4(0x2cbe1774,0xc48,0);
    goto LAB_0c22b790;
  }
  if (param_2 == 0) {
    uStack_60 = uRam2cbe17a8;
    uStack_5c = (undefined2)uRam2cbe17ac;
    uStack_5a = (undefined1)((uint)uRam2cbe17ac >> 0x10);
    puVar7 = &uStack_60;
    goto LAB_0c22b740;
  }
  unaff_r6 = *(uint *)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + param_2 * 4);
  if ((unaff_r6 & 1) == 0) {
    puVar7 = &uStack_60;
    if (unaff_r6 != 0) {
      cVar9 = *(char *)(unaff_r6 + 7);
      uVar1 = *(uint *)(unaff_r6 + 4) & 0x7fffffff;
      if (-1 < cVar9) {
        if (uVar1 != 0) {
          pbVar6 = (byte *)(unaff_r6 + 0xf);
          pbVar2 = pbVar6 + uVar1;
          bVar4 = 0;
          do {
            pbVar6 = pbVar6 + 1;
            bVar4 = bVar4 | *pbVar6;
          } while (pbVar6 != pbVar2);
          if (0x7f < bVar4) goto LAB_0c22b6ec;
        }
LAB_0c22b790:
        puVar7 = (undefined4 *)(unaff_r6 + 0x10);
        goto LAB_0c22b740;
      }
      puVar7 = &uStack_60;
      if (uVar1 != 0) {
LAB_0c22b6ec:
        iVar8 = 0;
        puVar7 = &uStack_60;
        while( true ) {
          if (cVar9 < '\0') {
            uVar5 = *(ushort *)(unaff_r6 + 0x10 + iVar8 * 2);
          }
          else {
            uVar5 = (ushort)*(byte *)(unaff_r6 + 0x10 + iVar8);
          }
          if (0x39 < (int)puVar7 - (int)&uStack_60) break;
          if (uVar5 < 0x80) {
            puVar10 = (undefined1 *)((int)puVar7 + 1);
            *(char *)puVar7 = (char)uVar5;
            puVar7 = (undefined4 *)puVar10;
            if ((int)(*(uint *)(unaff_r6 + 4) & 0x7fffffff) <= iVar8 + 1) break;
          }
          else {
            iVar3 = FUN_0c276f84(puVar7);
            puVar10 = (undefined1 *)((int)puVar7 + iVar3);
            puVar7 = (undefined4 *)puVar10;
            if ((int)(*(uint *)(unaff_r6 + 4) & 0x7fffffff) <= iVar8 + 1) break;
          }
          iVar8 = iVar8 + 1;
          cVar9 = *(char *)(unaff_r6 + 7);
          puVar7 = (undefined4 *)puVar10;
        }
      }
    }
    *(undefined1 *)puVar7 = 0;
    puVar7 = &uStack_60;
LAB_0c22b740:
    FUN_0c22af08(param_1,0x2cbe24b8,puVar7);
    return;
  }
  iVar8 = 0;
  uVar11 = 0xc22b7a3;
  FUN_0ca3dfe4(0x2cbe1774,0xc52);
  iStack_6c = (int)unaff_r6 >> 0x1d;
  uStack_64 = uVar11;
  if (param_2 == 0) {
    if (*(int *)(extraout_r1 + 0x20) != 0) {
      iVar8 = *(int *)(*(int *)(extraout_r1 + 0x20) +
                      ((uint)*(ushort *)(extraout_r1 + 0x28) + iVar8) * 0x10);
      goto joined_r0x0c22b7e8;
    }
  }
  else {
    iVar8 = *(int *)(*(int *)(extraout_r1 + 0x24) + iVar8 * 8 + 4);
joined_r0x0c22b7e8:
    if (iVar8 != 0) {
      puStack_68 = (undefined1 *)&uStack_60;
      uVar11 = FUN_0c211018(*(undefined4 *)((unaff_r5 >> 0x1e) + 0x10),auStack_b0);
      goto LAB_0c22b7ca;
    }
  }
  uVar11 = 0x2cbe1cdc;
  puStack_68 = (undefined1 *)&uStack_60;
LAB_0c22b7ca:
  FUN_0c22af08(unaff_r5 >> 0x1e,0x2cbe1e84,uVar11);
  return;
}


