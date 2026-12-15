// FUN_0ca05794 @ 0xca05794  (thumb)

uint FUN_0ca05794(int param_1,int param_2,uint param_3,int param_4)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  
  iVar3 = *(int *)(param_2 + 0x1c);
  bVar6 = *(uint *)(param_2 + 0x18) < param_3;
  if ((int)((iVar3 - param_4) - (uint)bVar6) < 0 ==
      (SBORROW4(iVar3,param_4) != SBORROW4(iVar3 - param_4,(uint)bVar6))) {
    uVar5 = *(int *)(param_2 + 0xc) - 2;
    bVar1 = *(byte *)(param_1 + 0x6d);
    if (uVar5 < *(uint *)(param_1 + 0x50)) {
      uVar5 = uVar5 * bVar1;
      uVar4 = uVar5 + *(uint *)(param_1 + 0x38);
      iVar3 = *(int *)(param_1 + 0x3c) + (uint)CARRY4(uVar5,*(uint *)(param_1 + 0x38));
      if (iVar3 < 0) {
        return uVar4;
      }
      uVar2 = FUN_0ca9dcb8(param_3,param_4,*(undefined4 *)(param_1 + 0x18),
                           *(undefined4 *)(param_1 + 0x1c),param_4);
      uVar5 = 0;
      uVar2 = bVar1 - 1 & uVar2;
      *(uint *)(param_2 + 0x28) = uVar2 + uVar4;
      *(uint *)(param_2 + 0x2c) = iVar3 + ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar2,uVar4);
      *(char *)(param_2 + 6) = *(char *)(param_1 + 0x6d) - (char)uVar2;
    }
    else {
      uVar5 = 0xffffffea;
    }
  }
  else {
    uVar5 = 0xffffffe4;
  }
  return uVar5;
}


