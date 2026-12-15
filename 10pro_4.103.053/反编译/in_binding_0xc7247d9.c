// in_binding @ 0xc7247d9  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void in_binding(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  byte *pbVar4;
  undefined4 auStack_178 [2];
  undefined2 uStack_170;
  undefined1 uStack_168;
  undefined4 uStack_20;
  uint uStack_1c;
  uint uStack_18;
  
  if ((param_1 == 0) || (pbVar4 = *(byte **)(param_1 + 0x114), pbVar4 == (byte *)0x0)) {
    uStack_20 = _DAT_0c72482c;
    func_0x0ca4ef40(3,0,_DAT_0c724838,_DAT_0c724830);
    return;
  }
  if (*(short *)pbVar4 == 0x4e02) {
    uVar3 = func_0x0c8a60b8();
    uVar2 = _DAT_0c7247c8;
    uVar1 = _DAT_0c7247c4;
    func_0x0ca4ef40(6,0,_DAT_0c7247cc,_DAT_0c7247c4,_DAT_0c7247c8,uVar3);
    func_0x0c596e18(auStack_178,0,0x160);
    uStack_170 = 0x30;
    auStack_178[0] = _DAT_0c7247d0;
    uStack_168 = func_0x0c8a60b8();
    func_0x0c8ee6ac(auStack_178,0);
    func_0x0ca4ef40(6,0,_DAT_0c7247d4,uVar1,uVar2);
    return;
  }
  uStack_18 = (uint)pbVar4[1];
  uStack_1c = (uint)*pbVar4;
  uStack_20 = _DAT_0c72482c;
  func_0x0ca4ef40(3,0,_DAT_0c724834,_DAT_0c724830);
  return;
}


