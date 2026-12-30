// FUN_0c825798 @ 0xc825798  (thumb)

void FUN_0c825798(int *param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  code *pcVar4;
  code *unaff_r6;
  int iStack_30;
  int iStack_2c;
  int *piStack_28;
  int *piStack_20;
  
  if (param_1 == (int *)0x0) {
    iVar1 = 0x2cc9fbbc;
    FUN_0c85475c(3,0x2cc960e0,0x2cc9fb80,0xcc,0x2cc9fbbc,0x2cc9fb94,0x2cb343d8,0x2cc96114);
    FUN_0c124180(0x2cc9fa88,0xcc,0);
LAB_0c8259a8:
    param_1 = (int *)0x2cc9fc10;
    pcVar3 = (code *)0xd5;
    FUN_0c85475c(3,0x2cc960e0,0x2cc9fb80,0xd5,0x2cc9fc10,0x2cc9fb94,0x2cb343d8,0x2cc9fbfc);
    FUN_0c124180(0x2cc9fa88,0xd5,iVar1);
LAB_0c8259ce:
    iVar2 = (*pcVar3)(param_1);
LAB_0c825930:
    FUN_0c851b90(iVar2);
    (**(code **)(*param_1 + 0xb8))(param_1);
    FUN_0c85475c(1,0x2cc9f7f4,0x2cc9fb80,0xfa);
    iVar2 = *param_1;
    pcVar3 = *(code **)(iVar2 + 0x68);
    if (pcVar3 == unaff_r6) goto LAB_0c825866;
LAB_0c825952:
    (*pcVar3)(param_1,3);
    iVar2 = *param_1;
  }
  else {
    if (*(code **)(*param_1 + 0x40) == (code *)0xc895529) {
      if ((int)((uint)*(byte *)(param_1 + 0xd) << 0x1f) < 0) {
        iVar1 = param_1[0xf];
      }
      else {
        iVar1 = (int)param_1 + 0x35;
      }
    }
    else {
      iVar1 = (**(code **)(*param_1 + 0x40))();
    }
    FUN_0c149408(1,iVar1);
    iVar1 = FUN_0c83f490();
    if (iVar1 == 0) goto LAB_0c8259a8;
    pcVar3 = *(code **)(*param_1 + 0x94);
    pcVar4 = *(code **)(*param_1 + 8);
    if (pcVar3 == (code *)0xc8d7215) {
      iVar2 = param_1[0x18];
    }
    else {
      iVar2 = (*pcVar3)(param_1);
    }
    (*pcVar4)(param_1,iVar2,0);
    (**(code **)(*param_1 + 0x10))(param_1);
    if (*(code **)(*param_1 + 0x94) == (code *)0xc8d7215) {
      iVar2 = param_1[0x18];
    }
    else {
      iVar2 = (**(code **)(*param_1 + 0x94))(param_1);
    }
    if (*(char *)(iVar2 + 0x24) == '\0') {
      iVar2 = FUN_0c824ca8(iVar1);
      FUN_0c85475c(2,0x2cc9f0fc,0x2cc9fb80,0xeb,iVar2 + 0x188);
      iVar2 = FUN_0c824ca8(iVar1);
      FUN_0c21ced0(iVar2 + 0x188);
      FUN_0c85475c(2,0x2cc9f128,0x2cc9fb80,0xed);
      (**(code **)(*param_1 + 0xb4))(param_1);
      iVar2 = *param_1;
      unaff_r6 = (code *)0xc8d71f5;
      if (*(code **)(iVar2 + 0x68) == (code *)0xc8d71f5) {
        param_1[0x16] = 2;
      }
      else {
        (**(code **)(iVar2 + 0x68))(param_1,2);
        iVar2 = *param_1;
      }
      (**(code **)(iVar2 + 0x90))(param_1,1);
      FUN_0c85475c(1,0x2cc9f150,0x2cc9fb80,0xf3);
      if (*(code **)(*param_1 + 0x28) == (code *)&UNK_0c898879) {
        iVar2 = param_1[0x19];
      }
      else {
        iVar2 = (**(code **)(*param_1 + 0x28))(param_1);
      }
      FUN_0c851ac4(iVar2);
      pcVar3 = *(code **)(*param_1 + 0x28);
      if (pcVar3 != (code *)&UNK_0c898879) goto LAB_0c8259ce;
      iVar2 = param_1[0x19];
      goto LAB_0c825930;
    }
    FUN_0c85475c(1,0x2cc9f174,0x2cc9fb80,0xfc);
    iVar2 = FUN_0c824ca8(iVar1);
    FUN_0c85475c(2,0x2cc9f0fc,0x2cc9fb80,0xfd,iVar2 + 0x188);
    iVar2 = FUN_0c824ca8(iVar1);
    FUN_0c21ced0(iVar2 + 0x188);
    FUN_0c85475c(2,0x2cc9f128,0x2cc9fb80,0xff);
    if ((char)param_1[0x1a] != '\0') {
      (**(code **)(*param_1 + 0x90))(param_1,4);
    }
    iVar2 = *param_1;
    pcVar3 = *(code **)(iVar2 + 0x68);
    if (pcVar3 != (code *)0xc8d71f5) goto LAB_0c825952;
LAB_0c825866:
    param_1[0x16] = 3;
  }
  (**(code **)(iVar2 + 0x20))(param_1);
  iStack_30 = 0x2cda8d24;
  iStack_2c = iVar1;
  piStack_28 = param_1;
  piStack_20 = &iStack_30;
  (**(code **)(*param_1 + 0x58))(param_1,&iStack_30);
  if (piStack_20 == &iStack_30) {
    pcVar3 = *(code **)(iStack_30 + 0x10);
    if (pcVar3 == (code *)0xc8e5231) goto LAB_0c8258a0;
  }
  else {
    if (piStack_20 == (int *)0x0) goto LAB_0c8258a0;
    pcVar3 = *(code **)(*piStack_20 + 0x14);
    if (pcVar3 == (code *)0xc8e523d) {
      FUN_0c688864(piStack_20,0xc);
      goto LAB_0c8258a0;
    }
  }
  (*pcVar3)();
LAB_0c8258a0:
  FUN_0c824d44(iVar1,param_1,0);
  return;
}


