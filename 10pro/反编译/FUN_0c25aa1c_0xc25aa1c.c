// FUN_0c25aa1c @ 0xc25aa1c  (thumb)

undefined4 FUN_0c25aa1c(uint param_1,int param_2,undefined4 param_3)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int in_r12;
  
  iVar3 = (in_r12 - param_2) - (uint)(99999 < param_1);
  if (iVar3 < 0 == (SBORROW4(in_r12,param_2) != SBORROW4(in_r12 - param_2,(uint)(99999 < param_1))))
  {
    wakeup_next_send(param_3,6,0x2cb4451c,iVar3,param_1,param_2);
    return param_3;
  }
  if (param_2 < (int)(uint)(param_1 < 0x9c4000)) {
    wakeup_next_send(param_3,6,0x2cb44524,param_2 - (uint)(param_1 < 0x9c4000),
                     param_1 >> 10 | param_2 << 0x16,param_2 >> 10);
  }
  else {
    if (param_2 < (int)(uint)(param_1 < 0x6400000)) {
      FUN_0c67e758(param_1 & 0xfffff);
      wakeup_next_send(param_3,6,0x2cb4452c);
      return param_3;
    }
    iVar3 = (2 - param_2) - (uint)(0x70ffffff < param_1);
    if (iVar3 < 0 == (SBORROW4(2,param_2) != SBORROW4(2 - param_2,(uint)(0x70ffffff < param_1)))) {
      wakeup_next_send(param_3,6,0x2cb4453c,iVar3,param_1 >> 0x14 | param_2 << 0xc,param_2 >> 0x14);
    }
    else if (param_2 < 0x19) {
      uVar2 = ((param_1 & 0xfffffff) + ((param_1 << 2) >> 0x1e)) % 0x3333333;
      uVar4 = (param_1 & 0x3fffffff) - uVar2;
      lVar1 = (ulonglong)uVar4 * 0xaffffffb;
      uVar2 = (uint)((param_1 & 0x3fffffff) < uVar2) * 0x50000005 + uVar4 * -0x5000001 +
              (int)((ulonglong)lVar1 >> 0x20);
      uVar4 = (uint)lVar1 >> 1 | uVar2 * -0x80000000;
      wakeup_next_send(param_3,6,0x2cb44544,uVar4,param_1 >> 0x1e | param_2 << 2,param_2 >> 0x1e,
                       uVar4,uVar2 >> 1);
    }
    else if (param_2 < 0x9c4) {
      wakeup_next_send(param_3,6,0x2cb44554,0xffffffff,param_1 >> 0x1e | param_2 << 2,
                       param_2 >> 0x1e);
    }
    else if (param_2 < 0x271000) {
      wakeup_next_send(param_3,6,0x2cb4455c,param_2 >> 8,param_2 >> 8,param_2 >> 0x1f);
    }
    else {
      wakeup_next_send(param_3,6,0x2cb44564,param_2 >> 0x12,param_2 >> 0x12,param_2 >> 0x1f);
    }
  }
  return param_3;
}


