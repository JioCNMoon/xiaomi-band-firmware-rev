// FUN_0c563acc @ 0xc563acc  (thumb)

undefined4 FUN_0c563acc(int *param_1)

{
  uint uVar1;
  int iVar2;
  undefined1 *puVar3;
  byte *pbVar4;
  undefined1 *puVar5;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  undefined1 *puVar10;
  undefined1 uVar11;
  int iStack_198;
  undefined1 auStack_194 [20];
  undefined1 uStack_180;
  undefined1 uStack_17f;
  undefined2 uStack_17e;
  undefined2 uStack_178;
  undefined1 uStack_170;
  byte *pbStack_16c;
  undefined1 uStack_168;
  byte bStack_167;
  undefined2 uStack_166;
  undefined1 uStack_164;
  undefined1 *puVar6;
  
  uVar1 = FUN_0c563810();
  if (uVar1 == 6) {
    return 0xffffffff;
  }
  if (param_1[3] == 0) {
    FUN_0ca4ef40(3,0,0x2cc30310,0x2cc2ff14);
    return 0xffffffff;
  }
  uVar11 = (undefined1)uVar1;
  uVar8 = uVar1;
  switch(uVar1) {
  case 0:
    uVar8 = 1;
    break;
  case 1:
    break;
  case 2:
    uVar11 = 0;
    break;
  case 3:
    uVar11 = 1;
    uVar8 = 2;
    break;
  case 4:
    uVar11 = 0;
    uVar8 = 3;
    break;
  case 5:
    uVar11 = 1;
    uVar8 = 3;
    break;
  default:
    goto LAB_0c563c84;
  }
  func_0x0c596e18(&uStack_180,0,0x160);
  iVar9 = *param_1;
  uStack_178 = 2;
  _uStack_180 = CONCAT22(0x12,CONCAT11(uVar11,0x10));
  FUN_0c56317c(iVar9);
  pbVar4 = *(byte **)(iVar9 + 8);
  while( true ) {
    if (pbVar4 == *(byte **)(iVar9 + 0xc)) {
      FUN_0ca4ef40(3,0,0x2cc30380,0x2cc2ff14,uVar1);
      return 0xffffffff;
    }
    if (*pbVar4 == uVar1) break;
    pbVar4 = pbVar4 + 0x24;
  }
  iVar9 = *param_1;
  bStack_167 = pbVar4[0x20];
  uStack_170 = (undefined1)uVar8;
  FUN_0c56317c(iVar9);
  for (pbStack_16c = *(byte **)(iVar9 + 8); pbStack_16c != *(byte **)(iVar9 + 0xc);
      pbStack_16c = pbStack_16c + 0x24) {
    if (*pbStack_16c == uVar1) {
      pbStack_16c = pbStack_16c + 0x10;
      goto code_r0x0c563b68;
    }
  }
  pbStack_16c = (byte *)0x2ccef414;
code_r0x0c563b68:
  uVar1 = 1;
  uStack_166 = 0;
  uStack_168 = 1;
  uStack_164 = 0;
  iStack_198 = 0;
  iVar2 = FUN_0caaa664(&iStack_198,0x2ce42a40,&uStack_180);
  iVar9 = iStack_198;
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc30348,0x2cc2ff14);
    return 0xffffffff;
  }
  if (iStack_198 == 0) {
    puVar3 = (undefined1 *)0x0;
    puVar10 = (undefined1 *)0x0;
  }
  else {
    if (iStack_198 < 0) {
      FUN_0ca47fd4();
LAB_0c563c84:
      FUN_0ca4ef40(3,0,0x2cc30328,0x2cc2ff14,uVar1);
      return 0xffffffff;
    }
    puVar3 = (undefined1 *)FUN_0c9c1e5c(iStack_198);
    puVar10 = puVar3 + iVar9;
    if (puVar3 != puVar10) {
      puVar6 = puVar3;
      if (puVar3 == (undefined1 *)0x0) {
        if (puVar10 == (undefined1 *)0x1) goto code_r0x0c563bc0;
        puVar6 = (undefined1 *)0x1;
      }
      do {
        puVar5 = puVar6 + 1;
        *puVar6 = 0;
        puVar6 = puVar5;
      } while (puVar10 != puVar5);
    }
  }
code_r0x0c563bc0:
  FUN_0caa9eb8(auStack_194,puVar3,iStack_198);
  iVar9 = FUN_0caaa5ec(auStack_194,0x2ce42a40,&uStack_180);
  if (iVar9 == 0) {
    FUN_0ca4ef40(3,0,0x2cc30364,0x2cc2ff14);
    uVar7 = 0xffffffff;
  }
  else {
    uVar7 = 0;
    FUN_0c912f48(param_1[3],10,puVar3,iStack_198,0xc562645,param_1);
    param_1[2] = param_1[2] + 1;
  }
  if (puVar3 != (undefined1 *)0x0) {
    FUN_0c9c1eac(puVar3,(int)puVar10 - (int)puVar3);
    return uVar7;
  }
  return uVar7;
}


