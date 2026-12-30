// FUN_0c72dbaa @ 0xc72dbaa  (thumb)

void FUN_0c72dbaa(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  uint uVar2;
  ushort uVar3;
  undefined4 uVar4;
  
  FUN_0c731b2c(param_1,param_2,4,param_4,param_4);
  FUN_0c72ac34(param_1 + 0x48,param_2);
  if (*(int *)(param_1 + 4) == 0) {
    uVar4 = 0x104;
LAB_0c72dc50:
    FUN_0c72d3a0(param_1,param_2,0,0,uVar4,0x70);
    return;
  }
  uVar3 = *(ushort *)(param_2 + 0x14);
  if ((int)((uint)*(byte *)(param_2 + 0x17) << 0x1f) < 0) {
LAB_0c72dc24:
    if (uVar3 == 0xc35) goto LAB_0c72dc2c;
  }
  else if ((uVar3 != 0x1002) && (uVar3 >> 10 != 0x3f)) {
    uVar2 = FUN_0c736a2c(uVar3);
    uVar4 = 1;
    bVar1 = *(byte *)(param_1 + (uVar2 >> 3) + 0xb1);
    FUN_0c731cf8(param_1,uVar3);
    if (((uint)bVar1 & 1 << (uVar2 & 7)) == 0) {
      FUN_0c72a0f0(0x2cc2b7f8,*(undefined2 *)(param_2 + 0x14));
      goto LAB_0c72dc50;
    }
    uVar3 = *(ushort *)(param_2 + 0x14);
    goto LAB_0c72dc24;
  }
  if (*(char *)(param_2 + 0x16) != -1) {
    if (*(int *)(param_1 + 0x60) == 0) {
      *(int *)(param_1 + 0x60) = param_2;
    }
    FUN_0c72d28c(param_1);
    return;
  }
LAB_0c72dc2c:
  FUN_0c72c56c(param_1,param_2);
  FUN_0c72d3a0(param_1,param_2,0,0,0,0x7b);
  return;
}


