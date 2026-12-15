// tm_min @ 0xc7c1031  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void tm_min(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar2 = func_0x0c5971f8();
  iVar3 = func_0x0c596998(param_1);
  if (iVar3 == 4) {
    uVar4 = func_0x0c595b88(param_1);
    uStack_20 = 0;
    uStack_1c = 0;
    func_0x0c5968d0(uVar4,&uStack_20);
    piVar1 = _DAT_0c7c1128;
    piVar7 = *(int **)(iVar2 + 0x18);
    if (piVar7 == (int *)0x0) {
      if (*_DAT_0c7c1128 != 0) {
        iVar2 = 1;
        goto LAB_0c7c10f0;
      }
    }
    else {
      iVar2 = *piVar7;
      piVar5 = (int *)*_DAT_0c7c1128;
      if (piVar5 != (int *)0x0) {
        if ((char)piVar7[1] != '\n') {
          if (*(char *)((int)piVar7 + 5) != '\0') {
            func_0x0c910728();
            uVar4 = func_0x0ca41974(_DAT_0c7c1130);
            func_0x0c911020(uVar4,2000);
            return;
          }
          if (*(char *)((int)piVar5 + 0x92) == '\0') {
            return;
          }
          (**(code **)(*piVar5 + 0x28))(*piVar5,iVar2);
          iVar3 = *piVar1;
          if ((iVar3 != 0) && (iVar6 = *(int *)(iVar3 + 0x8c), iVar6 != 0)) {
            iVar8 = 0;
            do {
              piVar1 = (int *)(iVar6 + 8);
              iVar6 = iVar6 + 0x14;
              if (iVar2 == *piVar1) goto LAB_0c7c10c0;
              iVar8 = iVar8 + 1;
            } while (iVar8 != 0xa3);
          }
          iVar8 = -1;
LAB_0c7c10c0:
          *(int *)(iVar3 + 0x84) = iVar8;
          *(undefined1 *)(iVar3 + 0x8a) = 1;
          func_0x0c77d974();
          func_0x0c77d974(2);
          func_0x0c910728();
          uVar4 = func_0x0ca41974(_DAT_0c7c112c);
          func_0x0c911020(uVar4,2000);
          return;
        }
LAB_0c7c10f0:
        func_0x0c76e914(iVar2);
        return;
      }
    }
    func_0x0ca4ef40(3,0,_DAT_0c7c113c,_DAT_0c7c1138,_DAT_0c7c1134);
  }
  else if (iVar3 == 0x27) {
    func_0x0ca57f88(*(undefined4 *)(iVar2 + 0x18));
    *(undefined4 *)(iVar2 + 0x18) = 0;
    return;
  }
  return;
}


