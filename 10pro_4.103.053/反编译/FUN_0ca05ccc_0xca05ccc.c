// FUN_0ca05ccc @ 0xca05ccc  (thumb)

int FUN_0ca05ccc(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  int iStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  
  func_0x0cbbb510(param_3,0,0x68);
  *(undefined4 *)(param_3 + 8) = 0x1ff;
  if (*(char *)(param_2 + 2) == '\0') {
    *(undefined4 *)(param_3 + 8) = 0x41ff;
  }
  else {
    puVar1 = (undefined4 *)FUN_0ca42be8(0x120);
    if (puVar1 == (undefined4 *)0x0) {
      return -0xc;
    }
    iVar2 = FUN_0ca0c9a4(param_2,puVar1);
    if ((iVar2 != 0) && (iVar2 = FUN_0ca05b80(), iVar2 < 0)) {
      FUN_0ca42c48(puVar1);
      return iVar2;
    }
    if ((int)((uint)*(byte *)(puVar1 + 3) << 0x1b) < 0) {
      uVar3 = *(uint *)(param_3 + 8) | 0x4000;
    }
    else {
      uVar3 = *(uint *)(param_3 + 8) | 0x8000;
    }
    *(uint *)(param_3 + 8) = uVar3;
    uVar4 = puVar1[1];
    *(undefined4 *)(param_3 + 0x20) = *puVar1;
    *(undefined4 *)(param_3 + 0x24) = uVar4;
    func_0x0cbbb510(&iStack_44,0,0x2c);
    iStack_30 = (*(ushort *)(puVar1 + 2) >> 9) + 0x50;
    iStack_34 = (((uint)*(ushort *)(puVar1 + 2) << 0x17) >> 0x1c) - 1;
    uStack_38 = *(ushort *)(puVar1 + 2) & 0x1f;
    uStack_3c = (uint)(*(ushort *)((int)puVar1 + 10) >> 0xb);
    uStack_40 = ((uint)*(ushort *)((int)puVar1 + 10) << 0x15) >> 0x1a;
    iStack_44 = (*(ushort *)((int)puVar1 + 10) & 0x1f) << 1;
    uVar5 = FUN_0ca532bc(&iStack_44);
    *(undefined8 *)(param_3 + 0x38) = uVar5;
    *(undefined8 *)(param_3 + 0x28) = uVar5;
    *(undefined8 *)(param_3 + 0x48) = uVar5;
    uVar3 = (uint)*(short *)(param_1 + 0xc);
    iVar2 = uVar3 + *(uint *)(param_3 + 0x20);
    *(short *)(param_3 + 0x58) = *(short *)(param_1 + 0xc);
    uVar5 = FUN_0ca9dcb8(iVar2 + -1,
                         (*(int *)(param_3 + 0x24) +
                         ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar3,*(uint *)(param_3 + 0x20))) -
                         (uint)(iVar2 == 0),uVar3,(int)uVar3 >> 0x1f);
    *(undefined8 *)(param_3 + 0x60) = uVar5;
    FUN_0ca42c48(puVar1);
  }
  return 0;
}


