// has_group_data @ 0xc5136b9  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 has_group_data(int param_1,int *param_2)

{
  undefined4 *puVar1;
  char cVar2;
  int *piVar3;
  code *pcVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  
  if ((char)param_2[0x13] == '\0') {
    return 1;
  }
  if (*(int *)(param_1 + 0x20) == 0) {
    return 1;
  }
  iVar6 = param_2[0xf];
  cVar2 = *(char *)(param_1 + 0x28);
  uVar7 = *(undefined4 *)(param_1 + 0x40);
  if (iVar6 != 0) {
    iVar6 = iVar6 + 8;
  }
  uVar5 = *(undefined4 *)(param_1 + 8);
  if (*(code **)(*param_2 + 0x28) == _DAT_0c5137f0) {
    iVar8 = param_2[1];
  }
  else {
    iVar8 = (**(code **)(*param_2 + 0x28))(param_2);
  }
  if (cVar2 == '\0') {
    piVar3 = (int *)func_0x0c9c1e5c(0x14);
    if (piVar3 == (int *)0x0) goto LAB_0c5137da;
    func_0x0c5005dc(piVar3 + 1,uVar5,iVar8);
    iVar8 = _DAT_0c5137f4;
    piVar3[4] = iVar6;
    *piVar3 = iVar8;
    if (iVar6 == 0) {
      if (*(int *)(param_1 + 0x20) == 0) {
        pcVar4 = _DAT_0c5137f8;
        goto LAB_0c5137be;
      }
    }
    else {
      func_0x0c5005fc(piVar3 + 1,iVar6,0x112);
      if (*(int *)(param_1 + 0x20) == 0) goto LAB_0c5137ba;
    }
LAB_0c51371e:
    uVar7 = func_0x0c4d4674(param_2);
    func_0x0c5132e8(&iStack_3c,param_1,uVar7,*(undefined4 *)(param_1 + 0x20),
                    *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),
                    *(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24));
    if (iStack_38 != iStack_3c) {
      iVar6 = iStack_3c;
      do {
        puVar1 = (undefined4 *)(iVar6 + 4);
        iVar6 = iVar6 + 8;
        func_0x0c4f8888(uVar5,param_2,*puVar1);
      } while (iVar6 != iStack_38);
    }
    if (iStack_3c != 0) {
      func_0x0c9c1eac(iStack_3c,iStack_34 - iStack_3c);
    }
    if (piVar3 == (int *)0x0) {
      return 1;
    }
  }
  else {
    piVar3 = (int *)func_0x0c9c1e5c(0xc);
    if (piVar3 == (int *)0x0) {
LAB_0c5137da:
      if (*(int *)(param_1 + 0x20) == 0) {
        return 1;
      }
      piVar3 = (int *)0x0;
      goto LAB_0c51371e;
    }
    func_0x0c500008(piVar3,uVar5,uVar7);
    if (*(int *)(param_1 + 0x20) != 0) goto LAB_0c51371e;
  }
LAB_0c5137ba:
  pcVar4 = *(code **)(*piVar3 + 4);
LAB_0c5137be:
  (*pcVar4)(piVar3);
  return 1;
}


