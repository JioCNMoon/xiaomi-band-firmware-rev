// FUN_0c3a2b8c @ 0xc3a2b8c  (thumb)

undefined4 FUN_0c3a2b8c(int param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  float fVar7;
  
  iVar3 = *(int *)(param_1 + 4);
  puVar2 = (undefined4 *)(*(int *)(iVar3 + 0x78) + 0x30);
  if (1 < (ushort)(*(short *)(*(int *)(iVar3 + 0x70) + 8) - 0x2c4U)) {
    puVar2 = (undefined4 *)(*(int *)(iVar3 + 0x78) + 0x2c);
  }
  *(undefined4 *)(iVar3 + 0x88) = *puVar2;
  *(undefined1 *)(*(int *)(param_1 + 4) + 0x84) = 10;
  iVar3 = *(int *)(param_1 + 4);
  uVar4 = *(uint *)(iVar3 + 0x88);
  if (uVar4 < 0xf4241) {
    if (uVar4 < 0x186a1) {
      if (1000 < uVar4) {
        *(uint *)(iVar3 + 0x88) = uVar4 + 5;
        iVar3 = *(int *)(param_1 + 4);
        uVar4 = *(uint *)(iVar3 + 0x88);
      }
    }
    else {
      *(uint *)(iVar3 + 0x88) = uVar4 + 0x32;
      iVar3 = *(int *)(param_1 + 4);
      uVar4 = *(uint *)(iVar3 + 0x88);
    }
  }
  else {
    *(uint *)(iVar3 + 0x88) = uVar4 + 500;
    iVar3 = *(int *)(param_1 + 4);
    uVar4 = *(uint *)(iVar3 + 0x88);
  }
  fVar7 = ((float)uVar4 / (float)*(uint *)(iVar3 + 0x1c)) * 100.0;
  *(uint *)(iVar3 + 0x90) = (uint)(0.0 < fVar7) * (int)fVar7;
  uVar5 = *(uint *)(param_1 + 0x10);
  uVar4 = *(uint *)(*(int *)(param_1 + 4) + 0x90);
  if (uVar5 <= uVar4) {
    *(uint *)(*(int *)(param_1 + 4) + 0x90) = uVar5;
    bVar1 = *(byte *)(param_1 + 0xc);
    if (bVar1 < 4) {
      *(byte *)(param_1 + 0xc) = bVar1 + 1;
      uVar5 = (uint)*(byte *)((uint)bVar1 + param_1 + 8);
      *(uint *)(param_1 + 0x10) = uVar5;
      if (uVar5 <= uVar4) {
        *(uint *)(*(int *)(param_1 + 4) + 0x90) = uVar5;
        uVar4 = (uint)*(byte *)(param_1 + 0xc);
        if (uVar4 < 4) {
          uVar6 = uVar4 + 1 & 0xff;
          *(char *)(param_1 + 0xc) = (char)(uVar4 + 1);
          uVar5 = (uint)*(byte *)(param_1 + uVar4 + 8);
        }
        else {
          uVar5 = uVar5 + 0x32;
          uVar6 = uVar4;
        }
        *(uint *)(param_1 + 0x10) = uVar5;
        FUN_0c130d20(6,0x2cb78a4c,0x2cb78308,0x2cb78714,uVar5,uVar6);
        uVar5 = *(uint *)(param_1 + 0x10);
      }
    }
    else {
      uVar5 = uVar5 + 0x32;
      *(uint *)(param_1 + 0x10) = uVar5;
    }
    FUN_0c130d20(6,0x2cb78a68,0x2cb78308,0x2cb78714,*(undefined4 *)(*(int *)(param_1 + 4) + 0x90),
                 uVar5);
    iVar3 = *(int *)(param_1 + 4);
    if (*(uint *)(iVar3 + 0x90) < 0x65) {
      *(undefined4 *)(iVar3 + 0x8c) = *(undefined4 *)(*(int *)(iVar3 + 0x70) + 0x14);
      return 1;
    }
  }
  return 0;
}


