// FUN_0c759724 @ 0xc759724  (thumb)

void FUN_0c759724(int param_1,undefined4 param_2,int param_3)

{
  short sVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint *puVar6;
  uint *puVar7;
  ushort *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined2 auStack_2a [3];
  
  puVar7 = *(uint **)(param_3 + 0xc);
  if ((param_1 != 0) && (puVar6 = puRam2013c2cc, puRam2013c2cc != (uint *)0x0)) {
    do {
      if ((*puVar6 < 2) && (puVar6[1] == *puVar7)) {
        puVar9 = (undefined4 *)puVar6[2];
        if (7 < (byte)puVar7[1]) {
          uVar10 = 0xe;
          goto LAB_0c759760;
        }
        uVar10 = (uint)*(byte *)((byte)puVar7[1] + 0x2cda0304);
        if (*puVar6 == 0) {
          if (uVar10 != 0) goto LAB_0c759760;
          uVar2 = *(ushort *)((int)puVar7 + 6);
          if ((uVar2 != 0) && (*(ushort *)((int)puVar9 + 6) < uVar2)) {
            *(ushort *)((int)puVar7 + 6) = uVar2 - *(ushort *)((int)puVar9 + 6);
            uVar5 = ctrl_data_init();
            *puVar9 = uVar5;
            *(undefined2 *)(puVar9 + 1) = *(undefined2 *)((int)puVar7 + 6);
            func_0x0c4c8db0(uVar5,(int)puVar7 + *(ushort *)((int)puVar9 + 6) + 8);
          }
          uVar5 = 0xf1;
        }
        else {
          if (uVar10 != 0) goto LAB_0c759760;
          uVar5 = 0xf2;
        }
        uVar10 = puVar6[4];
        if ((((*(char *)(uVar10 + 0x14) != '\x04') ||
             (iVar3 = FUN_0c130b48(uVar10 + 4,0x2cda0468,0xc), iVar3 != 0)) ||
            (*(char *)(uVar10 + 0x12) != cRam2cda0476)) ||
           (*(char *)(uVar10 + 0x13) != cRam2cda0477)) {
          FUN_0c72af30(0x2013c2cc,puVar6);
          sVar1 = *(short *)(puVar9 + 2);
          uVar10 = 0;
          goto joined_r0x0c7597c8;
        }
        if (*(short *)(uVar10 + 0x10) == 0x2902) {
          auStack_2a[0] = (undefined2)puVar6[5];
          uVar2 = *(ushort *)((int)puVar9 + 0xe);
          iVar3 = iRam2013c2d4;
          goto joined_r0x0c75985a;
        }
        uVar10 = 0;
        goto LAB_0c759760;
      }
      puVar6 = (uint *)puVar6[-1];
    } while (puVar6 != (uint *)0x0);
  }
  goto LAB_0c759788;
joined_r0x0c75985a:
  if (iVar3 == 0) goto LAB_0c7598bc;
  iVar4 = FUN_0c72af8c(iVar3 + 0x10,0,2,auStack_2a);
  if (iVar4 != 0) {
    puVar8 = *(ushort **)(iVar3 + 0x18);
    FUN_0c72a0f0(0x2cc81c88);
    goto joined_r0x0c75989e;
  }
  iVar3 = *(int *)(iVar3 + -4);
  goto joined_r0x0c75985a;
joined_r0x0c75989e:
  if (puVar8 == (ushort *)0x0) goto LAB_0c7598ec;
  if (((char)*puVar8 == (char)uVar2) &&
     ((uint)*(byte *)((int)puVar8 + 1) == ((uint)uVar2 << 0x10) >> 0x18)) {
    if (*(int *)(puVar8 + 2) != iVar4) goto LAB_0c7598ba;
    goto LAB_0c7598bc;
  }
  puVar8 = *(ushort **)(puVar8 + -2);
  goto joined_r0x0c75989e;
LAB_0c7598ec:
  puVar8 = (ushort *)FUN_0c72add4(8);
  *puVar8 = uVar2;
  FUN_0c72adf0(iVar3 + 0x18,puVar8);
LAB_0c7598ba:
  *(int *)(puVar8 + 2) = iVar4;
LAB_0c7598bc:
  iVar3 = *(int *)(*(int *)puVar6[3] +
                   (uint)*(byte *)(((int *)puVar6[3])[1] + (uint)*(byte *)((int)puVar9 + 0xf) + -2)
                   * 0x20 + 0x18);
  uVar10 = (uint)(iVar3 << 0x1b) >> 0x1f;
  if (iVar3 << 0x1a < 0) {
    uVar10 = uVar10 | 2;
  }
  uVar10 = FUN_0c764890(puVar9,uVar5,*(undefined2 *)((int)puVar6 + 0x16),uVar10);
LAB_0c759760:
  FUN_0c72af30(0x2013c2cc,puVar6);
  sVar1 = *(short *)(puVar9 + 2);
joined_r0x0c7597c8:
  if (sVar1 == 0) {
    status_init(*puVar9);
    status_init(puVar9);
  }
  else {
    if (*puVar6 == 0) {
      uVar5 = 0xf1;
    }
    else {
      uVar5 = 0xf2;
    }
    FUN_0c76438c(puVar9,uVar5,uVar10);
  }
  status_init(puVar6 + -1);
  puVar7 = *(uint **)(param_3 + 0xc);
LAB_0c759788:
  status_init(puVar7);
  status_init(param_3);
  return;
}


