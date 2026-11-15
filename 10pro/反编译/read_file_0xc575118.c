// read_file @ 0xc575118  (FUN_0c3a2658)

void read_file(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined1 auStack_a8 [64];
  undefined1 auStack_68 [88];
  
  func_0x0c130d20(6,0x2cbc54f0,0x2cbdc584,0x2cd383e0);
  if (param_1 != 0) {
    bVar1 = *(byte *)(param_1 + 0x11);
    func_0x0c130d20(6,0x2cbdc660,0x2cbdc584,0x2cd383e0,bVar1);
    func_0x0c4c8980(auStack_a8,0,0x40);
    if (bVar1 == 0x50) {
      uVar2 = func_0x0c125c38(0x2cbdb8a8);
      func_0x0c12a83c(auStack_a8,0x2cb39a24,0x50,uVar2);
      func_0x0c4c8980(auStack_68,0,0x58);
      uVar3 = func_0x0c9da774(3,0);
      uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
      func_0x0c9da790(auStack_68,uVar2,(int)uVar3,uVar2);
      uVar2 = func_0x0c125c38(0x2cbdc5f4);
      func_0x0c9da7b0(auStack_68,uVar2);
      func_0x0c9da7c0(auStack_68,auStack_a8);
      uVar2 = func_0x0c125c38(0x2cbdc60c);
      func_0x0c9da7d0(auStack_68,uVar2);
      func_0x0c9da858(auStack_68,0x50);
      func_0x0c9da7e0(auStack_68,0x2cbd99dc);
      func_0x0c9da7f0(auStack_68,0x2cbdc680);
      func_0x0c9da840(auStack_68,0xffbb00);
    }
    else {
      uVar2 = func_0x0c125c38(0x2cbdb8bc);
      func_0x0c12a83c(auStack_a8,0x2cb39a24,bVar1,uVar2);
      func_0x0c4c8980(auStack_68,0,0x58);
      uVar3 = func_0x0c9da774(3,0);
      uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
      func_0x0c9da790(auStack_68,uVar2,(int)uVar3,uVar2);
      uVar2 = func_0x0c125c38(0x2cbdc5f4);
      func_0x0c9da7b0(auStack_68,uVar2);
      func_0x0c9da7c0(auStack_68,auStack_a8);
      uVar2 = func_0x0c125c38(0x2cbdc60c);
      func_0x0c9da7d0(auStack_68,uVar2);
      func_0x0c9da858(auStack_68,bVar1);
      func_0x0c9da7e0(auStack_68,0x2cbd99dc);
      func_0x0c9da7f0(auStack_68,0x2cbdc680);
      if (0x50 < bVar1) {
        func_0x0c9da840(auStack_68,0xff8a05);
      }
    }
    func_0x0c9da878(auStack_68,&UNK_0c634df1);
    func_0x0c9da888(auStack_68,&UNK_0c634cb5);
    func_0x0c9da810(auStack_68,0);
    func_0x0c9da820(auStack_68,1);
    func_0x0c9da898(auStack_68);
  }
  return;
}


