// FUN_0c2be938 @ 0xc2be938  (thumb)

undefined8
FUN_0c2be938(uint param_1,int param_2,uint param_3,undefined4 param_4,uint param_5,int param_6,
            uint param_7)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  uVar5 = param_1 - param_5;
  iVar3 = (param_2 - param_6) - (uint)(param_1 < param_5);
  if ((int)((0x863 - iVar3) - (uint)(0x7bd05af5 < uVar5)) < 0 ==
      (SBORROW4(0x863,iVar3) != SBORROW4(0x863 - iVar3,(uint)(0x7bd05af5 < uVar5)))) {
    if ((int)((iVar3 + 0x864) - (uint)(uVar5 < 0x842fa50b)) < 0 ==
        (SBORROW4(iVar3,-0x864) != SBORROW4(iVar3 + 0x864,(uint)(uVar5 < 0x842fa50b)))) {
      iVar4 = iVar3 + ((((iVar3 * 0x20 | uVar5 >> 0x1b) - iVar3) - (uint)(uVar5 * 0x20 < uVar5)) *
                       0x200 | uVar5 * 0x1f >> 0x17) + (uint)CARRY4(uVar5 * 0x3e00,uVar5);
      uVar1 = uVar5 * 1000000 + param_3;
      iVar2 = uVar1 - param_7;
      iVar3 = ((iVar3 + (((iVar4 * 0x40 | uVar5 * 0x3e01 >> 0x1a) - iVar4) -
                        (uint)(uVar5 * 0xf8040 < uVar5 * 0x3e01)) +
                        (uint)CARRY4(uVar5 * 999999,uVar5) +
               ((int)param_3 >> 0x1f) + (uint)CARRY4(uVar5 * 1000000,param_3)) -
              ((int)param_7 >> 0x1f)) - (uint)(uVar1 < param_7);
    }
    else {
      iVar2 = 0;
      iVar3 = -0x80000000;
    }
    return CONCAT44(iVar3,iVar2);
  }
  return 0x7fffffffffffffff;
}


