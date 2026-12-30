// FUN_0c0648d0 @ 0xc0648d0  (thumb)

undefined4 FUN_0c0648d0(uint *param_1,undefined8 *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  
  uVar3 = (uint)((ulonglong)*param_1 * 1000000000);
  uVar2 = param_1[2];
  uVar1 = uVar3 + uVar2;
  uVar4 = FUN_0c486984(uVar1 + 99999,
                       param_1[1] * 1000000000 + (int)((ulonglong)*param_1 * 1000000000 >> 0x20) +
                       ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar3,uVar2) + (uint)(0xfffe7960 < uVar1)
                       ,100000,0);
  *param_2 = uVar4;
  return 0;
}


