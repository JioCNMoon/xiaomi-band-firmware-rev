// FUN_0c56a9f4 @ 0xc56a9f4  (thumb)

void FUN_0c56a9f4(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int in_r3;
  int iVar6;
  int *unaff_r4;
  undefined4 uVar7;
  uint *unaff_r7;
  int *unaff_r8;
  undefined4 *unaff_r9;
  undefined4 uVar8;
  int iVar9;
  bool bVar10;
  
  uVar8 = *(undefined4 *)(in_r3 + 0x18);
  uVar1 = FUN_0c125c38(0x2cbd9fa8);
  func_0x0c4c9490(uVar8,uVar1);
  func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 0x18));
  iVar9 = *unaff_r4;
  uVar1 = func_0x0c4c8f30();
  iVar6 = *unaff_r4;
  *(undefined4 *)(iVar9 + 0x18) = uVar1;
  FUN_0c3ff898(*(undefined4 *)(iVar6 + 0x18),0x2010ce5c,0x99,0);
  uVar8 = *(undefined4 *)(*unaff_r4 + 0x18);
  uVar1 = FUN_0c125c38(0x2cbd9fc0);
  func_0x0c4c9490(uVar8,uVar1);
  func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 0x18));
  iVar9 = *unaff_r4;
  uVar1 = func_0x0c4c81e0();
  iVar6 = *unaff_r4;
  *(undefined4 *)(iVar9 + 0x2c) = uVar1;
  func_0x0c4c8628(*(undefined4 *)(iVar6 + 0x2c),0x200007d1);
  chartDataSetsParse(*(undefined4 *)(*unaff_r4 + 0x2c));
  iVar9 = *unaff_r4;
  uVar1 = func_0x0c4c81e0();
  iVar6 = *unaff_r4;
  *(undefined4 *)(iVar9 + 0x30) = uVar1;
  func_0x0c4c8628(*(undefined4 *)(iVar6 + 0x30),0x200007d1);
  chartDataSetsParse(*(undefined4 *)(*unaff_r4 + 0x30));
  iVar9 = *unaff_r4;
  uVar1 = func_0x0c4c81e0();
  iVar6 = *unaff_r4;
  *(undefined4 *)(iVar9 + 0x34) = uVar1;
  func_0x0c4c8628(*(undefined4 *)(iVar6 + 0x34),0x200007d1);
  chartDataSetsParse(*(undefined4 *)(*unaff_r4 + 0x34));
  iVar9 = *unaff_r4;
  uVar1 = func_0x0c4c81e0();
  iVar6 = *unaff_r4;
  *(undefined4 *)(iVar9 + 0x38) = uVar1;
  func_0x0c4c8628(*(undefined4 *)(iVar6 + 0x38),0x200007d1);
  chartDataSetsParse(*(undefined4 *)(*unaff_r4 + 0x38));
  iVar9 = *unaff_r4;
  uVar1 = func_0x0c4c8f30(*(undefined4 *)(iVar9 + 0x2c));
  iVar6 = *unaff_r4;
  *(undefined4 *)(iVar9 + 0x1c) = uVar1;
  uVar8 = *(undefined4 *)(iVar6 + 0x1c);
  uVar1 = Keyboard(0x2010d0b4);
  func_0x0c4c8e78(uVar8,uVar1,0);
  iVar9 = *unaff_r4;
  uVar1 = func_0x0c4c8f30(*(undefined4 *)(iVar9 + 0x30));
  iVar6 = *unaff_r4;
  *(undefined4 *)(iVar9 + 0x20) = uVar1;
  uVar8 = *(undefined4 *)(iVar6 + 0x20);
  uVar1 = Keyboard(0x2010d0b4);
  func_0x0c4c8e78(uVar8,uVar1,0);
  iVar9 = *unaff_r4;
  uVar1 = func_0x0c4c8f30(*(undefined4 *)(iVar9 + 0x34));
  iVar6 = *unaff_r4;
  *(undefined4 *)(iVar9 + 0x24) = uVar1;
  uVar8 = *(undefined4 *)(iVar6 + 0x24);
  uVar1 = Keyboard(0x2010d0b4);
  func_0x0c4c8e78(uVar8,uVar1,0);
  iVar9 = *unaff_r4;
  uVar1 = func_0x0c4c8f30(*(undefined4 *)(iVar9 + 0x38));
  iVar6 = *unaff_r4;
  *(undefined4 *)(iVar9 + 0x28) = uVar1;
  uVar8 = *(undefined4 *)(iVar6 + 0x28);
  uVar1 = Keyboard(0x2010d0b4);
  func_0x0c4c8e78(uVar8,uVar1,0);
  iVar6 = *unaff_r8;
  puVar2 = (undefined4 *)FUN_0c5692c8();
  if (iVar6 == 0) {
    uVar1 = *puVar2;
  }
  else if (iVar6 == 1) {
    uVar1 = puVar2[2];
  }
  else if (iVar6 == 2) {
    uVar1 = puVar2[4];
  }
  else {
    uVar1 = puVar2[6];
  }
  pcVar3 = (char *)FUN_0c5692dc();
  func_0x0c4c8d60(*(undefined4 *)(*unaff_r4 + 0x24),0x2cb75ab0,uVar1);
  iVar6 = FUN_0c5692f0();
  iVar9 = FUN_0c569304();
  iVar4 = FUN_0c569318();
  iVar5 = FUN_0c56932c();
  func_0x0c4c8d60(*(undefined4 *)(*unaff_r4 + 0x28),0x2cbbd668,iVar6 + iVar9 + iVar4 + iVar5);
  FUN_0c131664();
  if (pcVar3[1] != '\0') {
    iVar6 = *(int *)(pcVar3 + 0x14);
    iVar9 = (unaff_r7[1] - 1) + (uint)(0xe < *unaff_r7);
    bVar10 = *(uint *)(pcVar3 + 0x10) < *unaff_r7 - 0xf;
    if ((int)((iVar6 - iVar9) - (uint)bVar10) < 0 ==
        (SBORROW4(iVar6,iVar9) != SBORROW4(iVar6 - iVar9,(uint)bVar10))) {
      func_0x0c4c8d60(*(undefined4 *)(*unaff_r4 + 0x20),0x2cbbd668);
      goto LAB_0c56abd8;
    }
  }
  func_0x0c4c8d60(*(undefined4 *)(*unaff_r4 + 0x20),0x2cb417c4,0x2cb2de68);
