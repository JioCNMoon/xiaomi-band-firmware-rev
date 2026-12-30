// FUN_0c56ab8c @ 0xc56ab8c  (thumb)

void FUN_0c56ab8c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *unaff_r4;
  char *unaff_r5;
  undefined4 uVar5;
  uint *unaff_r7;
  undefined4 *unaff_r9;
  bool bVar6;
  
  iVar1 = FUN_0c569304();
  iVar2 = FUN_0c569318();
  iVar3 = FUN_0c56932c();
  func_0x0c4c8d60(*(undefined4 *)(*unaff_r4 + 0x28),0x2cbbd668,param_1 + iVar1 + iVar2 + iVar3);
  FUN_0c131664();
  if (unaff_r5[1] != '\0') {
    iVar1 = *(int *)(unaff_r5 + 0x14);
    iVar2 = (unaff_r7[1] - 1) + (uint)(0xe < *unaff_r7);
    bVar6 = *(uint *)(unaff_r5 + 0x10) < *unaff_r7 - 0xf;
    if ((int)((iVar1 - iVar2) - (uint)bVar6) < 0 ==
        (SBORROW4(iVar1,iVar2) != SBORROW4(iVar1 - iVar2,(uint)bVar6))) {
      func_0x0c4c8d60(*(undefined4 *)(*unaff_r4 + 0x20),0x2cbbd668);
      goto LAB_0c56abd8;
    }
  }
  func_0x0c4c8d60(*(undefined4 *)(*unaff_r4 + 0x20),0x2cb417c4,0x2cb2de68);
LAB_0c56abd8:
  FUN_0c130d20(6,0x2cbd9fd8,0x2cbda5b4,0x2cd37ae4);
  if (*unaff_r5 == '\0') {
    func_0x0c4c8d60(*(undefined4 *)(*unaff_r4 + 0x1c),0x2cb417c4,0x2cb2de68);
  }
  else {
    func_0x0c4c8d60(*(undefined4 *)(*unaff_r4 + 0x1c),0x2cbbd668);
  }
  uVar5 = *(undefined4 *)(*unaff_r4 + 0x2c);
  uVar4 = FUN_0c125c54(0x2cbda020,0x2cbda00c,*unaff_r5);
  FUN_0c56a01c(uVar5,uVar4,1);
  uVar5 = *(undefined4 *)(*unaff_r4 + 0x30);
  uVar4 = FUN_0c125c54(0x2cbda020,0x2cbda00c,unaff_r5[1]);
  FUN_0c56a01c(uVar5,uVar4,1);
  uVar5 = *(undefined4 *)(*unaff_r4 + 0x34);
  uVar4 = FUN_0c125c54(0x2cbda044,0x2cbda034);
  FUN_0c56a01c(uVar5,uVar4,0);
  uVar5 = *(undefined4 *)(*unaff_r4 + 0x38);
  uVar4 = FUN_0c125c54(0x2cbda044,0x2cbda034);
  FUN_0c56a01c(uVar5,uVar4,0);
  func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 0x2c),2,0,0x68);
  func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 0x30),2,0,0xe8);
  func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 0x34),2,0,0x168);
  func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 0x38),2,0,0x1e8);
  uVar5 = *unaff_r9;
  uVar4 = FUN_0c125c38(0x2cbda054);
  iVar1 = *unaff_r4;
  uVar4 = FUN_0c5669ac(uVar5,uVar4,&UNK_0c62af85,3);
  *(undefined4 *)(iVar1 + 0x48) = uVar4;
  func_0x0c4c8628(*(undefined4 *)(*unaff_r4 + 0x48),0x144,0x50);
  func_0x0c4c8ef0(*(undefined4 *)(*unaff_r4 + 0x48),*(undefined4 *)(*unaff_r4 + 0x38),0xe,0);
  uVar5 = *unaff_r9;
  uVar4 = FUN_0c125c38(0x2cbda064);
  iVar1 = *unaff_r4;
  uVar4 = FUN_0c5669ac(uVar5,uVar4,&UNK_0c62af85,0);
  *(undefined4 *)(iVar1 + 0x4c) = uVar4;
  func_0x0c4c8628(*(undefined4 *)(*unaff_r4 + 0x4c),0x144,0x50);
  func_0x0c4c8ef0(*(undefined4 *)(*unaff_r4 + 0x4c),*(undefined4 *)(*unaff_r4 + 0x48),0xe,0);
  LOG10E(0xe);
  FUN_0c569428(1,4);
  return;
}


