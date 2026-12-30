// FUN_0c634328 @ 0xc634328  (thumb)

int FUN_0c634328(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  if (param_2 < 1) {
    FUN_0c12ab30(0x2cc0a110);
    FUN_0c12ab30(0x2cc0a008);
    FUN_0c12ab30(0x2cb57b54);
    puVar4 = (undefined4 *)0x200de830;
    do {
      puVar5 = puVar4 + 4;
      FUN_0c12a810(0x2cb57b60,*puVar4,puVar4[3]);
      puVar4 = puVar5;
    } while (puVar5 != (undefined4 *)0x200de8d0);
    FUN_0c12ab30(0x2cc0a148);
    return -6;
  }
  uVar6 = *param_3;
  iVar1 = func_0x0c4c85b0(uVar6);
  uVar7 = uRam200de830;
  iVar2 = func_0x0c4c85b0(uRam200de830);
  if (((iVar2 != iVar1) || (iVar2 = FUN_0c130c48(uVar7,uVar6,iVar1), iVar2 != 0)) ||
     (pcVar3 = pcRam200de834, pcRam200de834 == (code *)0x0)) {
    uVar7 = uRam200de840;
    iVar2 = func_0x0c4c85b0(uRam200de840);
    if ((iVar1 == iVar2) &&
       (iVar2 = FUN_0c130c48(uVar7,uVar6,iVar1), uVar7 = uRam200de850, iVar2 == 0)) {
      pcVar3 = pcRam200de844;
      if (pcRam200de844 != (code *)0x0) goto LAB_0c634438;
      iVar2 = func_0x0c4c85b0(uRam200de850);
    }
    else {
      uVar7 = uRam200de850;
      iVar2 = func_0x0c4c85b0(uRam200de850);
    }
    if ((iVar1 == iVar2) &&
       (iVar2 = FUN_0c130c48(uVar7,uVar6,iVar1), uVar7 = uRam200de860, iVar2 == 0)) {
      pcVar3 = pcRam200de854;
      if (pcRam200de854 == (code *)0x0) {
        iVar2 = func_0x0c4c85b0(uRam200de860);
        if (iVar1 == iVar2) goto LAB_0c63449a;
        goto LAB_0c634382;
      }
    }
    else {
      uVar7 = uRam200de860;
      iVar2 = func_0x0c4c85b0(uRam200de860);
      if (iVar1 == iVar2) {
LAB_0c63449a:
        iVar2 = FUN_0c130c48(uVar7,uVar6,iVar1);
        uVar7 = uRam200de870;
        if (iVar2 != 0) goto LAB_0c634382;
        pcVar3 = pcRam200de864;
        if (pcRam200de864 != (code *)0x0) goto LAB_0c634438;
        iVar2 = func_0x0c4c85b0(uRam200de870);
        if (iVar1 == iVar2) goto LAB_0c6344c0;
LAB_0c634392:
        uVar7 = uRam200de880;
        iVar2 = func_0x0c4c85b0(uRam200de880);
        if (iVar1 != iVar2) goto LAB_0c6343a2;
LAB_0c6344e6:
        iVar2 = FUN_0c130c48(uVar7,uVar6,iVar1);
        uVar7 = uRam200de890;
        if (iVar2 != 0) goto LAB_0c6343a2;
        pcVar3 = pcRam200de884;
        if (pcRam200de884 != (code *)0x0) goto LAB_0c634438;
        iVar2 = func_0x0c4c85b0(uRam200de890);
        if (iVar1 == iVar2) goto LAB_0c63450c;
LAB_0c6343b2:
        uVar7 = uRam200de8a0;
        iVar2 = func_0x0c4c85b0(uRam200de8a0);
        if (iVar1 != iVar2) goto LAB_0c6343c2;
LAB_0c634532:
        iVar2 = FUN_0c130c48(uVar7,uVar6,iVar1);
        uVar7 = uRam200de8b0;
        if (iVar2 != 0) goto LAB_0c6343c2;
        pcVar3 = pcRam200de8a4;
        if (pcRam200de8a4 != (code *)0x0) goto LAB_0c634438;
        iVar2 = func_0x0c4c85b0(uRam200de8b0);
        if (iVar1 == iVar2) goto LAB_0c63455a;
LAB_0c6343d2:
        uVar7 = uRam200de8c0;
        iVar2 = func_0x0c4c85b0(uRam200de8c0);
      }
      else {
LAB_0c634382:
        uVar7 = uRam200de870;
        iVar2 = func_0x0c4c85b0(uRam200de870);
        if (iVar1 != iVar2) goto LAB_0c634392;
LAB_0c6344c0:
        iVar2 = FUN_0c130c48(uVar7,uVar6,iVar1);
        uVar7 = uRam200de880;
        if (iVar2 != 0) goto LAB_0c634392;
        pcVar3 = pcRam200de874;
        if (pcRam200de874 != (code *)0x0) goto LAB_0c634438;
        iVar2 = func_0x0c4c85b0(uRam200de880);
        if (iVar1 == iVar2) goto LAB_0c6344e6;
LAB_0c6343a2:
        uVar7 = uRam200de890;
        iVar2 = func_0x0c4c85b0(uRam200de890);
        if (iVar1 != iVar2) goto LAB_0c6343b2;
LAB_0c63450c:
        iVar2 = FUN_0c130c48(uVar7,uVar6,iVar1);
        uVar7 = uRam200de8a0;
        if (iVar2 != 0) goto LAB_0c6343b2;
        pcVar3 = pcRam200de894;
        if (pcRam200de894 != (code *)0x0) goto LAB_0c634438;
        iVar2 = func_0x0c4c85b0(uRam200de8a0);
        if (iVar1 == iVar2) goto LAB_0c634532;
LAB_0c6343c2:
        uVar7 = uRam200de8b0;
        iVar2 = func_0x0c4c85b0(uRam200de8b0);
        if (iVar1 != iVar2) goto LAB_0c6343d2;
LAB_0c63455a:
        iVar2 = FUN_0c130c48(uVar7,uVar6,iVar1);
        uVar7 = uRam200de8c0;
        if (iVar2 != 0) goto LAB_0c6343d2;
        pcVar3 = pcRam200de8b4;
        if (pcRam200de8b4 != (code *)0x0) goto LAB_0c634438;
        iVar2 = func_0x0c4c85b0(uRam200de8c0);
      }
      if (((iVar2 != iVar1) || (iVar1 = FUN_0c130c48(uVar7,uVar6,iVar1), iVar1 != 0)) ||
         (pcVar3 = pcRam200de8c4, pcRam200de8c4 == (code *)0x0)) {
        FUN_0c12a810(0x2cc0a18c,uVar6);
        iVar1 = -7;
        goto LAB_0c6343ee;
      }
    }
  }
LAB_0c634438:
  iVar1 = (*pcVar3)(param_1,param_2 + -1,param_3 + 1,pcVar3,param_4);
  if (iVar1 == 0) {
    return 0;
  }
LAB_0c6343ee:
  FUN_0c12ab30(0x2cc0a110);
  FUN_0c12ab30(0x2cc0a008);
  FUN_0c12ab30(0x2cb57b54);
  puVar4 = (undefined4 *)0x200de830;
  do {
    puVar5 = puVar4 + 4;
    FUN_0c12a810(0x2cb57b60,*puVar4,puVar4[3]);
    puVar4 = puVar5;
  } while (puVar5 != (undefined4 *)0x200de8d0);
  FUN_0c12ab30(0x2cc0a148);
  return iVar1;
}


