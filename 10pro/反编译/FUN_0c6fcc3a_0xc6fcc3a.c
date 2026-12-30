// FUN_0c6fcc3a @ 0xc6fcc3a  (thumb)

int FUN_0c6fcc3a(int param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  
  iVar3 = 0;
  while (param_2 != 0) {
    uVar4 = *param_3;
    uVar2 = param_2 >> (0x20 - uVar4 & 0xff);
    param_2 = param_2 << (uVar4 & 0xff);
    uVar5 = param_3[3] & 0xffff;
    uVar6 = param_3[3] >> 0x10;
    uVar1 = uVar5 * (uVar2 & 0xffff);
    uVar5 = uVar5 * (uVar2 >> 0x10);
    iVar7 = uVar6 * (uVar2 >> 0x10);
    uVar6 = uVar6 * (uVar2 & 0xffff) + uVar5 + (uVar1 >> 0x10);
    uVar1 = (uVar1 & 0xffff) + uVar6 * 0x10000;
    if (uVar6 <= uVar5 && uVar5 - uVar6 != 0) {
      iVar7 = iVar7 + 0x10000;
    }
    uVar5 = param_3[1];
    iVar7 = uVar2 + 1 + (uVar6 >> 0x10) + (uint)CARRY4(param_2,uVar1) + iVar7;
    uVar2 = param_2 - iVar7 * uVar5;
    uVar1 = (uint)(param_2 + uVar1 < uVar2);
    param_2 = iVar7 - uVar1;
    uVar2 = uVar2 + (-uVar1 & uVar5);
    uVar1 = uVar2;
    if (uVar5 <= uVar2) {
      uVar1 = uVar2 - uVar5;
    }
    *(char *)(param_1 + iVar3) = (char)(uVar1 >> (uVar4 & 0xff));
    if (uVar5 <= uVar2) {
      param_2 = param_2 + 1;
    }
    iVar3 = iVar3 + 1;
  }
  return iVar3;
}


