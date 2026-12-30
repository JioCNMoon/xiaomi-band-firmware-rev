// FUN_0c0468dc @ 0xc0468dc  (FUN_0c3a2658)

uint FUN_0c0468dc(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = ((uint)*(ushort *)(param_1 + 0x32) << 0x16) >> 0x1a;
  if ((*(ushort *)(param_1 + 0x32) & 0x3f0) == 0) {
    return uVar2;
  }
  uVar3 = 0;
  puVar1 = *(undefined4 **)(param_1 + 0xc);
  while ((uVar3 = uVar3 + 1, (*(byte *)((int)puVar1 + 7) & 1) == 0 ||
         ((puVar1[1] & 0xffffff) != param_4))) {
    puVar1 = puVar1 + 2;
    if (uVar3 == uVar2) {
      return 0;
    }
  }
  uVar2 = func_0x0c048c14(*puVar1);
  return uVar2;
}


