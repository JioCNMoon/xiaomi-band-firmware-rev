// FUN_0c2c56ec @ 0xc2c56ec  (thumb)

void FUN_0c2c56ec(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (iRam200cf8d8 != 0) {
    puVar3 = *(undefined4 **)(param_1 + 0x18);
    if (*(char *)(puVar3 + 2) == '\x01') {
      iVar2 = FUN_0c2c49bc(*puVar3);
      iVar1 = iRam200cf8d8;
      iVar2 = iRam200cf8d8 + (iVar2 * 8 + ((uint)puVar3[1] >> 5)) * 4;
      *(uint *)(iVar2 + 0x18) = 1 << (puVar3[1] & 0x1f) | *(uint *)(iVar2 + 0x18);
      *(char *)(iVar1 + 0x13) = (char)puVar3[1];
      *(undefined4 *)(iVar1 + 0x14) = *puVar3;
      uRam200cfeed = 1;
    }
    else {
      FUN_0c06b0e8(4,0x2c6d939b,0x2c6d872b,0x2c6dc9da,param_4);
    }
  }
  return;
}


