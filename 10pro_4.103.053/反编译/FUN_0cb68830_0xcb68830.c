// FUN_0cb68830 @ 0xcb68830  (thumb)

void FUN_0cb68830(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined1 *puVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  byte bVar6;
  ushort uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  
  bVar1 = *(byte *)(param_2 + 1);
  uVar10 = (uint)bVar1;
  if (2 < uVar10) {
    return;
  }
  uVar5 = *(undefined4 *)(param_2 + 7);
  *(undefined4 *)((int)param_1 + uVar10 * 8 + 0xf1) = *(undefined4 *)(param_2 + 3);
  *(undefined4 *)((int)param_1 + uVar10 * 8 + 0xf5) = uVar5;
  if (uVar10 == 0) {
    if ((int)((uint)*(byte *)(param_2 + 7) << 0x19) < 0) {
      bVar6 = *(byte *)(param_1 + 0x52) | 1;
    }
    else {
      bVar6 = *(byte *)(param_1 + 0x52) & 0xfe;
    }
    *(byte *)(param_1 + 0x52) = bVar6;
    if ((int)((uint)*(byte *)(param_2 + 7) << 0x1a) < 0) {
      bVar6 = bVar6 & 0xfd;
    }
    else {
      bVar6 = bVar6 | 2;
    }
    *(byte *)(param_1 + 0x52) = bVar6;
    FUN_0cb69930(param_1,*param_1,4,bVar6,param_4);
  }
  if (*(byte *)(param_2 + 2) <= uVar10) {
    return;
  }
  pcVar3 = (char *)FUN_0cbb5f3c(1);
  *pcVar3 = bVar1 + 1;
  iVar4 = FUN_0cb62bdc(pcVar3,0,0x42879004);
  FUN_0cb66260(param_1,iVar4,4,0,0);
  FUN_0cb5fc0c(param_1 + 0x12,iVar4);
  if (param_1[1] == 0) {
    uVar5 = 0x104;
LAB_0cb62cc8:
    FUN_0cb62414(param_1,iVar4,0,0,uVar5,0x70);
    return;
  }
  uVar7 = *(ushort *)(iVar4 + 0x14);
  if ((int)((uint)*(byte *)(iVar4 + 0x17) << 0x1f) < 0) {
LAB_0cb62c9c:
    if (uVar7 == 0xc35) goto LAB_0cb62ca4;
  }
  else if ((uVar7 != 0x1002) && (uVar7 >> 10 != 0x3f)) {
    uVar10 = FUN_0cb6aa60(uVar7);
    uVar5 = 1;
    bVar1 = *(byte *)((int)param_1 + (uVar10 >> 3) + 0xb1);
    FUN_0cb664a4(param_1,uVar7);
    if (((uint)bVar1 & 1 << (uVar10 & 7)) == 0) {
      FUN_0cb5f1e4(0x2cd1d4d8,*(undefined2 *)(iVar4 + 0x14));
      goto LAB_0cb62cc8;
    }
    uVar7 = *(ushort *)(iVar4 + 0x14);
    goto LAB_0cb62c9c;
  }
  if (*(char *)(iVar4 + 0x16) != -1) {
    if (param_1[0x18] == 0) {
      param_1[0x18] = iVar4;
    }
    puVar8 = (undefined4 *)param_1[0x18];
joined_r0x0cb6230e:
    if (puVar8 == (undefined4 *)0x0) {
      FUN_0cb66260(param_1,0,1,0,0);
      return;
    }
    if (*(char *)((int)param_1 + 0x149) == '\0') {
      FUN_0cb66260(param_1,puVar8,1,0,0);
      return;
    }
    iVar4 = FUN_0cb62104(param_1,puVar8[2],*(undefined1 *)((int)puVar8 + 0x16),
                         *(undefined2 *)(puVar8 + 5));
    if (iVar4 != 0) {
      FUN_0cb66260(param_1,puVar8,2,0,0);
      return;
    }
    iVar4 = param_1[0x12];
    if (iVar4 != 0) {
      do {
        if (param_1[0x18] == iVar4) break;
        if (*(short *)(iVar4 + 0x14) == 0xc03) {
          FUN_0cb66260(param_1,puVar8,3,0,0);
          return;
        }
        iVar4 = *(int *)(iVar4 + -8);
      } while (iVar4 != 0);
    }
    FUN_0cb66260(param_1,puVar8,0,0,0);
    puVar9 = (undefined4 *)param_1[0x18];
    if ((*(byte *)((int)puVar9 + 0x17) & 6) == 0) goto code_r0x0cb62364;
    goto LAB_0cb62370;
  }
LAB_0cb62ca4:
  FUN_0cb615d0(param_1,iVar4);
  FUN_0cb62414(param_1,iVar4,0,0,0,0x7b);
  return;
code_r0x0cb62364:
  FUN_0cb6cea8(param_1);
  puVar8 = (undefined4 *)param_1[0x18];
  if (puVar8 == puVar9) {
LAB_0cb62370:
    param_1[0x18] = puVar9[-2];
    puVar2 = (undefined1 *)FUN_0cbb5f3c(4);
    *puVar2 = 0;
    *(undefined2 *)(puVar2 + 2) = *(undefined2 *)(puVar9 + 5);
    uVar5 = FUN_0cb60258(uRam2014f51c,0xdac,1,&UNK_0cb628f1,puVar2,0x2cd1d4d0,1);
    *puVar9 = uVar5;
    FUN_0cb615d0(param_1,puVar9);
    puVar8 = (undefined4 *)param_1[0x18];
    *(char *)((int)param_1 + 0x149) = *(char *)((int)param_1 + 0x149) + -1;
  }
  goto joined_r0x0cb6230e;
}