LAB_0c56abd8:
  FUN_0c130d20(6,0x2cbd9fd8,0x2cbda5b4,0x2cd37ae4);
  if (*pcVar3 == '\0') {
    func_0x0c4c8d60(*(undefined4 *)(*unaff_r4 + 0x1c),0x2cb417c4,0x2cb2de68);
  }
  else {
    func_0x0c4c8d60(*(undefined4 *)(*unaff_r4 + 0x1c),0x2cbbd668);
  }
  uVar7 = *(undefined4 *)(*unaff_r4 + 0x2c);
  uVar8 = FUN_0c125c54(0x2cbda020,0x2cbda00c,*pcVar3);
  FUN_0c56a01c(uVar7,uVar8,1);
  uVar7 = *(undefined4 *)(*unaff_r4 + 0x30);
  uVar8 = FUN_0c125c54(0x2cbda020,0x2cbda00c,pcVar3[1]);
  FUN_0c56a01c(uVar7,uVar8,1);
  uVar7 = *(undefined4 *)(*unaff_r4 + 0x34);
  uVar8 = FUN_0c125c54(0x2cbda044,0x2cbda034,uVar1);
  FUN_0c56a01c(uVar7,uVar8,0);
  uVar8 = *(undefined4 *)(*unaff_r4 + 0x38);
  uVar1 = FUN_0c125c54(0x2cbda044,0x2cbda034,uVar1);
  FUN_0c56a01c(uVar8,uVar1,0);
  func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 0x2c),2,0,0x68);
  func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 0x30),2,0,0xe8);
  func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 0x34),2,0,0x168);
  func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 0x38),2,0,0x1e8);
  uVar8 = *unaff_r9;
  uVar1 = FUN_0c125c38(0x2cbda054);
  iVar6 = *unaff_r4;
  uVar1 = FUN_0c5669ac(uVar8,uVar1,&UNK_0c62af85,3);
  *(undefined4 *)(iVar6 + 0x48) = uVar1;
  func_0x0c4c8628(*(undefined4 *)(*unaff_r4 + 0x48),0x144,0x50);
  func_0x0c4c8ef0(*(undefined4 *)(*unaff_r4 + 0x48),*(undefined4 *)(*unaff_r4 + 0x38),0xe,0);
  uVar8 = *unaff_r9;
  uVar1 = FUN_0c125c38(0x2cbda064);
  iVar6 = *unaff_r4;
  uVar1 = FUN_0c5669ac(uVar8,uVar1,&UNK_0c62af85,0);
  *(undefined4 *)(iVar6 + 0x4c) = uVar1;
  func_0x0c4c8628(*(undefined4 *)(*unaff_r4 + 0x4c),0x144,0x50);
  func_0x0c4c8ef0(*(undefined4 *)(*unaff_r4 + 0x4c),*(undefined4 *)(*unaff_r4 + 0x48),0xe,0);
  LOG10E(0xe);
  FUN_0c569428(1,4);
  return;
}


