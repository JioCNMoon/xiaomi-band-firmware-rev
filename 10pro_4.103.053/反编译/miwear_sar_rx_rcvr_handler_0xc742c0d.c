// miwear_sar_rx_rcvr_handler @ 0xc742c0d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void miwear_sar_rx_rcvr_handler(undefined4 param_1,int param_2,uint param_3)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined1 auStack_90 [104];
  undefined4 uStack_28;
  uint uStack_24;
  undefined4 uStack_20;
  
  piVar1 = _DAT_0c742cbc;
  if (param_2 == 0) {
    return;
  }
  iVar6 = *_DAT_0c742cbc;
  if (iVar6 == 0) {
    return;
  }
  if (((int)*(uint *)(iVar6 + 0x14) < 0) || (param_3 != *(uint *)(iVar6 + 0x14))) {
    if (*(undefined4 **)(iVar6 + 0x10) == (undefined4 *)0x0) {
      if (param_3 != 1) {
        if ((int)param_3 < 2) goto LAB_0c742c42;
        param_3 = param_3 - 1;
LAB_0c742c46:
        if (2 < param_3) {
          return;
        }
        uVar4 = func_0x0ca41974(*(undefined4 *)(_DAT_0c742cc0 + param_3 * 4));
        iVar6 = *piVar1;
        if (iVar6 == 0) {
          uStack_24 = _DAT_0c742cc8;
          uStack_20 = _DAT_0c742cc4;
          uStack_28 = _DAT_0c742ccc;
          func_0x0ca4ef40(3,0,_DAT_0c742cd4,_DAT_0c742cd0);
        }
        else {
          puVar7 = *(undefined4 **)(iVar6 + 0x10);
          if (puVar7 != (undefined4 *)0x0) {
            cVar2 = func_0x0c596428(*puVar7);
            uVar5 = (uint)cVar2;
            goto LAB_0c742c66;
          }
        }
        uVar5 = 0;
LAB_0c742c66:
        uStack_24 = (uint)(param_3 == uVar5);
        uStack_28 = 0;
        func_0x0c5f7534(param_2,0,uVar4);
        return;
      }
    }
    else {
      cVar2 = func_0x0c596428(**(undefined4 **)(iVar6 + 0x10));
      if (param_3 != (int)cVar2 + 1U) {
        if ((int)((int)cVar2 + 1U) < (int)param_3) {
          param_3 = param_3 - 1;
        }
LAB_0c742c42:
        if (param_3 != 0xffffffff) goto LAB_0c742c46;
      }
      iVar6 = *piVar1;
    }
  }
  *(int *)(iVar6 + 4) = param_2;
  piVar1 = _DAT_0c742930;
  if (*_DAT_0c742930 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c74294c,_DAT_0c742948,_DAT_0c742954,_DAT_0c742940,_DAT_0c74293c);
    return;
  }
  if (*(int *)(*_DAT_0c742930 + 4) == 0) {
    return;
  }
  func_0x0c596e18(auStack_90,0,0x80);
  uVar4 = func_0x0ca41974(_DAT_0c742934);
  if (*piVar1 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c74294c,_DAT_0c742948,_DAT_0c742944,_DAT_0c742940,_DAT_0c74293c);
  }
  else {
    puVar7 = *(undefined4 **)(*piVar1 + 0x10);
    if (puVar7 != (undefined4 *)0x0) {
      cVar2 = func_0x0c596428(*puVar7);
      uVar3 = *(undefined4 *)(_DAT_0c742938 + cVar2 * 4);
      goto LAB_0c7428c0;
    }
  }
  uVar3 = _DAT_0c742950;
LAB_0c7428c0:
  uVar3 = func_0x0ca41974(uVar3);
  func_0x0ca46938(auStack_90,0x80,uVar4,uVar3);
  func_0x0c595c20(*(undefined4 *)(*piVar1 + 4),auStack_90);
  func_0x0c5974f0(*(undefined4 *)(*piVar1 + 4));
  uVar4 = func_0x0c596fa0(*(undefined4 *)(*piVar1 + 4));
  func_0x0c596670(*(undefined4 *)(*piVar1 + 4),uVar4);
  return;
}


