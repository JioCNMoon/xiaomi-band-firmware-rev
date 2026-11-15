//  @ 0xc37fb54  (thumb)

undefined4 * FUN_0c37fb54(int param_1,undefined1 param_2)

{
  ushort uVar1;
  undefined4 *puVar2;
  int iVar3;
  bool bVar4;
  undefined4 uVar5;
  int iStack_30;
  byte abStack_2c [4];
  uint uStack_28;
  
  uVar1 = *(ushort *)(param_1 + 0xc);
  uVar5 = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
  puVar2 = (undefined4 *)func_0x0c4916d8(0x5c);
  puVar2[1] = uVar5;
  *puVar2 = 0x2c743300;
  func_0x0c469242(puVar2 + 2,param_1);
  iStack_30 = puVar2[2];
  puVar2[5] = 0;
  puVar2[6] = 0;
  puVar2[7] = 0;
  puVar2[8] = 0;
  puVar2[9] = 0;
  puVar2[10] = 0;
  puVar2[0xb] = 0;
  puVar2[0xc] = 0;
  puVar2[0xd] = 0;
  puVar2[0xe] = 0;
  puVar2[0xf] = 0;
  puVar2[0x10] = 0;
  puVar2[0x11] = 0;
  puVar2[0x12] = 0;
  puVar2[0x13] = 0;
  puVar2[0x14] = 0;
  puVar2[0x15] = 0;
  *(byte *)((int)puVar2 + 0x59) = (byte)uVar1 & 1;
  *(undefined1 *)(puVar2 + 0x16) = param_2;
  *(byte *)((int)puVar2 + 0x5a) = (byte)(((uint)uVar1 << 0x1c) >> 0x1f);
  func_0x0c076d6a();
  func_0x0c07813e(abStack_2c,iStack_30 + 0x98);
  if (-1 < (int)((uint)abStack_2c[0] << 0x1f)) {
    uStack_28 = (uint)(abStack_2c[0] >> 1);
  }
  if (uStack_28 == 1) {
    iVar3 = func_0x0c4593c0(abStack_2c,0x2c65c437);
    bVar4 = iVar3 == 0;
  }
  else {
    bVar4 = false;
  }
  *(byte *)((int)puVar2 + 0x5b) = bVar4 ^ 1;
  func_0x0c0761d8(abStack_2c);
  func_0x0c06f082(&iStack_30);
  *(undefined4 **)(*(int *)(param_1 + 0x24) + 4) = puVar2;
  *(undefined4 **)(param_1 + 0x24) = puVar2;
  return puVar2;
}


