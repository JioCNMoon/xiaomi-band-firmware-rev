// FUN_0c575134 @ 0xc575134  (thumb)

void FUN_0c575134(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint unaff_r5;
  undefined4 *unaff_r7;
  undefined8 uVar3;
  
  FUN_0c130d20(param_1,0x2cbdc660,0x2cbdc584,0x2cd383e0);
  func_0x0c4c8980(unaff_r7 + 2,0,0x40);
  if (unaff_r5 == 0x50) {
    FUN_0c125c38(0x2cbdb8a8);
    puVar2 = unaff_r7 + 0x12;
    FUN_0c12a83c(unaff_r7 + 2,0x2cb39a24);
    func_0x0c4c8980(puVar2,0,0x58);
    uVar3 = FUN_0c9da774(3,0);
    uVar1 = (undefined4)((ulonglong)uVar3 >> 0x20);
    FUN_0c9da790(puVar2,uVar1,(int)uVar3,uVar1);
    uVar1 = FUN_0c125c38(0x2cbdc5f4);
    FUN_0c9da7b0(puVar2,uVar1);
    FUN_0c9da7c0(puVar2,unaff_r7 + 2);
    uVar1 = FUN_0c125c38(0x2cbdc60c);
    FUN_0c9da7d0(puVar2,uVar1);
    FUN_0c9da858(puVar2);
    FUN_0c9da7e0(puVar2,0x2cbd99dc);
    FUN_0c9da7f0(puVar2,0x2cbdc680);
    *(undefined2 *)(unaff_r7 + 1) = 0xbb00;
    *(undefined1 *)((int)unaff_r7 + 6) = 0xff;
    FUN_0c9da840(puVar2,unaff_r7[1]);
  }
  else {
    FUN_0c125c38(0x2cbdb8bc);
    puVar2 = unaff_r7 + 0x12;
    FUN_0c12a83c(unaff_r7 + 2,0x2cb39a24);
    func_0x0c4c8980(puVar2,0,0x58);
    uVar3 = FUN_0c9da774(3,0);
    uVar1 = (undefined4)((ulonglong)uVar3 >> 0x20);
    FUN_0c9da790(puVar2,uVar1,(int)uVar3,uVar1);
    uVar1 = FUN_0c125c38(0x2cbdc5f4);
    FUN_0c9da7b0(puVar2,uVar1);
    FUN_0c9da7c0(puVar2,unaff_r7 + 2);
    uVar1 = FUN_0c125c38(0x2cbdc60c);
    FUN_0c9da7d0(puVar2,uVar1);
    FUN_0c9da858(puVar2);
    FUN_0c9da7e0(puVar2,0x2cbd99dc);
    FUN_0c9da7f0(puVar2,0x2cbdc680);
    if (0x50 < unaff_r5) {
      *(undefined2 *)unaff_r7 = 0x8a05;
      *(undefined1 *)((int)unaff_r7 + 2) = 0xff;
      FUN_0c9da840(puVar2,*unaff_r7);
    }
  }
  puVar2 = unaff_r7 + 0x12;
  FUN_0c9da878(puVar2,&UNK_0c634df1);
  FUN_0c9da888(puVar2,&UNK_0c634cb5);
  FUN_0c9da810(puVar2,0);
  FUN_0c9da820(puVar2,1);
  FUN_0c9da898(puVar2);
  return;
}


