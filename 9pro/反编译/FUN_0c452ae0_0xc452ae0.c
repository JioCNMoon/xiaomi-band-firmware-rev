// FUN_0c452ae0 @ 0xc452ae0  (thumb)

uint FUN_0c452ae0(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iStack_24;
  
  uVar2 = param_2;
  for (uVar4 = param_2; 3 < uVar4; uVar4 = uVar4 - 4) {
    func_0x0c4349f0(&iStack_24,(param_1 + param_2) - uVar4);
    uVar2 = uVar2 * 0x5bd1e995 ^
            (iStack_24 * 0x5bd1e995 ^ (uint)(iStack_24 * 0x5bd1e995) >> 0x18) * 0x5bd1e995;
  }
  iVar3 = param_2 - (param_2 & 0xfffffffc);
  iVar1 = param_1 + (param_2 & 0xfffffffc);
  if (iVar3 == 2) {
LAB_0c452b58:
    uVar2 = uVar2 ^ (uint)*(byte *)(iVar1 + 1) << 8;
  }
  else {
    if (iVar3 == 3) {
      uVar2 = uVar2 ^ (uint)*(byte *)(iVar1 + 2) << 0x10;
      goto LAB_0c452b58;
    }
    if (iVar3 != 1) goto LAB_0c452b22;
  }
  uVar2 = (*(byte *)(param_1 + (param_2 & 0xfffffffc)) ^ uVar2) * 0x5bd1e995;
LAB_0c452b22:
  uVar2 = (uVar2 ^ uVar2 >> 0xd) * 0x5bd1e995;
  return uVar2 ^ uVar2 >> 0xf;
}


