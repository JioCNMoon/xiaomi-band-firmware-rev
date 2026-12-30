// FUN_0c999424 @ 0xc999424  (thumb)

void FUN_0c999424(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  
  uVar4 = *(undefined4 *)(param_1 + 0xc);
  func_0x0ca00c30(uVar4,param_3,0,param_4,param_4);
  func_0x0ca00cd8(uVar4,param_3,0);
  func_0x0ca010e8(uVar4,0x4c,0);
  uVar5 = *(uint *)(param_1 + 4);
  uVar1 = *(uint *)(param_1 + 8);
  uVar2 = param_3 * 0xfa >> 8 |
          ((param_4 +
           ((((param_4 << 5 | param_3 >> 0x1b) - param_4) - (uint)(param_3 * 0x20 < param_3)) * 4 |
           param_3 * 0x1f >> 0x1e) + (uint)CARRY4(param_3 * 0x7c,param_3)) * 2 +
          (uint)CARRY4(param_3 * 0x7d,param_3 * 0x7d)) * 0x1000000;
  func_0x0ca00c30(uVar4,uVar2,0x20);
  func_0x0ca00cd8(uVar4,uVar2,0x20);
  uVar3 = *(undefined4 *)(param_1 + 0xc);
  func_0x0ca00618(uVar3,0x20000032,0x20);
  func_0x0ca005b0(uVar3,0x20000032,0x20);
  uVar3 = *(undefined4 *)(param_1 + 0xc);
  func_0x0ca00b98(uVar3,-((int)(uVar5 - ((uint)((ulonglong)uVar5 * (ulonglong)param_3) >> 8 |
                                        (param_3 * ((int)uVar5 >> 0x1f) + uVar5 * param_4 +
                                        (int)((ulonglong)uVar5 * (ulonglong)param_3 >> 0x20)) *
                                        0x1000000)) >> 1),0x20);
  func_0x0ca010b8(uVar3,-((int)(uVar1 - ((uint)((ulonglong)uVar1 * (ulonglong)param_3) >> 8 |
                                        (param_3 * ((int)uVar1 >> 0x1f) + uVar1 * param_4 +
                                        (int)((ulonglong)uVar1 * (ulonglong)param_3 >> 0x20)) *
                                        0x1000000)) >> 1),0x20);
  func_0x0ca000f8(uVar4);
  return;
}


