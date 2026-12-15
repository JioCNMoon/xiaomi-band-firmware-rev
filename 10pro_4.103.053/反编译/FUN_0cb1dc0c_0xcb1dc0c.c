// FUN_0cb1dc0c @ 0xcb1dc0c  (thumb)

undefined8 FUN_0cb1dc0c(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  
  uVar3 = 0;
  iVar5 = 0;
  for (uVar4 = 0; uVar2 = func_0x0cbbb1f8(param_1), uVar4 < uVar2; uVar4 = uVar4 + 1) {
    uVar2 = uVar3 >> 0x1b;
    bVar6 = uVar3 * 0x20 < uVar3;
    uVar1 = uVar3 * 0x1f;
    uVar3 = uVar1 + *(byte *)(param_1 + uVar4);
    iVar5 = (((iVar5 << 5 | uVar2) - iVar5) - (uint)bVar6) +
            (uint)CARRY4(uVar1,(uint)*(byte *)(param_1 + uVar4));
    FUN_0cb2a138(0x2cd13740,0x2cbbff2c,0x2cd13724,0x2ce92cb0,0x71);
  }
  return CONCAT44(iVar5,uVar3);
}


