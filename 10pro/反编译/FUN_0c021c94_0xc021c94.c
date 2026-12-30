// FUN_0c021c94 @ 0xc021c94  (thumb)

undefined2
FUN_0c021c94(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,short *param_7,undefined4 param_8,uint param_9,
            uint param_10,byte param_11)

{
  float fVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  uint uVar4;
  uint uVar5;
  
  if (param_7 == (short *)0x0) {
    func_0x0c0295c4(2,0x2009e9bf,0x2009ec42);
    return 1;
  }
  if (param_7[0x23] == 0) {
    func_0x0c0295c4(2,0x2009e9bf,0x2009ec7d);
    return 0x21;
  }
  uVar5 = *(uint *)(param_7 + 8);
  uVar4 = *(uint *)(param_7 + 10);
  if (*param_7 == 0) {
    uVar3 = 0;
    if (uVar4 < param_10 || param_10 - uVar4 < (uint)(uVar5 <= param_9)) goto LAB_0c021d20;
LAB_0c021d14:
    uVar2 = 0x2009ecba;
  }
  else {
    fVar1 = (float)func_0x0c02951c(param_9 - uVar5,(param_10 - uVar4) - (uint)(param_9 < uVar5));
    fVar1 = fVar1 / 1000.0;
    if (param_10 <= uVar4 && (uint)(uVar5 <= param_9) <= param_10 - uVar4) goto LAB_0c021d14;
    if (fVar1 == 86400.0 || fVar1 < 86400.0 != NAN(fVar1)) {
      uVar3 = 0;
      goto LAB_0c021d20;
    }
    uVar2 = 0x2009ecf6;
  }
  func_0x0c0295c4(2,0x2009e9bf,uVar2);
  uVar3 = 0x20;
LAB_0c021d20:
  uVar4 = *(uint *)(param_7 + 4);
  if (1 < param_11) {
    param_11 = 0;
  }
  *(uint *)(param_7 + 4) = uVar4 + 1;
  *(uint *)(param_7 + 6) = *(int *)(param_7 + 6) + (uint)(0xfffffffe < uVar4);
  if (param_11 == 0) {
    FUN_0c02179c(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  }
  *(uint *)(param_7 + 8) = param_9;
  *(uint *)(param_7 + 10) = param_10;
  return uVar3;
}


