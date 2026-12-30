// FUN_0c39b480 @ 0xc39b480  (thumb)

void FUN_0c39b480(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_198 [4];
  uint uStack_194;
  undefined1 uStack_190;
  undefined1 uStack_18f;
  byte bStack_18e;
  undefined4 uStack_18d;
  uint auStack_188 [8];
  undefined4 uStack_168;
  undefined1 auStack_120 [256];
  
  func_0x0c4c8980(auStack_120,0,0x100);
  uStack_190 = 0;
  bStack_18e = 0;
  auStack_198[0] = 0;
  uStack_194 = 0;
  uStack_18d = 0;
  uStack_18f = 1;
  uStack_190 = FUN_0c3707b0();
  uStack_18d = *(undefined4 *)(param_1 + 0x108);
  FUN_0c130d20(6,0x2cb77b20,0x2cb777d8,param_2);
  if (param_2 << 0x1f < 0) {
    auStack_188[0] = 0;
    auStack_188[1] = 0;
    auStack_188[2] = 0;
    auStack_188[3] = 0;
    FUN_0c141fe0(0,auStack_188);
    bStack_18e = bStack_18e & 0xfc;
    iVar4 = param_1 + 0x160;
    uStack_194 = auStack_188[0];
    FUN_0c5fd138(&uStack_194,auStack_120,0x100);
    iVar1 = FUN_0c36723c(iVar4,auStack_120,0x406,0x1b6);
    FUN_0c130d20(6,0x2cb77b38,0x2cb777d8,auStack_120,iVar1);
    if (iVar1 < 0) {
      puVar2 = (undefined4 *)FUN_0c1245bc();
      uVar3 = FUN_0c1306fc(*puVar2);
      puVar2 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cb77b4c,0x2cb777d8,uVar3,*puVar2);
      return;
    }
    FUN_0c36741c(iVar4,auStack_198,1);
    FUN_0c366bd4(iVar4);
    func_0x0c4c8980(auStack_188,0,0x68);
    uVar3 = *(undefined4 *)(param_1 + 0x164);
    FUN_0c10ff2c(uVar3,auStack_188);
    puVar2 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(6,0x2cb77a94,0x2cb777d8,uVar3,*puVar2,uStack_168);
  }
  func_0x0c4c8980(auStack_120,0,0x100);
  if (param_2 << 0x1e < 0) {
    FUN_0c36f560();
    uStack_194 = FUN_0c36f580();
    if (uStack_194 < *(uint *)(param_1 + 0x104)) {
      uStack_194 = *(uint *)(param_1 + 0x104);
    }
    bStack_18e = bStack_18e & 0xfc | 1;
    FUN_0c5fd138(&uStack_194,auStack_120,0x100);
    FUN_0c130d20(6,0x2cb77b60,0x2cb777d8,auStack_120);
    iVar1 = FUN_0c36723c(param_1 + 0x17c,auStack_120,0x407,0x1b6);
    if (-1 < iVar1) {
      FUN_0c39b35c(param_1,1,3);
      return;
    }
    puVar2 = (undefined4 *)FUN_0c1245bc();
    uVar3 = FUN_0c1306fc(*puVar2);
    puVar2 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb77b70,0x2cb777d8,uVar3,*puVar2);
  }
  return;
}


