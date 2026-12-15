// FUN_0cb6e388 @ 0xcb6e388  (thumb)

void FUN_0cb6e388(int param_1,undefined2 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  byte bVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined4 uVar7;
  ushort uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  
  iVar5 = FUN_0cb6f050(param_1,*param_2,param_3,param_4,param_4);
  if (iVar5 == 0) {
    puVar6 = (undefined2 *)FUN_0cbb5f3c(4);
    uVar7 = 0x5ba2e021;
    *puVar6 = *param_2;
    *(undefined1 *)(puVar6 + 1) = 0x3b;
  }
  else {
    puVar6 = (undefined2 *)FUN_0cbb5f3c(0xe);
    *puVar6 = *param_2;
    uVar7 = 0x5b8be020;
    puVar6[1] = param_2[1];
    puVar6[2] = param_2[2];
    puVar6[3] = param_2[3];
    uVar1 = param_2[4];
    *(undefined4 *)(puVar6 + 5) = 0xa000a;
    puVar6[4] = uVar1;
  }
  iVar5 = FUN_0cb62bdc(puVar6,iVar5,uVar7);
  FUN_0cb66260(param_1,iVar5,4,0,0);
  FUN_0cb5fc0c(param_1 + 0x48,iVar5);
  if (*(int *)(param_1 + 4) == 0) {
    uVar7 = 0x104;
LAB_0cb62cc8:
    FUN_0cb62414(param_1,iVar5,0,0,uVar7,0x70);
    return;
  }
  uVar8 = *(ushort *)(iVar5 + 0x14);
  if ((int)((uint)*(byte *)(iVar5 + 0x17) << 0x1f) < 0) {
LAB_0cb62c9c:
    if (uVar8 == 0xc35) goto LAB_0cb62ca4;
  }
  else if ((uVar8 != 0x1002) && (uVar8 >> 10 != 0x3f)) {
    uVar4 = FUN_0cb6aa60(uVar8);
    uVar7 = 1;
    bVar2 = *(byte *)(param_1 + (uVar4 >> 3) + 0xb1);
    FUN_0cb664a4(param_1,uVar8);
    if (((uint)bVar2 & 1 << (uVar4 & 7)) == 0) {
      FUN_0cb5f1e4(0x2cd1d4d8,*(undefined2 *)(iVar5 + 0x14));
      goto LAB_0cb62cc8;
    }
    uVar8 = *(ushort *)(iVar5 + 0x14);
    goto LAB_0cb62c9c;
  }
  if (*(char *)(iVar5 + 0x16) != -1) {
    if (*(int *)(param_1 + 0x60) == 0) {
      *(int *)(param_1 + 0x60) = iVar5;
    }
    puVar9 = *(undefined4 **)(param_1 + 0x60);
joined_r0x0cb6230e:
    if (puVar9 == (undefined4 *)0x0) {
      FUN_0cb66260(param_1,0,1,0,0);
      return;
    }
    if (*(char *)(param_1 + 0x149) == '\0') {
      FUN_0cb66260(param_1,puVar9,1,0,0);
      return;
    }
    iVar5 = FUN_0cb62104(param_1,puVar9[2],*(undefined1 *)((int)puVar9 + 0x16),
                         *(undefined2 *)(puVar9 + 5));
    if (iVar5 != 0) {
      FUN_0cb66260(param_1,puVar9,2,0,0);
      return;
    }
    iVar5 = *(int *)(param_1 + 0x48);
    if (iVar5 != 0) {
      do {
        if (*(int *)(param_1 + 0x60) == iVar5) break;
        if (*(short *)(iVar5 + 0x14) == 0xc03) {
          FUN_0cb66260(param_1,puVar9,3,0,0);
          return;
        }
        iVar5 = *(int *)(iVar5 + -8);
      } while (iVar5 != 0);
    }
    FUN_0cb66260(param_1,puVar9,0,0,0);
    puVar10 = *(undefined4 **)(param_1 + 0x60);
    if ((*(byte *)((int)puVar10 + 0x17) & 6) == 0) goto code_r0x0cb62364;
    goto LAB_0cb62370;
  }
LAB_0cb62ca4:
  FUN_0cb615d0(param_1,iVar5);
  FUN_0cb62414(param_1,iVar5,0,0,0,0x7b);
  return;
code_r0x0cb62364:
  FUN_0cb6cea8(param_1);
  puVar9 = *(undefined4 **)(param_1 + 0x60);
  if (puVar9 == puVar10) {
LAB_0cb62370:
    *(undefined4 *)(param_1 + 0x60) = puVar10[-2];
    puVar3 = (undefined1 *)FUN_0cbb5f3c(4);
    *puVar3 = 0;
    *(undefined2 *)(puVar3 + 2) = *(undefined2 *)(puVar10 + 5);
    uVar7 = FUN_0cb60258(uRam2014f51c,0xdac,1,&UNK_0cb628f1,puVar3,0x2cd1d4d0,1);
    *puVar10 = uVar7;
    FUN_0cb615d0(param_1,puVar10);
    puVar9 = *(undefined4 **)(param_1 + 0x60);
    *(char *)(param_1 + 0x149) = *(char *)(param_1 + 0x149) + -1;
  }
  goto joined_r0x0cb6230e;
}


