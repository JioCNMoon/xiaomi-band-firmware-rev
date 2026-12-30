// FUN_0c634880 @ 0xc634880  (thumb)

int FUN_0c634880(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  if (param_2 < 1) {
    FUN_0c12ab30(0x2cc0a228);
    FUN_0c12ab30(0x2cc0a008);
    FUN_0c12ab30(0x2cb57b54);
    puVar4 = (undefined4 *)0x200de7a0;
    do {
      puVar5 = puVar4 + 4;
      FUN_0c12a810(0x2cb57b60,*puVar4,puVar4[3]);
      puVar4 = puVar5;
    } while (puVar5 != (undefined4 *)0x200de830);
    FUN_0c12ab30(0x2cc0a260);
    return -6;
  }
  uVar6 = *param_3;
  iVar1 = func_0x0c4c85b0(uVar6);
  uVar7 = uRam200de7a0;
  iVar2 = func_0x0c4c85b0(uRam200de7a0);
  if (((iVar2 != iVar1) || (iVar2 = FUN_0c130c48(uVar7,uVar6,iVar1), iVar2 != 0)) ||
     (pcVar3 = pcRam200de7a4, pcRam200de7a4 == (code *)0x0)) {
    uVar7 = uRam200de7b0;
    iVar2 = func_0x0c4c85b0(uRam200de7b0);
    if ((iVar1 == iVar2) &&
       (iVar2 = FUN_0c130c48(uVar7,uVar6,iVar1), uVar7 = uRam200de7c0, iVar2 == 0)) {
      pcVar3 = pcRam200de7b4;
      if (pcRam200de7b4 != (code *)0x0) goto LAB_0c63497e;
      iVar2 = func_0x0c4c85b0(uRam200de7c0);
    }
    else {
      uVar7 = uRam200de7c0;
      iVar2 = func_0x0c4c85b0(uRam200de7c0);
    }
    if ((iVar1 == iVar2) &&
       (iVar2 = FUN_0c130c48(uVar7,uVar6,iVar1), uVar7 = uRam200de7d0, iVar2 == 0)) {
      pcVar3 = pcRam200de7c4;
      if (pcRam200de7c4 == (code *)0x0) {
        iVar2 = func_0x0c4c85b0(uRam200de7d0);
        if (iVar1 == iVar2) goto LAB_0c6349dc;
        goto LAB_0c6348d8;
      }
    }
    else {
      uVar7 = uRam200de7d0;
      iVar2 = func_0x0c4c85b0(uRam200de7d0);
      if (iVar1 == iVar2) {
LAB_0c6349dc:
        iVar2 = FUN_0c130c48(uVar7,uVar6,iVar1);
        uVar7 = uRam200de7e0;
        if (iVar2 != 0) goto LAB_0c6348d8;
        pcVar3 = pcRam200de7d4;
        if (pcRam200de7d4 != (code *)0x0) goto LAB_0c63497e;
        iVar2 = func_0x0c4c85b0(uRam200de7e0);
        if (iVar1 == iVar2) goto LAB_0c634a02;
LAB_0c6348e8:
        uVar7 = uRam200de7f0;
        iVar2 = func_0x0c4c85b0(uRam200de7f0);
        if (iVar1 != iVar2) goto LAB_0c6348f8;
LAB_0c634a28:
        iVar2 = FUN_0c130c48(uVar7,uVar6,iVar1);
        uVar7 = uRam200de800;
        if (iVar2 != 0) goto LAB_0c6348f8;
        pcVar3 = pcRam200de7f4;
        if (pcRam200de7f4 != (code *)0x0) goto LAB_0c63497e;
        iVar2 = func_0x0c4c85b0(uRam200de800);
        if (iVar1 == iVar2) goto LAB_0c634a4e;
LAB_0c634908:
        uVar7 = uRam200de810;
        iVar2 = func_0x0c4c85b0(uRam200de810);
        if (iVar1 != iVar2) goto LAB_0c634918;
LAB_0c634a74:
        iVar2 = FUN_0c130c48(uVar7,uVar6,iVar1);
        uVar7 = uRam200de820;
        if (iVar2 != 0) goto LAB_0c634918;
        pcVar3 = pcRam200de814;
        if (pcRam200de814 != (code *)0x0) goto LAB_0c63497e;
        iVar2 = func_0x0c4c85b0(uRam200de820);
      }
      else {
LAB_0c6348d8:
        uVar7 = uRam200de7e0;
        iVar2 = func_0x0c4c85b0(uRam200de7e0);
        if (iVar1 != iVar2) goto LAB_0c6348e8;
LAB_0c634a02:
        iVar2 = FUN_0c130c48(uVar7,uVar6,iVar1);
        uVar7 = uRam200de7f0;
        if (iVar2 != 0) goto LAB_0c6348e8;
        pcVar3 = pcRam200de7e4;
        if (pcRam200de7e4 != (code *)0x0) goto LAB_0c63497e;
        iVar2 = func_0x0c4c85b0(uRam200de7f0);
        if (iVar1 == iVar2) goto LAB_0c634a28;
LAB_0c6348f8:
        uVar7 = uRam200de800;
        iVar2 = func_0x0c4c85b0(uRam200de800);
        if (iVar1 != iVar2) goto LAB_0c634908;
LAB_0c634a4e:
        iVar2 = FUN_0c130c48(uVar7,uVar6,iVar1);
        uVar7 = uRam200de810;
        if (iVar2 != 0) goto LAB_0c634908;
        pcVar3 = pcRam200de804;
        if (pcRam200de804 != (code *)0x0) goto LAB_0c63497e;
        iVar2 = func_0x0c4c85b0(uRam200de810);
        if (iVar1 == iVar2) goto LAB_0c634a74;
LAB_0c634918:
        uVar7 = uRam200de820;
        iVar2 = func_0x0c4c85b0(uRam200de820);
      }
      if (((iVar2 != iVar1) || (iVar1 = FUN_0c130c48(uVar7,uVar6,iVar1), iVar1 != 0)) ||
         (pcVar3 = pcRam200de824, pcRam200de824 == (code *)0x0)) {
        FUN_0c12a810(0x2cc0a18c,uVar6);
        iVar1 = -7;
        goto LAB_0c634934;
      }
    }
  }
LAB_0c63497e:
  iVar1 = (*pcVar3)(param_1,param_2 + -1,param_3 + 1,pcVar3,param_4);
  if (iVar1 == 0) {
    return 0;
  }
LAB_0c634934:
  FUN_0c12ab30(0x2cc0a228);
  FUN_0c12ab30(0x2cc0a008);
  FUN_0c12ab30(0x2cb57b54);
  puVar4 = (undefined4 *)0x200de7a0;
  do {
    puVar5 = puVar4 + 4;
    FUN_0c12a810(0x2cb57b60,*puVar4,puVar4[3]);
    puVar4 = puVar5;
  } while (puVar5 != (undefined4 *)0x200de830);
  FUN_0c12ab30(0x2cc0a260);
  return iVar1;
}


