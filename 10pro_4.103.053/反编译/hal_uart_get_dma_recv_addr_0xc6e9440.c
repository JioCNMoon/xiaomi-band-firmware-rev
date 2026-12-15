// hal_uart_get_dma_recv_addr @ 0xc6e9440  (thumb)

undefined4 hal_uart_get_dma_recv_addr(undefined4 *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  
  if (param_1 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc53308,0x2cc0608c,0x2cdd3ea4,0x2ccabcf4);
    return 0;
  }
  if (-1 < (int)param_1[1]) {
    FUN_0ca4ef40(6,0,0x2cc7483c,0x2cc0608c,0x2cdd3ea4);
    return 0;
  }
  FUN_0ca4ef40(6,0,0x2cc7486c,0x2cc0608c,0x2cdd3ea4);
  piVar6 = (int *)param_1[0x1a];
  if (piVar6 == (int *)0x0) {
    uVar5 = 0x2cc74358;
LAB_0c6e964c:
    FUN_0ca4ef40(3,0,0x2cc53308,0x2cc0608c,0x2cdd3ea4,uVar5);
    return 0;
  }
  if (*piVar6 == 0) {
    uVar5 = 0x2cc74890;
    goto LAB_0c6e964c;
  }
  uVar5 = param_1[1];
  FUN_0ca4ef40(6,0,0x2cc748a4,0x2cc0608c,0x2cdd3ea4);
  piVar2 = (int *)func_0x0c596660(0x18);
  if (piVar2 == (int *)0x0) {
    uVar5 = 0x2cbef4a4;
    goto LAB_0c6e964c;
  }
  func_0x0c595e00(piVar2,0,0x18);
  iVar3 = func_0x0c596660(0x10);
  *piVar2 = iVar3;
  if (iVar3 == 0) goto LAB_0c6e9620;
  func_0x0c595e00(iVar3,0,0x10);
  if (*(int *)(*piVar6 + 8) == 0) {
    *(undefined4 *)(*piVar2 + 8) = 0;
  }
  else {
    iVar3 = func_0x0c5975d8();
    iVar7 = *piVar2;
    uVar4 = func_0x0c596910(iVar3 + 1);
    *(undefined4 *)(iVar7 + 8) = uVar4;
    iVar3 = *(int *)(*piVar2 + 8);
    if (iVar3 == 0) goto LAB_0c6e9620;
    uVar4 = *(undefined4 *)(*piVar6 + 8);
    iVar7 = func_0x0c5975d8(uVar4);
    func_0x0c596958(iVar3,uVar4,iVar7 + 1);
  }
  if (*(int *)(*piVar6 + 4) == 0) {
    *(undefined4 *)(*piVar2 + 4) = 0;
  }
  else {
    iVar3 = func_0x0c5975d8();
    iVar7 = *piVar2;
    uVar4 = func_0x0c596910(iVar3 + 1);
    *(undefined4 *)(iVar7 + 4) = uVar4;
    iVar3 = *(int *)(*piVar2 + 4);
    if (iVar3 == 0) goto LAB_0c6e9620;
    uVar4 = *(undefined4 *)(*piVar6 + 4);
    iVar7 = func_0x0c5975d8(uVar4);
    func_0x0c596958(iVar3,uVar4,iVar7 + 1);
  }
  if (*(int *)(*piVar6 + 0xc) == 0) {
    *(undefined4 *)(*piVar2 + 0xc) = 0;
  }
  else {
    iVar3 = func_0x0c5975d8();
    iVar7 = *piVar2;
    uVar4 = func_0x0c596910(iVar3 + 1);
    *(undefined4 *)(iVar7 + 0xc) = uVar4;
    iVar3 = *(int *)(*piVar2 + 0xc);
    if (iVar3 == 0) goto LAB_0c6e9620;
    uVar4 = *(undefined4 *)(*piVar6 + 0xc);
    iVar7 = func_0x0c5975d8(uVar4);
    func_0x0c596958(iVar3,uVar4,iVar7 + 1);
  }
  *(undefined4 *)*piVar2 = *(undefined4 *)*piVar6;
  *(char *)(piVar2 + 5) = (char)piVar6[5];
  cVar1 = *(char *)((int)piVar6 + 0x15);
  *(char *)((int)piVar2 + 0x15) = cVar1;
  if (*(char *)((int)param_1 + 0x67) == '\0') goto LAB_0c6e95b4;
  if (cVar1 == '\x02') {
    if (piVar6[2] == 0) goto LAB_0c6e9610;
    iVar3 = FUN_0c6e8ff0(piVar2);
  }
  else {
    if ((cVar1 != '\x01') || (piVar6[1] == 0)) {
LAB_0c6e9610:
      FUN_0ca4ef40(3,0,0x2cc748d8,0x2cc0608c,0x2cdd3ea4);
      goto LAB_0c6e9620;
    }
    iVar3 = FUN_0c6e8650(piVar2);
  }
  if (iVar3 != 0) {
LAB_0c6e95b4:
    FUN_0c8a25fc(param_1,piVar2);
    iVar3 = *(int *)(*piVar2 + 4);
    if (iVar3 == 0) {
      iVar3 = 0x2cbbd4ec;
    }
    FUN_0ca4ef40(6,0,0x2cc748f8,0x2cc0608c,0x2cdd3ea4,piVar2,*piVar2,uVar5,*param_1,param_1[1],
                 param_1[2],iVar3);
    return 1;
  }
LAB_0c6e9620:
  FUN_0ca4ef40(3,0,0x2cc74948,0x2cc0608c,0x2cdd3ea4);
  FUN_0c6e8438(piVar2,*(undefined1 *)((int)param_1 + 0x67));
  FUN_0c8a25fc(param_1,0);
  return 0;
}


