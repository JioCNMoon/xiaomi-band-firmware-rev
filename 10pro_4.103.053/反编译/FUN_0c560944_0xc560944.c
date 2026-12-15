// FUN_0c560944 @ 0xc560944  (thumb)

byte * FUN_0c560944(undefined4 param_1,uint *param_2)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  undefined8 uVar8;
  undefined1 auStack_60 [64];
  
  func_0x0c596e18(auStack_60,0,0x40);
  FUN_0c91811c(param_1,auStack_60,0x40);
  pbVar2 = (byte *)func_0x0c5975d8(auStack_60);
  pbVar4 = pbVar2;
  if ((int)((uint)(byte)*param_2 << 0x1f) < 0) {
    pbVar5 = (byte *)((*param_2 & 0xfffffffe) - 1);
    if (pbVar2 <= pbVar5) {
      pbVar5 = (byte *)param_2[2];
      if (pbVar2 != (byte *)0x0) {
LAB_0c5609f6:
        pbVar4 = (byte *)func_0x0c595c58(pbVar5,auStack_60,pbVar2);
        pbVar5 = pbVar4;
        if (-1 < (int)((uint)(byte)*param_2 << 0x1f)) goto LAB_0c5609f0;
      }
      param_2[1] = (uint)pbVar2;
LAB_0c560984:
      pbVar5[(int)pbVar2] = 0;
      return pbVar4;
    }
    if (-(int)pbVar5 - 0x12U < (uint)((int)pbVar2 - (int)pbVar5)) {
      uVar8 = FUN_0ca47fd4();
      bVar1 = *(byte *)((int)(uint *)uVar8 + 6);
      if (((bVar1 & 3) == 1) && ((bVar1 < 4 || ((bVar1 & 0xfc) == 4)))) {
        uVar3 = *(uint *)uVar8;
        if (uVar3 == (uint)((ulonglong)uVar8 >> 0x20)) {
          return (byte *)0x0;
        }
        FUN_0c56197c();
        uVar6 = FUN_0c561990();
        return (byte *)(uint)(uVar3 < uVar6);
      }
      return (byte *)0x1;
    }
    pbVar4 = (byte *)((int)pbVar5 * 2);
    if ((byte *)((int)pbVar5 * 2) < pbVar2) {
      pbVar4 = pbVar2;
    }
    pbVar7 = (byte *)param_2[2];
    if (pbVar4 < (byte *)0xb) {
      uVar3 = FUN_0c9c1e5c(0xb);
      uVar6 = 5;
      goto LAB_0c5609b8;
    }
  }
  else {
    if (pbVar2 < (byte *)0xb) {
      pbVar5 = (byte *)((int)param_2 + 1);
      if (pbVar2 != (byte *)0x0) goto LAB_0c5609f6;
LAB_0c5609f0:
      *(byte *)param_2 = (byte)((int)pbVar2 << 1);
      goto LAB_0c560984;
    }
    pbVar5 = (byte *)0xa;
    if (pbVar2 < (byte *)0x14) {
      pbVar4 = (byte *)0x14;
    }
    pbVar7 = (byte *)((int)param_2 + 1);
  }
  uVar3 = FUN_0c9c1e5c((uint)(pbVar4 + 0x10) & 0xfffffff0);
  uVar6 = ((uint)(pbVar4 + 0x10) & 0xfffffff0) >> 1;
LAB_0c5609b8:
  pbVar4 = (byte *)func_0x0c595e30(uVar3,auStack_60,pbVar2);
  if (pbVar5 != (byte *)0xa) {
    pbVar4 = (byte *)FUN_0c9c1eac(pbVar7,pbVar5 + 1);
  }
  *param_2 = uVar6 << 1 | 1;
  param_2[1] = (uint)pbVar2;
  param_2[2] = uVar3;
  pbVar2[uVar3] = 0;
  return pbVar4;
}


