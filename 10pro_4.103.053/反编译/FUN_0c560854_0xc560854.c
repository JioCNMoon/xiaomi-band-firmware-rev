// FUN_0c560854 @ 0xc560854  (thumb)

byte * FUN_0c560854(undefined4 param_1,uint *param_2)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  uint *puVar5;
  byte *pbVar6;
  uint uVar7;
  byte *pbVar8;
  undefined8 uVar9;
  undefined1 auStack_c0 [64];
  uint *puStack_80;
  byte *pbStack_7c;
  byte *pbStack_78;
  undefined1 *puStack_74;
  undefined1 auStack_60 [64];
  
  func_0x0c596e18(auStack_60,0,0x40);
  FUN_0c918054(param_1,auStack_60,0x40);
  pbVar2 = (byte *)func_0x0c5975d8(auStack_60);
  pbVar4 = pbVar2;
  if ((int)((uint)(byte)*param_2 << 0x1f) < 0) {
    pbVar6 = (byte *)((*param_2 & 0xfffffffe) - 1);
    if (pbVar2 <= pbVar6) {
      pbVar6 = (byte *)param_2[2];
      if (pbVar2 != (byte *)0x0) {
LAB_0c560906:
        pbVar4 = (byte *)func_0x0c595c58(pbVar6,auStack_60,pbVar2);
        pbVar6 = pbVar4;
        if (-1 < (int)((uint)(byte)*param_2 << 0x1f)) goto LAB_0c560900;
      }
      param_2[1] = (uint)pbVar2;
LAB_0c560894:
      pbVar6[(int)pbVar2] = 0;
      return pbVar4;
    }
    if (-(int)pbVar6 - 0x12U < (uint)((int)pbVar2 - (int)pbVar6)) {
      uVar9 = FUN_0ca47fd4();
      puVar5 = (uint *)((ulonglong)uVar9 >> 0x20);
      puStack_80 = param_2;
      pbStack_7c = pbVar2;
      pbStack_78 = pbVar6;
      puStack_74 = auStack_60;
      func_0x0c596e18(auStack_c0,0,0x40);
      FUN_0c91811c((int)uVar9,auStack_c0,0x40);
      pbVar2 = (byte *)func_0x0c5975d8(auStack_c0);
      pbVar4 = pbVar2;
      if ((int)((uint)(byte)*puVar5 << 0x1f) < 0) {
        pbVar6 = (byte *)((*puVar5 & 0xfffffffe) - 1);
        if (pbVar2 <= pbVar6) {
          pbVar6 = (byte *)puVar5[2];
          if (pbVar2 != (byte *)0x0) {
LAB_0c5609f6:
            pbVar4 = (byte *)func_0x0c595c58(pbVar6,auStack_c0,pbVar2);
            pbVar6 = pbVar4;
            if (-1 < (int)((uint)(byte)*puVar5 << 0x1f)) goto LAB_0c5609f0;
          }
          puVar5[1] = (uint)pbVar2;
LAB_0c560984:
          pbVar6[(int)pbVar2] = 0;
          return pbVar4;
        }
        if (-(int)pbVar6 - 0x12U < (uint)((int)pbVar2 - (int)pbVar6)) {
          uVar9 = FUN_0ca47fd4();
          bVar1 = *(byte *)((int)(uint *)uVar9 + 6);
          if (((bVar1 & 3) == 1) && ((bVar1 < 4 || ((bVar1 & 0xfc) == 4)))) {
            uVar3 = *(uint *)uVar9;
            if (uVar3 == (uint)((ulonglong)uVar9 >> 0x20)) {
              return (byte *)0x0;
            }
            FUN_0c56197c();
            uVar7 = FUN_0c561990();
            return (byte *)(uint)(uVar3 < uVar7);
          }
          return (byte *)0x1;
        }
        pbVar4 = (byte *)((int)pbVar6 * 2);
        if ((byte *)((int)pbVar6 * 2) < pbVar2) {
          pbVar4 = pbVar2;
        }
        pbVar8 = (byte *)puVar5[2];
        if (pbVar4 < (byte *)0xb) {
          uVar3 = FUN_0c9c1e5c(0xb);
          uVar7 = 5;
          goto LAB_0c5609b8;
        }
      }
      else {
        if (pbVar2 < (byte *)0xb) {
          pbVar6 = (byte *)((int)puVar5 + 1);
          if (pbVar2 != (byte *)0x0) goto LAB_0c5609f6;
LAB_0c5609f0:
          *(byte *)puVar5 = (byte)((int)pbVar2 << 1);
          goto LAB_0c560984;
        }
        pbVar6 = (byte *)0xa;
        if (pbVar2 < (byte *)0x14) {
          pbVar4 = (byte *)0x14;
        }
        pbVar8 = (byte *)((int)puVar5 + 1);
      }
      uVar3 = FUN_0c9c1e5c((uint)(pbVar4 + 0x10) & 0xfffffff0);
      uVar7 = ((uint)(pbVar4 + 0x10) & 0xfffffff0) >> 1;
LAB_0c5609b8:
      pbVar4 = (byte *)func_0x0c595e30(uVar3,auStack_c0,pbVar2);
      if (pbVar6 != (byte *)0xa) {
        pbVar4 = (byte *)FUN_0c9c1eac(pbVar8,pbVar6 + 1);
      }
      *puVar5 = uVar7 << 1 | 1;
      puVar5[1] = (uint)pbVar2;
      puVar5[2] = uVar3;
      pbVar2[uVar3] = 0;
      return pbVar4;
    }
    pbVar4 = (byte *)((int)pbVar6 * 2);
    if ((byte *)((int)pbVar6 * 2) < pbVar2) {
      pbVar4 = pbVar2;
    }
    pbVar8 = (byte *)param_2[2];
    if (pbVar4 < (byte *)0xb) {
      uVar3 = FUN_0c9c1e5c(0xb);
      uVar7 = 5;
      goto LAB_0c5608c8;
    }
  }
  else {
    if (pbVar2 < (byte *)0xb) {
      pbVar6 = (byte *)((int)param_2 + 1);
      if (pbVar2 != (byte *)0x0) goto LAB_0c560906;
LAB_0c560900:
      *(byte *)param_2 = (byte)((int)pbVar2 << 1);
      goto LAB_0c560894;
    }
    pbVar6 = (byte *)0xa;
    if (pbVar2 < (byte *)0x14) {
      pbVar4 = (byte *)0x14;
    }
    pbVar8 = (byte *)((int)param_2 + 1);
  }
  uVar3 = FUN_0c9c1e5c((uint)(pbVar4 + 0x10) & 0xfffffff0);
  uVar7 = ((uint)(pbVar4 + 0x10) & 0xfffffff0) >> 1;
LAB_0c5608c8:
  pbVar4 = (byte *)func_0x0c595e30(uVar3,auStack_60,pbVar2);
  if (pbVar6 != (byte *)0xa) {
    pbVar4 = (byte *)FUN_0c9c1eac(pbVar8,pbVar6 + 1);
  }
  *param_2 = uVar7 << 1 | 1;
  param_2[1] = (uint)pbVar2;
  param_2[2] = uVar3;
  pbVar2[uVar3] = 0;
  return pbVar4;
}


