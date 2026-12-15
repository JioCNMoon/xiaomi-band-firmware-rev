// FUN_0ca29e28 @ 0xca29e28  (thumb)

uint FUN_0ca29e28(undefined4 param_1,undefined4 param_2,longlong *param_3,uint param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  if (param_3 == (longlong *)0x0) {
    lVar8 = 0;
  }
  else {
    lVar8 = FUN_0ca27e34(param_2,1,0,0,1);
    if (lVar8 < 0) {
      return (uint)lVar8;
    }
    lVar9 = FUN_0ca27e34(param_2,(int)((ulonglong)lVar8 >> 0x20),(int)*param_3,
                         *(undefined4 *)((int)param_3 + 4),0);
    if (lVar9 < 0) {
      return (uint)lVar9;
    }
  }
  uStack_34 = (undefined4)((ulonglong)lVar8 >> 0x20);
  uStack_30 = (undefined4)lVar8;
  iVar2 = FUN_0ca42be8(0x200);
  if (iVar2 == 0) {
    uVar5 = 0xfffffff4;
  }
  else {
    uVar5 = 0;
LAB_0ca29e7a:
    uVar4 = uVar5;
    if (uVar5 < param_4) {
      iVar6 = param_4 - uVar5;
      if (0x1ff < iVar6) {
        iVar6 = 0x200;
      }
      while( true ) {
        uVar3 = FUN_0ca28db8(param_2,iVar2,iVar6);
        uVar4 = uVar5;
        if (uVar3 == 0) goto LAB_0ca29efe;
        iVar7 = iVar2;
        if (-1 < (int)uVar3) break;
        uVar4 = uVar3;
        if ((uVar3 != 0xfffffffc) || (uVar5 == 0)) goto LAB_0ca29efe;
      }
      do {
        uVar4 = FUN_0ca2a6a0(param_1,iVar7,uVar3);
        while (-1 < (int)uVar4) {
          uVar3 = uVar3 - uVar4;
          iVar7 = iVar7 + uVar4;
          uVar5 = uVar5 + uVar4;
          if ((int)uVar3 < 1) goto LAB_0ca29e7a;
          uVar4 = FUN_0ca2a6a0(param_1,iVar7,uVar3);
        }
      } while ((uVar4 == 0xfffffffc) && (uVar5 != 0));
      FUN_0ca42c48(iVar2);
      uVar1 = extraout_r1;
    }
    else {
LAB_0ca29efe:
      FUN_0ca42c48(iVar2);
      uVar1 = extraout_r1_00;
    }
    uVar5 = uVar4;
    if (param_3 != (longlong *)0x0) {
      lVar8 = FUN_0ca27e34(param_2,uVar1,0,0,1);
      uVar5 = (uint)lVar8;
      if (-1 < lVar8) {
        *param_3 = lVar8;
        lVar8 = FUN_0ca27e34(param_2,0,uStack_30,uStack_34,0);
        uVar5 = (uint)lVar8;
        if (-1 < lVar8) {
          uVar5 = uVar4;
        }
      }
    }
  }
  return uVar5;
}


