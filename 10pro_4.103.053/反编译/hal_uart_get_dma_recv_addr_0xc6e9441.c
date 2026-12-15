// hal_uart_get_dma_recv_addr @ 0xc6e9441  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 hal_uart_get_dma_recv_addr(undefined4 *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  
  uVar2 = _DAT_0c6e96ac;
  if (param_1 == (undefined4 *)0x0) {
    func_0x0ca4ef40(3,0,_DAT_0c6e96c0,_DAT_0c6e969c,_DAT_0c6e96ac,_DAT_0c6e96c4);
    return 0;
  }
  if (-1 < (int)param_1[1]) {
    func_0x0ca4ef40(6,0,_DAT_0c6e96b0,_DAT_0c6e969c,_DAT_0c6e96ac);
    return 0;
  }
  func_0x0ca4ef40(6,0,_DAT_0c6e96a0,_DAT_0c6e969c,_DAT_0c6e96ac);
  piVar7 = (int *)param_1[0x1a];
  if (piVar7 == (int *)0x0) {
    uVar6 = _DAT_0c6e96bc;
LAB_0c6e964c:
    func_0x0ca4ef40(3,0,_DAT_0c6e96c0,_DAT_0c6e969c,uVar2,uVar6);
    return 0;
  }
  if (*piVar7 == 0) {
    uVar6 = _DAT_0c6e96c8;
    goto LAB_0c6e964c;
  }
  uVar6 = param_1[1];
  func_0x0ca4ef40(6,0,_DAT_0c6e96a4,_DAT_0c6e969c,uVar2);
  piVar3 = (int *)func_0x0c596660(0x18);
  if (piVar3 == (int *)0x0) {
    uVar6 = _DAT_0c6e96cc;
    goto LAB_0c6e964c;
  }
  func_0x0c595e00(piVar3,0,0x18);
  iVar4 = func_0x0c596660(0x10);
  *piVar3 = iVar4;
  if (iVar4 == 0) goto LAB_0c6e9620;
  func_0x0c595e00(iVar4,0,0x10);
  if (*(int *)(*piVar7 + 8) == 0) {
    *(undefined4 *)(*piVar3 + 8) = 0;
  }
  else {
    iVar4 = func_0x0c5975d8();
    iVar8 = *piVar3;
    uVar5 = func_0x0c596910(iVar4 + 1);
    *(undefined4 *)(iVar8 + 8) = uVar5;
    iVar4 = *(int *)(*piVar3 + 8);
    if (iVar4 == 0) goto LAB_0c6e9620;
    uVar5 = *(undefined4 *)(*piVar7 + 8);
    iVar8 = func_0x0c5975d8(uVar5);
    func_0x0c596958(iVar4,uVar5,iVar8 + 1);
  }
  if (*(int *)(*piVar7 + 4) == 0) {
    *(undefined4 *)(*piVar3 + 4) = 0;
  }
  else {
    iVar4 = func_0x0c5975d8();
    iVar8 = *piVar3;
    uVar5 = func_0x0c596910(iVar4 + 1);
    *(undefined4 *)(iVar8 + 4) = uVar5;
    iVar4 = *(int *)(*piVar3 + 4);
    if (iVar4 == 0) goto LAB_0c6e9620;
    uVar5 = *(undefined4 *)(*piVar7 + 4);
    iVar8 = func_0x0c5975d8(uVar5);
    func_0x0c596958(iVar4,uVar5,iVar8 + 1);
  }
  if (*(int *)(*piVar7 + 0xc) == 0) {
    *(undefined4 *)(*piVar3 + 0xc) = 0;
  }
  else {
    iVar4 = func_0x0c5975d8();
    iVar8 = *piVar3;
    uVar5 = func_0x0c596910(iVar4 + 1);
    *(undefined4 *)(iVar8 + 0xc) = uVar5;
    iVar4 = *(int *)(*piVar3 + 0xc);
    if (iVar4 == 0) goto LAB_0c6e9620;
    uVar5 = *(undefined4 *)(*piVar7 + 0xc);
    iVar8 = func_0x0c5975d8(uVar5);
    func_0x0c596958(iVar4,uVar5,iVar8 + 1);
  }
  *(undefined4 *)*piVar3 = *(undefined4 *)*piVar7;
  *(char *)(piVar3 + 5) = (char)piVar7[5];
  cVar1 = *(char *)((int)piVar7 + 0x15);
  *(char *)((int)piVar3 + 0x15) = cVar1;
  if (*(char *)((int)param_1 + 0x67) == '\0') goto LAB_0c6e95b4;
  if (cVar1 == '\x02') {
    if (piVar7[2] == 0) goto LAB_0c6e9610;
    iVar4 = func_0x0c6e8ff0(piVar3);
  }
  else {
    if ((cVar1 != '\x01') || (piVar7[1] == 0)) {
LAB_0c6e9610:
      func_0x0ca4ef40(3,0,_DAT_0c6e96b4,_DAT_0c6e969c,uVar2);
      goto LAB_0c6e9620;
    }
    iVar4 = func_0x0c6e8650(piVar3);
  }
  if (iVar4 != 0) {
LAB_0c6e95b4:
    func_0x0c8a25fc(param_1,piVar3);
    iVar4 = *(int *)(*piVar3 + 4);
    if (iVar4 == 0) {
      iVar4 = _DAT_0c6e96d0;
    }
    func_0x0ca4ef40(6,0,_DAT_0c6e96a8,_DAT_0c6e969c,uVar2,piVar3,*piVar3,uVar6,*param_1,param_1[1],
                    param_1[2],iVar4);
    return 1;
  }
LAB_0c6e9620:
  func_0x0ca4ef40(3,0,_DAT_0c6e96b8,_DAT_0c6e969c,uVar2);
  func_0x0c6e8438(piVar3,*(undefined1 *)((int)param_1 + 0x67));
  func_0x0c8a25fc(param_1,0);
  return 0;
}


