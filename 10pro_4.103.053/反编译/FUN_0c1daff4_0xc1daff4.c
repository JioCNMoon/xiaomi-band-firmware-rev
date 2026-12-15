// FUN_0c1daff4 @ 0xc1daff4  (thumb)

int FUN_0c1daff4(uint param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  short sVar6;
  char acStack_128 [248];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined4 uStack_1c;
  
  uStack_28 = (uint)bRam200fe04e;
  if (uStack_28 == param_1) {
    uStack_30 = 0x2ccbe3a4;
    uStack_2c = 0x2cd784ec;
    iVar2 = FUN_0ca4ef40(6,0,0x2cbcc360,0x2cbcb8a4);
    return iVar2;
  }
  uVar1 = (undefined1)param_1;
  bRam200fe04e = uVar1;
  if ((param_1 != 0) && (cRam200fe04f == '\0')) {
    cRam200fe04f = '\x01';
    uStack_1c = param_2;
    FUN_0c1dece8(1,0x2cbcc380);
    param_2 = uStack_1c;
  }
  FUN_0ca4ef40(4,0,0x2cbcd6b0,0x2cbcb8a4,0x2cbc8e0c,0x2cd78844,param_1,param_2);
  func_0x0c596e18(acStack_128,0,0xff);
  iVar2 = FUN_0c1dafb8();
  if (iVar2 == 0) {
    puVar3 = (undefined1 *)FUN_0ca57fd4(0x48);
    uVar4 = 0;
    sVar6 = 0;
    if (puVar3 != (undefined1 *)0x0) goto LAB_0c1debee;
LAB_0c1dec6e:
    FUN_0ca3dfe4(0x2cbcd6d8,0x147,puVar3);
  }
  else {
    uVar4 = FUN_0c54c948(0x2cbcc124,0);
    iVar2 = FUN_0c54c948(0x2cbcb918,0xffffffff);
    if (iVar2 == 0) {
      sVar6 = 1;
    }
    else {
      sVar6 = (ushort)(iVar2 == 1) << 1;
    }
    FUN_0c54c588(0x2cbcd63c,acStack_128,0x2ccef414);
    puVar3 = (undefined1 *)FUN_0ca57fd4(0x48);
    if (puVar3 == (undefined1 *)0x0) goto LAB_0c1dec6e;
LAB_0c1debee:
    func_0x0c596e18(puVar3 + 1,0,0x47);
    puVar3[0x14] = 0;
    *(undefined4 *)(puVar3 + 8) = uVar4;
    puVar3[4] = uVar1;
    *(short *)(puVar3 + 6) = sVar6;
    *puVar3 = 1;
    if (acStack_128[0] == '\0') goto LAB_0c1dec0e;
  }
  FUN_0ca4ecfc(puVar3 + 0xc,acStack_128,8);
LAB_0c1dec0e:
  uVar4 = FUN_0c1d9534();
  uVar5 = 0x2cbbcec4;
  if (param_1 != 0) {
    uVar5 = 0x2cbbcebc;
  }
  iVar2 = FUN_0c281b38(uVar4,0x2cbcd710,uVar5,&UNK_0c1de8e1,puVar3);
  if (iVar2 != 0) {
    FUN_0ca4ef40(3,0,0x2cbcd57c,0x2cbcb8a4,0x2cbc8e0c,0x2cd78844,0x2cbcd710);
    FUN_0ca57f88(puVar3);
    iVar2 = -1;
  }
  return iVar2;
}


