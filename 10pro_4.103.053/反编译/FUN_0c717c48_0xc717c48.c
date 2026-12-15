// FUN_0c717c48 @ 0xc717c48  (thumb)

undefined4 FUN_0c717c48(byte *param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  ushort *puVar4;
  ushort *extraout_r1;
  byte *pbVar5;
  undefined1 auStack_3c [16];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  uint uStack_24;
  uint uStack_20;
  
  if (*param_1 != 0) {
    uStack_28 = 0x2cdd6bc4;
    uStack_24 = (uint)*param_1;
    uVar3 = FUN_0ca4ef40(3,0,0x2cc4d684,0x2cc452d0);
    return uVar3;
  }
  pbVar5 = *(byte **)(param_1 + 0x114);
  bVar1 = *pbVar5;
  if (bVar1 == 0x14) {
    if (pbVar5[1] != 4) goto LAB_0c717d04;
    uStack_28 = 0x2cdd6bc4;
    FUN_0ca4ef40(6,0,0x2cc7d448,0x2cc452d0);
    uStack_28 = 0x2cdd6bc4;
    FUN_0ca4ef40(6,0,0x2cc7d468,0x2cc452d0);
    uStack_24 = *(uint *)(pbVar5 + 0x18);
    uStack_28 = 0x2cdd6bc4;
    FUN_0ca4ef40(6,0,0x2cc7d490,0x2cc452d0);
    uStack_24 = *(uint *)(pbVar5 + 0x10);
    uStack_28 = 0x2cdd6bc4;
    FUN_0ca4ef40(6,0,0x2cc7d4bc,0x2cc452d0);
    puVar4 = *(ushort **)(pbVar5 + 0x14);
    if (puVar4 != (ushort *)0x0) {
      if (*puVar4 != 0x14) {
        uStack_28 = 0x2cdd6bc4;
        uStack_24 = (uint)*puVar4;
        uStack_20 = (uint)bVar1;
        uVar3 = FUN_0ca4ef40(3,0,0x2cc7d3e0,0x2cc452d0);
        return uVar3;
      }
      uVar3 = *(undefined4 *)(pbVar5 + 0x10);
      puVar4 = puVar4 + 1;
      goto FUN_0c715738;
    }
  }
  else {
    FUN_0ca3dfe4(0x2cc7d2f8,0xee,0);
LAB_0c717d04:
    FUN_0ca3dfe4(0x2cc7d2f8,0xef,0);
    puVar4 = extraout_r1;
  }
  uVar3 = *(undefined4 *)(pbVar5 + 0x10);
FUN_0c715738:
  puVar2 = (undefined4 *)FUN_0c7156ac(uVar3,puVar4);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc7beec,0x2cc452d0,0x2cdd69ec,uVar3);
    uVar3 = 0xffffffff;
  }
  else {
    FUN_0c8da45c(uVar3,0x18);
    func_0x0c596e18(auStack_3c,0,0x2c);
    uStack_2c = *puVar2;
    (*pcRam200eae98)(auStack_3c);
    uVar3 = 0;
  }
  return uVar3;
}


