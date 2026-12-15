// FUN_0c751518 @ 0xc751518  (thumb)

void FUN_0c751518(int param_1,int param_2,int param_3)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint unaff_r4;
  int *piVar7;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if ((param_2 == 0) || (param_1 == 0)) {
    return;
  }
  if (param_3 == 0) {
    uStack_30 = 0x2cdda624;
    FUN_0ca4ef40(3,0,0x2cc595a0,0x2cc87ddc);
    return;
  }
  if ((piRam2010d334 == (int *)0x0) &&
     (piRam2010d334 = (int *)func_0x0c596910(0x144), piRam2010d334 == (int *)0x0)) {
    uStack_28 = 0x2cc52434;
    uStack_30 = 0x2cdda624;
    uStack_2c = 0x2cc87d98;
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc);
    return;
  }
  piVar1 = piRam2010d334;
  iVar6 = FUN_0c7379e0(0xc7501f1,0);
  piVar3 = piRam2010d334;
  piVar1[0x49] = iVar6;
  iVar6 = piVar3[0x49];
  iVar6 = (**(code **)(iVar6 + 0x20))(iVar6,0,param_2);
  piVar1 = piRam2010d334;
  piVar3[0x4b] = iVar6;
  iVar6 = piVar1[0x49];
  iVar6 = (**(code **)(iVar6 + 0x30))(iVar6,0,param_2);
  piVar3 = piRam2010d334;
  piVar1[0x4a] = iVar6;
  iVar6 = piVar3[0x49];
  iVar6 = (**(code **)(iVar6 + 0x14))(iVar6,0,param_2);
  piVar1 = piRam2010d334;
  piVar3[0x4c] = iVar6;
  iVar6 = piVar1[0x49];
  iVar6 = (**(code **)(iVar6 + 0x18))(iVar6,0,param_2);
  piVar3 = piRam2010d334;
  piVar1[0x4d] = iVar6;
  iVar6 = piVar3[0x49];
  iVar6 = (**(code **)(iVar6 + 0x1c))(iVar6,0,param_2);
  piVar1 = piRam2010d334;
  piVar3[0x4e] = iVar6;
  iVar6 = piVar1[0x49];
  iVar6 = (**(code **)(iVar6 + 0x24))(iVar6,0,param_2);
  piVar3 = piRam2010d334;
  piVar1[0x4f] = iVar6;
  iVar6 = piVar3[0x49];
  iVar6 = (**(code **)(iVar6 + 0x28))(iVar6,0,param_2);
  piVar1 = piRam2010d334;
  piVar3[0x50] = iVar6;
  piVar1[5] = 10;
  *piVar1 = param_2;
  piVar1[7] = 3;
  piVar1[8] = param_3;
  *(undefined1 *)(piVar1 + 2) = *(undefined1 *)(param_3 + 4);
  FUN_0c751284();
  uRam2010d318 = 0x2cc88010;
  uRam2010d31c = 0x2cc88030;
  uRam2010d320 = 0x2cc88050;
  uRam2010d324 = 0x2cc8806c;
  uRam2010d330 = 0x2cc880c0;
  uRam2010d328 = 0x2cc88088;
  uRam2010d32c = 0x2cc880a4;
  FUN_0c89e70c(*piRam2010d334,2);
  if (*(int *)piRam2010d334[8] == 0x33) {
FUN_0c7504bc:
    if (piRam2010d334 != (int *)0x0) {
      uVar5 = func_0x0c595bb0(*piRam2010d334);
      func_0x0c597388();
      func_0x0c596248(uVar5,0x150);
      uStack_40 = 4;
      func_0x0c596ac8(uVar5,uRam2010d2ac,0xe,0);
      uRam2010d314 = func_0x0c5965a8(uVar5);
      func_0x0c596000(0x2cc87eb0,&uStack_24);
      func_0x0c596248(uRam2010d314,unaff_r4 & 0xffff,(short)(unaff_r4 >> 0x10));
      func_0x0c5963e8(uRam2010d314,0x2cc87eb0);
      func_0x0c597290(uRam2010d314,2,0);
      FUN_0c750370(uVar5,0);
      uRam2010d30c = FUN_0c8753e0(*piRam2010d334);
      func_0x0c596248(uRam2010d30c,0x148,0x58);
      uStack_2c = CONCAT13(uStack_2c._3_1_,0x222222);
      FUN_0c87552c(uRam2010d30c,uStack_2c);
      FUN_0c909364(uRam2010d30c,0x20119eb4,0xe5,0);
      uVar5 = uRam2010d30c;
      uVar4 = FUN_0ca41974(0x2cc87ee0);
      FUN_0c8755f8(uVar5,uVar4);
      uStack_28 = CONCAT13(uStack_28._3_1_,0xffffff);
      FUN_0c875540(uRam2010d30c,uStack_28);
      uVar5 = uRam2010d30c;
      uVar4 = FUN_0c909348(0x20119f74);
      FUN_0c87559c(uVar5,uVar4);
      func_0x0c597290(uRam2010d30c,5,0,0xfffffffe);
      func_0x0c5964b8(uRam2010d30c,1);
      func_0x0c595e50(uRam2010d30c,0xc751385,7,*piRam2010d334);
      if ((char)piRam2010d334[2] == '\x04') {
        uStack_40 = 10;
        func_0x0c596ac8(uRam2010d30c,uRam2010d310,0xe,0);
        func_0x0c595d88(*piRam2010d334,0x14,0);
      }
      else {
        uStack_40 = 0x18;
        func_0x0c596ac8(uRam2010d30c,uRam2010d310,0xe,0);
      }
      func_0x0c596078(*piRam2010d334,0xc);
      return;
    }
    uStack_38 = 0x2cc52434;
    uStack_40 = 0x2cdda5a8;
    uStack_3c = 0x2cc87d98;
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc);
    return;
  }
  cVar2 = (char)piRam2010d334[2];
  if (cVar2 == '\x03') {
    if ((piRam2010d334[0x49] == 0) || (piRam2010d334[0x4d] == 0)) goto FUN_0c7504bc;
    (**(code **)(piRam2010d334[0x49] + 0xc))();
    iVar6 = func_0x0c596428(*(undefined4 *)piRam2010d334[0x4d]);
  }
  else if (cVar2 == '\x04') {
    if ((piRam2010d334[0x49] == 0) || (piRam2010d334[0x4e] == 0)) goto FUN_0c7504bc;
    (**(code **)(piRam2010d334[0x49] + 0xc))();
    iVar6 = func_0x0c596428(*(undefined4 *)piRam2010d334[0x4e]);
  }
  else {
    if (cVar2 != '\x02') {
      return;
    }
    if ((piRam2010d334[0x49] == 0) || (piRam2010d334[0x4c] == 0)) goto FUN_0c7504bc;
    (**(code **)(piRam2010d334[0x49] + 0xc))();
    iVar6 = func_0x0c596428(*(undefined4 *)piRam2010d334[0x4c]);
  }
  if (iVar6 == 0) goto FUN_0c7504bc;
  if (iVar6 < 1) {
    return;
  }
  if (piRam2010d334 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdda528,0x2cc87d98,0x2cc52434);
    return;
  }
  (**(code **)(piRam2010d334[0x49] + 0x9c))();
  if (piRam2010d334 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdda660,0x2cc87d98,0x2cc52434);
  }
  else {
    (**(code **)(piRam2010d334[0x49] + 0x60))(piRam2010d334[0x49],0);
  }
  cVar2 = (char)piRam2010d334[2];
  if (cVar2 == '\x02') {
    (**(code **)(piRam2010d334[0x49] + 0x54))(piRam2010d334[0x49],1);
  }
  else if (cVar2 == '\x03') {
    (**(code **)(piRam2010d334[0x49] + 0x58))(piRam2010d334[0x49],1);
  }
  else if (cVar2 == '\x04') {
    (**(code **)(piRam2010d334[0x49] + 0x5c))(piRam2010d334[0x49],1);
  }
  func_0x0c5972e8(*piRam2010d334);
  func_0x0c595d88(*piRam2010d334,0);
  func_0x0c596ea8(*piRam2010d334,0,0);
  piVar1 = piRam2010d334;
  iVar6 = FUN_0c889960(*piRam2010d334);
  piVar3 = piRam2010d334;
  piVar1[1] = iVar6;
  func_0x0c596248(piVar3[1],0x20000064);
  func_0x0c596078(piRam2010d334[1],0xc);
  if ((char)piRam2010d334[2] == '\x02') {
    iVar6 = piRam2010d334[1];
    uVar5 = FUN_0ca41974(0x2cc87b4c);
    uRam2010d2ac = FUN_0c889fb8(iVar6,uVar5,1,0,0);
    piVar3 = piRam2010d334;
    piVar1 = piRam2010d334 + 0x49;
    *(undefined1 *)(piRam2010d334 + 9) = 0;
    piVar7 = piVar3;
    if ((*piVar1 == 0) || (piVar3[0x4f] == 0)) goto LAB_0c75079e;
    (**(code **)(*piVar1 + 0xc))();
    iVar6 = func_0x0c595db0(*(undefined4 *)piRam2010d334[0x4f]);
  }
  else {
    piVar7 = piRam2010d334;
    if ((char)piRam2010d334[2] != '\x03') goto LAB_0c75079e;
    iVar6 = piRam2010d334[1];
    uVar5 = FUN_0ca41974(0x2cc87b90);
    uRam2010d2ac = FUN_0c889fb8(iVar6,uVar5,1,0,0);
    piVar3 = piRam2010d334;
    piVar1 = piRam2010d334 + 0x49;
    *(undefined1 *)(piRam2010d334 + 9) = 0;
    piVar7 = piVar3;
    if ((*piVar1 == 0) || (piVar3[0x50] == 0)) goto LAB_0c75079e;
    (**(code **)(*piVar1 + 0xc))();
    iVar6 = func_0x0c595db0(*(undefined4 *)piRam2010d334[0x50]);
  }
  piVar7 = piRam2010d334;
  if (iVar6 != 0) {
    FUN_0ca4ee20(piVar3 + 9,iVar6,0xfe);
    *(undefined1 *)((int)piVar3 + 0x122) = 0;
    piVar7 = piRam2010d334;
  }
LAB_0c75079e:
  func_0x0c596e18(&uStack_40,0,0x28);
  uStack_3c = 0xc7501c5;
  uStack_38 = 0xc750b21;
  uStack_34 = 0xc750f45;
  uStack_2c = 0xc7501d5;
  uStack_28 = 0xc750f25;
  uStack_24 = 0xc750f35;
  FUN_0c88997c(piVar7[1],&uStack_40);
  func_0x0c5964b8(piRam2010d334[1],0x1000);
  FUN_0c88b598(piRam2010d334[1],0);
  func_0x0c596078(piRam2010d334[1],0xc);
  func_0x0c596f00(piRam2010d334[1],8,0);
  uRam2010d2d8 = FUN_0c88e4f4();
  func_0x0c595d88(piRam2010d334[1],0x20,0);
  FUN_0c8899d8(piRam2010d334[1]);
  return;
}


