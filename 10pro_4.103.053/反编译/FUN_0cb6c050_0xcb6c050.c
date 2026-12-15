// FUN_0cb6c050 @ 0xcb6c050  (thumb)

void FUN_0cb6c050(int param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 *puVar5;
  int iVar6;
  ushort uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  cVar2 = *(char *)(param_1 + 0x121);
  if (param_2 == 1) {
    if (cVar2 == '\0') {
      *(undefined1 *)(param_1 + 0x121) = 0x83;
      uVar4 = *(uint *)(param_1 + 0x8c);
    }
    else if (cVar2 == '\x02') {
      *(undefined1 *)(param_1 + 0x121) = 0x94;
      uVar4 = *(uint *)(param_1 + 0x8c);
    }
    else {
      uVar4 = *(uint *)(param_1 + 0x8c);
    }
    if ((int)(uVar4 << 0x19) < 0) {
      *(uint *)(param_1 + 0x8c) = uVar4 & 0xffffffbf;
      FUN_0cb6bec8(param_1,0,*(undefined1 *)(param_1 + 0x123),*(undefined1 *)(param_1 + 0x124),
                   *(undefined1 *)(param_1 + 0x125),*(undefined1 *)(param_1 + 0x126));
    }
  }
  else if (cVar2 == '\x03') {
    *(undefined1 *)(param_1 + 0x121) = 0x58;
  }
  else if (cVar2 == '\x04') {
    *(undefined1 *)(param_1 + 0x121) = 0x62;
  }
  puVar5 = (undefined1 *)FUN_0cbb5f3c(2);
  *puVar5 = 0;
  puVar5[1] = (char)param_2;
  FUN_0cb6ab18(0,0,puVar5,2,0x7c);
  puVar5 = (undefined1 *)FUN_0cbb5f3c(1);
  *puVar5 = (char)param_2;
  iVar6 = FUN_0cb62bdc(puVar5,0,0x887a00a);
  FUN_0cb66260(param_1,iVar6,4,0,0);
  FUN_0cb5fc0c(param_1 + 0x48,iVar6);
  if (*(int *)(param_1 + 4) == 0) {
    uVar3 = 0x104;
LAB_0cb62cc8:
    FUN_0cb62414(param_1,iVar6,0,0,uVar3,0x70);
    return;
  }
  uVar7 = *(ushort *)(iVar6 + 0x14);
  if ((int)((uint)*(byte *)(iVar6 + 0x17) << 0x1f) < 0) {
LAB_0cb62c9c:
    if (uVar7 == 0xc35) goto LAB_0cb62ca4;
  }
  else if ((uVar7 != 0x1002) && (uVar7 >> 10 != 0x3f)) {
    uVar4 = FUN_0cb6aa60(uVar7);
    uVar3 = 1;
    bVar1 = *(byte *)(param_1 + (uVar4 >> 3) + 0xb1);
    FUN_0cb664a4(param_1,uVar7);
    if (((uint)bVar1 & 1 << (uVar4 & 7)) == 0) {
      FUN_0cb5f1e4(0x2cd1d4d8,*(undefined2 *)(iVar6 + 0x14));
      goto LAB_0cb62cc8;
    }
    uVar7 = *(ushort *)(iVar6 + 0x14);
    goto LAB_0cb62c9c;
  }
  if (*(char *)(iVar6 + 0x16) != -1) {
    if (*(int *)(param_1 + 0x60) == 0) {
      *(int *)(param_1 + 0x60) = iVar6;
    }
    puVar8 = *(undefined4 **)(param_1 + 0x60);
joined_r0x0cb6230e:
    if (puVar8 == (undefined4 *)0x0) {
      FUN_0cb66260(param_1,0,1,0,0);
      return;
    }
    if (*(char *)(param_1 + 0x149) == '\0') {
      FUN_0cb66260(param_1,puVar8,1,0,0);
      return;
    }
    iVar6 = FUN_0cb62104(param_1,puVar8[2],*(undefined1 *)((int)puVar8 + 0x16),
                         *(undefined2 *)(puVar8 + 5));
    if (iVar6 != 0) {
      FUN_0cb66260(param_1,puVar8,2,0,0);
      return;
    }
    iVar6 = *(int *)(param_1 + 0x48);
    if (iVar6 != 0) {
      do {
        if (*(int *)(param_1 + 0x60) == iVar6) break;
        if (*(short *)(iVar6 + 0x14) == 0xc03) {
          FUN_0cb66260(param_1,puVar8,3,0,0);
          return;
        }
        iVar6 = *(int *)(iVar6 + -8);
      } while (iVar6 != 0);
    }
    FUN_0cb66260(param_1,puVar8,0,0,0);
    puVar9 = *(undefined4 **)(param_1 + 0x60);
    if ((*(byte *)((int)puVar9 + 0x17) & 6) == 0) goto code_r0x0cb62364;
    goto LAB_0cb62370;
  }
LAB_0cb62ca4:
  FUN_0cb615d0(param_1,iVar6);
  FUN_0cb62414(param_1,iVar6,0,0,0,0x7b);
  return;
code_r0x0cb62364:
  FUN_0cb6cea8(param_1);
  puVar8 = *(undefined4 **)(param_1 + 0x60);
  if (puVar8 == puVar9) {
LAB_0cb62370:
    *(undefined4 *)(param_1 + 0x60) = puVar9[-2];
    puVar5 = (undefined1 *)FUN_0cbb5f3c(4);
    *puVar5 = 0;
    *(undefined2 *)(puVar5 + 2) = *(undefined2 *)(puVar9 + 5);
    uVar3 = FUN_0cb60258(uRam2014f51c,0xdac,1,&UNK_0cb628f1,puVar5,0x2cd1d4d0,1);
    *puVar9 = uVar3;
    FUN_0cb615d0(param_1,puVar9);
    puVar8 = *(undefined4 **)(param_1 + 0x60);
    *(char *)(param_1 + 0x149) = *(char *)(param_1 + 0x149) + -1;
  }
  goto joined_r0x0cb6230e;
}


