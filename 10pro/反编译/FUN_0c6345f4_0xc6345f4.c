// FUN_0c6345f4 @ 0xc6345f4  (thumb)

int FUN_0c6345f4(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  if (param_2 < 1) {
    FUN_0c12ab30(0x2cc0a1ac);
    FUN_0c12ab30(0x2cc0a008);
    FUN_0c12ab30(0x2cb57b54);
    puVar4 = (undefined4 *)0x200de8d0;
    do {
      puVar5 = puVar4 + 4;
      FUN_0c12a810(0x2cb57b60,*puVar4,puVar4[3]);
      puVar4 = puVar5;
    } while (puVar5 != (undefined4 *)0x200de960);
    FUN_0c12ab30(0x2cc0a1e4);
    return -6;
  }
  uVar6 = *param_3;
  iVar1 = func_0x0c4c85b0(uVar6);
  uVar7 = uRam200de8d0;
  iVar2 = func_0x0c4c85b0(uRam200de8d0);
  if (((iVar2 != iVar1) || (iVar2 = FUN_0c130c48(uVar7,uVar6,iVar1), iVar2 != 0)) ||
     (pcVar3 = pcRam200de8d4, pcRam200de8d4 == (code *)0x0)) {
    uVar7 = uRam200de8e0;
    iVar2 = func_0x0c4c85b0(uRam200de8e0);
    if ((iVar1 == iVar2) &&
       (iVar2 = FUN_0c130c48(uVar7,uVar6,iVar1), uVar7 = uRam200de8f0, iVar2 == 0)) {
      pcVar3 = pcRam200de8e4;
      if (pcRam200de8e4 != (code *)0x0) goto LAB_0c6346f2;
      iVar2 = func_0x0c4c85b0(uRam200de8f0);
    }
    else {
      uVar7 = uRam200de8f0;
      iVar2 = func_0x0c4c85b0(uRam200de8f0);
    }
    if ((iVar1 == iVar2) &&
       (iVar2 = FUN_0c130c48(uVar7,uVar6,iVar1), uVar7 = uRam200de900, iVar2 == 0)) {
      pcVar3 = pcRam200de8f4;
      if (pcRam200de8f4 == (code *)0x0) {
        iVar2 = func_0x0c4c85b0(uRam200de900);
        if (iVar1 == iVar2) goto LAB_0c634750;
        goto LAB_0c63464c;
      }
    }
    else {
      uVar7 = uRam200de900;
      iVar2 = func_0x0c4c85b0(uRam200de900);
      if (iVar1 == iVar2) {
LAB_0c634750:
        iVar2 = FUN_0c130c48(uVar7,uVar6,iVar1);
        uVar7 = uRam200de910;
        if (iVar2 != 0) goto LAB_0c63464c;
        pcVar3 = pcRam200de904;
        if (pcRam200de904 != (code *)0x0) goto LAB_0c6346f2;
        iVar2 = func_0x0c4c85b0(uRam200de910);
        if (iVar1 == iVar2) goto LAB_0c634776;
LAB_0c63465c:
        uVar7 = uRam200de920;
        iVar2 = func_0x0c4c85b0(uRam200de920);
        if (iVar1 != iVar2) goto LAB_0c63466c;
LAB_0c63479c:
        iVar2 = FUN_0c130c48(uVar7,uVar6,iVar1);
        uVar7 = uRam200de930;
        if (iVar2 != 0) goto LAB_0c63466c;
        pcVar3 = pcRam200de924;
        if (pcRam200de924 != (code *)0x0) goto LAB_0c6346f2;
        iVar2 = func_0x0c4c85b0(uRam200de930);
        if (iVar1 == iVar2) goto LAB_0c6347c2;
LAB_0c63467c:
        uVar7 = uRam200de940;
        iVar2 = func_0x0c4c85b0(uRam200de940);
        if (iVar1 != iVar2) goto LAB_0c63468c;
LAB_0c6347e8:
        iVar2 = FUN_0c130c48(uVar7,uVar6,iVar1);
        uVar7 = uRam200de950;
        if (iVar2 != 0) goto LAB_0c63468c;
        pcVar3 = pcRam200de944;
        if (pcRam200de944 != (code *)0x0) goto LAB_0c6346f2;
        iVar2 = func_0x0c4c85b0(uRam200de950);
      }
      else {
LAB_0c63464c:
        uVar7 = uRam200de910;
        iVar2 = func_0x0c4c85b0(uRam200de910);
        if (iVar1 != iVar2) goto LAB_0c63465c;
LAB_0c634776:
        iVar2 = FUN_0c130c48(uVar7,uVar6,iVar1);
        uVar7 = uRam200de920;
        if (iVar2 != 0) goto LAB_0c63465c;
        pcVar3 = pcRam200de914;
        if (pcRam200de914 != (code *)0x0) goto LAB_0c6346f2;
        iVar2 = func_0x0c4c85b0(uRam200de920);
        if (iVar1 == iVar2) goto LAB_0c63479c;
LAB_0c63466c:
        uVar7 = uRam200de930;
        iVar2 = func_0x0c4c85b0(uRam200de930);
        if (iVar1 != iVar2) goto LAB_0c63467c;
LAB_0c6347c2:
        iVar2 = FUN_0c130c48(uVar7,uVar6,iVar1);
        uVar7 = uRam200de940;
        if (iVar2 != 0) goto LAB_0c63467c;
        pcVar3 = pcRam200de934;
        if (pcRam200de934 != (code *)0x0) goto LAB_0c6346f2;
        iVar2 = func_0x0c4c85b0(uRam200de940);
        if (iVar1 == iVar2) goto LAB_0c6347e8;
LAB_0c63468c:
        uVar7 = uRam200de950;
        iVar2 = func_0x0c4c85b0(uRam200de950);
      }
      if (((iVar2 != iVar1) || (iVar1 = FUN_0c130c48(uVar7,uVar6,iVar1), iVar1 != 0)) ||
         (pcVar3 = pcRam200de954, pcRam200de954 == (code *)0x0)) {
        FUN_0c12a810(0x2cc0a18c,uVar6);
        iVar1 = -7;
        goto LAB_0c6346a8;
      }
    }
  }
LAB_0c6346f2:
  iVar1 = (*pcVar3)(param_1,param_2 + -1,param_3 + 1,pcVar3,param_4);
  if (iVar1 == 0) {
    return 0;
  }
LAB_0c6346a8:
  FUN_0c12ab30(0x2cc0a1ac);
  FUN_0c12ab30(0x2cc0a008);
  FUN_0c12ab30(0x2cb57b54);
  puVar4 = (undefined4 *)0x200de8d0;
  do {
    puVar5 = puVar4 + 4;
    FUN_0c12a810(0x2cb57b60,*puVar4,puVar4[3]);
    puVar4 = puVar5;
  } while (puVar5 != (undefined4 *)0x200de960);
  FUN_0c12ab30(0x2cc0a1e4);
  return iVar1;
}


