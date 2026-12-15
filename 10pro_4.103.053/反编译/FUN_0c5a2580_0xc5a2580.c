// FUN_0c5a2580 @ 0xc5a2580  (thumb)

int FUN_0c5a2580(int param_1,byte *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined1 *puStack_14c;
  undefined1 *puStack_148;
  undefined1 *puStack_144;
  undefined1 *puStack_140;
  undefined1 *puStack_13c;
  undefined1 auStack_138 [260];
  int iStack_34;
  uint uStack_30;
  
  uVar7 = (uint)*param_2;
  if (uVar7 != 0xb) {
    return param_1;
  }
  uVar8 = (uint)*(byte *)(param_1 + 0xd);
  if (uVar8 < 0x3d) {
    if ((1 << (uVar8 & 0x1f) & *(uint *)(param_2 + (uint)(*(byte *)(param_1 + 0xd) >> 5) * 4 + 200))
        == 0) {
      return param_1;
    }
    if (param_2[8] == 0) {
      if (*(char *)(param_1 + 0x14) != '\0') {
        iVar2 = FUN_0ca4ef40(4,0,0x2cc36f0c,0x2cd68e90);
        return iVar2;
      }
      iVar2 = FUN_0ca4ef40(6,0,0x2cc36f28,0x2cd68e90);
      if (*(int *)(param_1 + 0x10) == 0) {
        iVar1 = FUN_0c9c1e5c(0x1a8);
        if (iVar1 == 0) {
          *(undefined4 *)(param_1 + 0x10) = 0;
          iVar2 = FUN_0ca4ef40(3,0,0x2cc36ed0,0x2cd68e90);
          return iVar2;
        }
        iVar2 = func_0x0c596e18(iVar1,0,0x1a8);
        *(int *)(param_1 + 0x10) = iVar1;
      }
      *(undefined1 *)(param_1 + 0x14) = 1;
      *(undefined4 *)(param_1 + 0x18) = 0;
      return iVar2;
    }
    if (param_2[8] != 1) {
      return param_1;
    }
    if (*(char *)(param_1 + 0x14) != '\0') {
      FUN_0ca4ef40(6,0,0x2cc36f58,0x2cd68e90);
      iVar2 = *(int *)(param_1 + 0x10);
      *(undefined1 *)(param_1 + 0x14) = 0;
      if (iVar2 != 0) {
        iVar2 = FUN_0c9c1eac(iVar2,0x1a8);
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      *(undefined4 *)(param_1 + 0x18) = 0;
      return iVar2;
    }
    iVar2 = FUN_0ca4ef40(4,0,0x2cc36f40,0x2cd68e90);
    return iVar2;
  }
  FUN_0ca47fd4();
  puVar3 = *(undefined4 **)(*(int *)(uVar7 + 0x74) + 0x74);
  iStack_34 = param_1;
  uStack_30 = uVar8;
  func_0x0c596e18(auStack_138,0,0xff);
  iVar2 = FUN_0c54c588(0x2cc36f70,auStack_138,0);
  if (iVar2 < 0) {
    puVar6 = (undefined4 *)FUN_0ca40254();
    uVar9 = FUN_0ca4e8c0(*puVar6);
    FUN_0ca4ef40(3,0,0x2cc36f9c,0x2cc36f90,0x2cc36f70,uVar9);
    *puVar3 = 0x47c5e680;
    return 0;
  }
  FUN_0ca4ef40(6,0,0x2cc36fb0,0x2cc36f90,auStack_138);
  puStack_14c = (undefined1 *)0x0;
  puVar4 = (undefined1 *)FUN_0ca4edf8(auStack_138,0x3a);
  if (puVar4 == (undefined1 *)0x0) {
    puStack_148 = puVar4;
    puStack_144 = puVar4;
    puStack_140 = puVar4;
    puStack_13c = puVar4;
    FUN_0ca61a5c(1,&puStack_148);
    puVar5 = puStack_148;
  }
  else {
    *puVar4 = 0;
    puVar5 = (undefined1 *)FUN_0ca48634(puVar4 + 1,&puStack_14c,10);
    if (puVar4 + 1 == puStack_14c) goto LAB_0c5a26dc;
  }
  uVar9 = FUN_0ca495cc(auStack_138,&puStack_14c);
  if (puStack_14c != auStack_138) {
    puStack_148 = (undefined1 *)0x0;
    puStack_144 = (undefined1 *)0x0;
    puStack_140 = (undefined1 *)0x0;
    puStack_13c = (undefined1 *)0x0;
    FUN_0ca61a5c(1,&puStack_148);
    if ((uint)-(int)puStack_144 < (uint)(puStack_148 <= puVar5 + 0x3f480)) {
      puVar3[2] = puVar5;
      puVar3[3] = 0;
      *puVar3 = uVar9;
      uVar10 = FUN_0ca9d35c(uVar9,puStack_148,
                            -(uint)(puStack_148 > puVar5 + 0x3f480) - (int)puStack_144);
      FUN_0ca4ef40(6,0,0x2cc36fc0,0x2cc36f90,uVar10,puVar5);
      return 1;
    }
  }
LAB_0c5a26dc:
  FUN_0ca4ef40(3,0,0x2cc36fd4,0x2cc36f90,auStack_138);
  *puVar3 = 0x47c5e680;
  return 0;
}


