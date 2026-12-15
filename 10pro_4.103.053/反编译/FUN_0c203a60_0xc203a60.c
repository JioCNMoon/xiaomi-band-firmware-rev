// FUN_0c203a60 @ 0xc203a60  (thumb)

void FUN_0c203a60(int param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar3;
  undefined4 uVar4;
  bool bVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x1c);
  if (-1 < param_5 << 0x1f) {
    uVar3 = param_3 + 0x3ff;
    param_4 = param_4 + (uint)(0xfffffc00 < param_3);
    if (param_4 < 0) {
      bVar5 = 0xfffffc00 < uVar3;
      uVar3 = param_3 + 0x7fe;
      param_4 = param_4 + (uint)bVar5;
    }
    uVar4 = 0x2cbd9674;
    param_3 = uVar3 >> 10 | param_4 << 0x16;
    param_4 = param_4 >> 10;
LAB_0c203b00:
                    /* WARNING: Could not recover jumptable at 0x0c203b0a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_1,uVar4,param_3,param_4);
    return;
  }
  if (param_4 < (int)(uint)(param_3 < 0x40000000)) {
    if (param_4 < (int)(uint)(param_3 < 0x100000)) {
      if (param_4 < (int)(uint)(param_3 < 0x400)) {
        uVar4 = 0x2cbd9658;
        goto LAB_0c203b00;
      }
      uVar4 = 0x4b;
      uVar3 = 0x400;
    }
    else {
      uVar4 = 0x4d;
      uVar3 = 0x100000;
    }
  }
  else {
    uVar4 = 0x47;
    uVar3 = 0x40000000;
  }
  iVar2 = 0;
  uVar1 = uVar3;
  uVar6 = FUN_0ca9dcb8(param_3,param_4,uVar3,0);
  uVar7 = FUN_0ca9dcb8(uVar1 * 10,
                       (iVar2 + (iVar2 << 2 | uVar1 >> 0x1e) + (uint)CARRY4(uVar1 * 4,uVar1)) * 2 +
                       (uint)CARRY4(uVar1 * 5,uVar1 * 5),uVar3,0);
  (*UNRECOVERED_JUMPTABLE)
            (param_1,0x2cbd9664,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20),uVar7,uVar4,param_2);
  return;
}


