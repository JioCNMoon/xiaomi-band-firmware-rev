// FUN_0c1296dc @ 0xc1296dc  (thumb)

undefined4 *
FUN_0c1296dc(short *param_1,uint param_2,int param_3,uint param_4,int param_5,uint param_6,
            uint param_7)

{
  ushort uVar1;
  undefined4 uVar2;
  short sVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  int in_stack_00000250;
  undefined4 *puStack_3c;
  undefined4 *puStack_38;
  undefined4 auStack_34 [5];
  
  if (param_1 == (short *)0x0) {
    return (undefined4 *)0x4;
  }
  if ((*param_1 != 2) || (param_2 < 0x10)) {
    return (undefined4 *)0x4;
  }
  uVar1 = param_1[1];
  if (param_3 != 0) {
    sVar3 = 2;
    if ((int)(param_7 << 0x1e) < 0) {
      while (iVar4 = Disposition(sVar3,param_1 + 2,param_3,param_4), iVar4 == 0) {
        piVar5 = (int *)FUN_0c1245bc();
        if (*piVar5 == 0x1c) {
          return (undefined4 *)0xa;
        }
        puStack_38 = (undefined4 *)FUN_0c124180(0x2cb29d44,0x9d,0x2cb22bec);
code_r0x0c129820:
        if ((int)(param_7 << 0x1d) < 0) {
          return puStack_38;
        }
LAB_0c1297fc:
        sVar3 = *param_1;
        param_7 = param_7 | 2;
      }
    }
    else {
      iVar4 = FUN_0c129004(param_1 + 2,4,2,auStack_34,param_3,param_4,&puStack_3c,&puStack_38);
      if (iVar4 != 0) {
        switch(puStack_38) {
        case (undefined4 *)0x1:
          if (-1 < (int)(param_7 << 0x1d)) goto LAB_0c1297fc;
          return (undefined4 *)0x6;
        case (undefined4 *)0x2:
        case (undefined4 *)0x4:
          if (-1 < (int)(param_7 << 0x1d)) goto LAB_0c1297fc;
          return (undefined4 *)0x1;
        case (undefined4 *)0x3:
          goto code_r0x0c129820;
        }
        puVar6 = (undefined4 *)FUN_0c124180(0x2cb29d44,0x8a,0x2cb22bec);
        uVar2 = uRam2ccc0e00;
        uVar7 = uRam2ccc0dfc;
        if (SBORROW4(in_stack_00000250,0xb2)) {
          return puVar6;
        }
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = uRam2ccc0df8;
          puVar6[1] = uVar7;
          puVar6[2] = uVar2;
          return (undefined4 *)0x0;
        }
        return (undefined4 *)0xc;
      }
      uVar7 = *puStack_3c;
      iVar4 = func_0x0c4c85b0(uVar7);
      if (param_4 < iVar4 + 1U) {
        func_0x0c4c7d80(param_3,uVar7,param_4);
        *(undefined1 *)(param_3 + param_4 + -1) = 0;
      }
      else {
        func_0x0c4c7d80(param_3,uVar7);
      }
    }
  }
  if (param_5 != 0) {
    uVar8 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
    if (-1 < (int)(param_7 << 0x1c)) {
      uVar7 = 0x2cb29ca8;
      if ((param_7 & 0x20) == 0) {
        uVar7 = 0x2cb29ca4;
      }
      iVar4 = FUN_0c129220(uVar8,uVar7,auStack_34,param_5,param_6,&puStack_38);
      if (iVar4 == 0) {
        iVar4 = func_0x0c4c85b0(auStack_34[0]);
        if (iVar4 + 1U <= param_6) {
          func_0x0c4c7d80(param_5,auStack_34[0]);
          return (undefined4 *)0x0;
        }
        func_0x0c4c7d80(param_5,auStack_34[0],param_6);
        *(undefined1 *)(param_5 + param_6 + -1) = 0;
        return (undefined4 *)0x0;
      }
    }
    FUN_0c12a8bc(param_5,param_6,0x2cbbd668,uVar8);
  }
  return (undefined4 *)0x0;
}


