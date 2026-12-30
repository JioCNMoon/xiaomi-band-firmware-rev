// FUN_0c824ccc @ 0xc824ccc  (thumb)

undefined1 * FUN_0c824ccc(undefined1 *param_1,byte *param_2)

{
  undefined4 uVar1;
  undefined1 uVar2;
  byte *pbVar3;
  uint uVar4;
  
  uVar2 = uRam2cb5ad80;
  uVar1 = uRam2cb5ad7c;
  *param_1 = 10;
  *(undefined4 *)(param_1 + 1) = uVar1;
  param_1[5] = uVar2;
  param_1[6] = 0;
  FUN_0c15dc40(param_1,0x2cb47aa8);
  FUN_0c15dc40(param_1,0x2cb99b74);
  FUN_0c15dc40(param_1,0x2cb47aa8);
  if ((int)((uint)*param_2 << 0x1f) < 0) {
    uVar4 = *(uint *)(param_2 + 4);
    pbVar3 = *(byte **)(param_2 + 8);
  }
  else {
    pbVar3 = param_2 + 1;
    uVar4 = (uint)(*param_2 >> 1);
  }
  FUN_0c15d1c0(param_1,pbVar3,uVar4);
  return param_1;
}


