// FUN_0cb62c22 @ 0xcb62c22  (thumb)

void FUN_0cb62c22(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  ushort uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  FUN_0cb66260(param_1,param_2,4,param_4,param_4);
  FUN_0cb5fc0c(param_1 + 0x48,param_2);
  if (*(int *)(param_1 + 4) == 0) {
    uVar3 = 0x104;
LAB_0cb62cc8:
    FUN_0cb62414(param_1,param_2,0,0,uVar3,0x70);
    return;
  }
  uVar6 = *(ushort *)(param_2 + 0x14);
  if ((int)((uint)*(byte *)(param_2 + 0x17) << 0x1f) < 0) {
LAB_0cb62c9c:
    if (uVar6 == 0xc35) goto LAB_0cb62ca4;
  }
  else if ((uVar6 != 0x1002) && (uVar6 >> 10 != 0x3f)) {
    uVar5 = FUN_0cb6aa60(uVar6);
    uVar3 = 1;
    bVar1 = *(byte *)(param_1 + (uVar5 >> 3) + 0xb1);
    FUN_0cb664a4(param_1,uVar6);
    if (((uint)bVar1 & 1 << (uVar5 & 7)) == 0) {
      FUN_0cb5f1e4(0x2cd1d4d8,*(undefined2 *)(param_2 + 0x14));
      goto LAB_0cb62cc8;
    }
    uVar6 = *(ushort *)(param_2 + 0x14);
    goto LAB_0cb62c9c;
  }
  if (*(char *)(param_2 + 0x16) != -1) {
    if (*(int *)(param_1 + 0x60) == 0) {
      *(int *)(param_1 + 0x60) = param_2;
    }
    puVar7 = *(undefined4 **)(param_1 + 0x60);
joined_r0x0cb6230e:
    if (puVar7 == (undefined4 *)0x0) {
      FUN_0cb66260(param_1,0,1,0,0);
      return;
    }
    if (*(char *)(param_1 + 0x149) == '\0') {
      FUN_0cb66260(param_1,puVar7,1,0,0);
      return;
    }
    iVar4 = FUN_0cb62104(param_1,puVar7[2],*(undefined1 *)((int)puVar7 + 0x16),
                         *(undefined2 *)(puVar7 + 5));
    if (iVar4 != 0) {
      FUN_0cb66260(param_1,puVar7,2,0,0);
      return;
    }
    iVar4 = *(int *)(param_1 + 0x48);
    if (iVar4 != 0) {
      do {
        if (*(int *)(param_1 + 0x60) == iVar4) break;
        if (*(short *)(iVar4 + 0x14) == 0xc03) {
          FUN_0cb66260(param_1,puVar7,3,0,0);
          return;
        }
        iVar4 = *(int *)(iVar4 + -8);
      } while (iVar4 != 0);
    }
    FUN_0cb66260(param_1,puVar7,0,0,0);
    puVar8 = *(undefined4 **)(param_1 + 0x60);
    if ((*(byte *)((int)puVar8 + 0x17) & 6) == 0) goto code_r0x0cb62364;
    goto LAB_0cb62370;
  }
LAB_0cb62ca4:
  FUN_0cb615d0(param_1,param_2);
  FUN_0cb62414(param_1,param_2,0,0,0,0x7b);
  return;
code_r0x0cb62364:
  FUN_0cb6cea8(param_1);
  puVar7 = *(undefined4 **)(param_1 + 0x60);
  if (puVar7 == puVar8) {
LAB_0cb62370:
    *(undefined4 *)(param_1 + 0x60) = puVar8[-2];
    puVar2 = (undefined1 *)FUN_0cbb5f3c(4);
    *puVar2 = 0;
    *(undefined2 *)(puVar2 + 2) = *(undefined2 *)(puVar8 + 5);
    uVar3 = FUN_0cb60258(uRam2014f51c,0xdac,1,0xcb628f1,puVar2,0x2cd1d4d0,1);
    *puVar8 = uVar3;
    FUN_0cb615d0(param_1,puVar8);
    puVar7 = *(undefined4 **)(param_1 + 0x60);
    *(char *)(param_1 + 0x149) = *(char *)(param_1 + 0x149) + -1;
  }
  goto joined_r0x0cb6230e;
}


