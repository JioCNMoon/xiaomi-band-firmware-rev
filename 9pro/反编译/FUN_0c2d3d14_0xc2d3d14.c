// FUN_0c2d3d14 @ 0xc2d3d14  (thumb)

void FUN_0c2d3d14(int param_1)

{
  int *piVar1;
  int *piVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 auStack_178 [2];
  undefined2 uStack_170;
  undefined1 uStack_168;
  
  uVar6 = (uint)*(ushort *)(param_1 + 0x10);
  if (uVar6 == 0) {
    iVar4 = 0;
LAB_0c2d3d96:
    func_0x0c4349c0(auStack_178,0,0x150);
    auStack_178[0] = 0x131211;
    uVar3 = 8;
    uStack_170 = 8;
    if (iVar4 < (int)uVar6) {
      uVar3 = 3;
    }
    if (iVar4 < (int)uVar6) {
      uStack_168 = uVar3;
    }
    iVar4 = FUN_0c44f53e(auStack_178);
    if (iVar4 < 0) {
      FUN_0c06b0e8(3,0x2c6e03ff,0x2c68b3f7,0x2c6e0f4b);
    }
    FUN_0c2d3b58(1);
    return;
  }
  iVar5 = 0;
  iVar4 = 0;
LAB_0c2d3d34:
  for (piVar2 = piRam200a28b4; piVar1 = piRam200a1e8c, piVar2 != (int *)0x0;
      piVar2 = *(int **)((int)piVar2 + iRam200a28ac)) {
    if (*piVar2 == *(int *)(*(int *)(param_1 + 0x14) + iVar5 * 4)) {
      FUN_0c2cd0b4(piVar2);
      FUN_0c1d7ece(0x200a28ac,piVar2);
      iVar4 = iVar4 + 1;
      FUN_0c2ccbee(piVar2);
      piVar1 = piRam200a1e8c;
      break;
    }
  }
  do {
    if (piVar1 == (int *)0x0) break;
    if (*piVar1 == *(int *)(*(int *)(param_1 + 0x14) + iVar5 * 4)) {
      FUN_0c1d7ece(0x200a1e84);
      iVar4 = iVar4 + 1;
      FUN_0c2ccbee(piVar1);
      break;
    }
    piVar1 = *(int **)((int)piVar1 + iRam200a1e84);
  } while( true );
  iVar5 = iVar5 + 1;
  if ((int)uVar6 <= iVar5) goto LAB_0c2d3d96;
  goto LAB_0c2d3d34;
}


