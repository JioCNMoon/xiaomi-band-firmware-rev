// FUN_0c1c5398 @ 0xc1c5398  (FUN_0c3a2658)

undefined4
FUN_0c1c5398(undefined4 param_1,undefined8 *param_2,undefined4 param_3,uint param_4,undefined4 param_5,
  undefined4 param_6)

{
  undefined4 uVar1;
  uint *extraout_r1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  
  if (param_4 < 3) {
    uVar6 = func_0x0c67ddd8(param_3);
    *param_2 = uVar6;
    return 0;
  }
  if (param_4 + 0xb < 0x12) {
    uVar6 = func_0x0c1c4fdc();
    iVar4 = (int)((ulonglong)uVar6 >> 0x20);
    if (iVar4 != 6) {
      uVar2 = iVar4 + 0xb;
      if (uVar2 < 0x12) {
        if (iVar4 != 0) {
          FUN_0c12bcb8();
          uVar7 = CONCAT44(param_4,uVar2);
          while (iVar4 = (int)(uVar7 >> 0x20), uVar2 = (uint)uVar7, iVar4 + 0xbU < 0x12) {
            if (uVar7 < 0x400000000) goto LAB_0c1c5466;
            uVar7 = func_0x0c1c4fdc(param_6._3_1_);
            if ((int)(uVar7 >> 0x20) == 6) {
              *extraout_r1 = 0;
              return 0xffffffff;
            }
          }
          uVar5 = iVar4 + 0x7ff8000c;
          uVar3 = uVar5 * 2 >> 0x15;
          if (uVar3 < 0x41e) {
            uVar2 = func_0x0c67e40c(uVar2,uVar5);
          }
          else if (uVar3 < 0x453) {
            uVar2 = (uVar5 & 0xfffff | 0x100000) << (uVar3 - 0x413 & 0xff) |
                    uVar2 << (uVar3 - 0x433 & 0xff) | uVar2 >> (0x20 - (uVar3 - 0x413) & 0xff);
            if ((int)uVar5 < 0) {
              uVar2 = -uVar2;
            }
          }
          else {
            uVar2 = 0;
          }
LAB_0c1c5466:
          *extraout_r1 = uVar2;
          return 0;
        }
        uVar6 = func_0x0c67ddd8();
      }
      else {
        uVar6 = CONCAT44(iVar4 + 0x7ff8000c,(int)uVar6);
      }
      *param_2 = uVar6;
      return 0;
    }
    param_3 = 0;
    uVar1 = 0xffffffff;
    iVar4 = 0x7ff80000;
  }
  else {
    uVar1 = 0;
    iVar4 = param_4 + 0x7ff8000c;
  }
  *(undefined4 *)param_2 = param_3;
  *(int *)((int)param_2 + 4) = iVar4;
  return uVar1;
}


