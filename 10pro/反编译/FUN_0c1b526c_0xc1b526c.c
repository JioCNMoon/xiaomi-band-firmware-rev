// FUN_0c1b526c @ 0xc1b526c  (FUN_0c3a2658)

uint FUN_0c1b526c(uint param_1,uint param_2)

{
  byte *pbVar1;
  int iVar3;
  ushort *puVar4;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  byte *pbVar2;
  ushort *puVar5;
  
  if (param_2 + 0xb < 0x12) {
    if (param_2 == 0xfffffff8) {
LAB_0c1b52f6:
      return param_2 ^ param_1 * 0xc5b;
    }
    if (param_2 < 0xfffffff9) {
      if (param_2 == 0) {
        uVar8 = func_0x0c67ddd8(param_1 * 0xc5b);
        return ((uint)uVar8 ^ (uint)((ulonglong)uVar8 >> 0x20)) * 0xc5b;
      }
      if (param_2 == 1) {
        return param_1 ^ 1;
      }
    }
    else if (param_2 == 0xfffffff9) {
      uVar7 = *(uint *)(param_1 + 4) & 0x7fffffff;
      if (*(char *)(param_1 + 7) < '\0') {
        if (uVar7 != 0) {
          uVar6 = 0;
          puVar4 = (ushort *)(param_1 + 0x10);
          do {
            puVar5 = puVar4 + 1;
            uVar6 = uVar6 * 0x107 + (uint)*puVar4;
            puVar4 = puVar5;
          } while ((ushort *)(param_1 + 0x10) + uVar7 != puVar5);
          goto LAB_0c1b52be;
        }
      }
      else if (uVar7 != 0) {
        uVar6 = 0;
        pbVar2 = (byte *)(param_1 + 0x10);
        do {
          pbVar1 = pbVar2 + 1;
          uVar6 = uVar6 * 0x107 + (uint)*pbVar2;
          pbVar2 = pbVar1;
        } while (pbVar1 != (byte *)(param_1 + 0x10) + uVar7);
LAB_0c1b52be:
        return ~(uVar6 ^ 6);
      }
    }
    else if (param_2 == 0xffffffff) goto LAB_0c1b52f6;
  }
  else {
    param_2 = param_2 + 0x7ff8000c;
    iVar3 = func_0x0c67e3e0(param_1,param_2,param_1,param_2);
    if (iVar3 == 0) {
      param_2 = (param_1 ^ param_2) * 0xc5b ^ 7;
    }
    else {
      param_2 = 0x1d280007;
    }
  }
  return param_2;
}


