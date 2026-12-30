// FUN_0c5ad0cc @ 0xc5ad0cc  (thumb)

void FUN_0c5ad0cc(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int unaff_r8;
  
  iVar1 = **(int **)(param_3 + 0xc);
  iVar4 = (*(int **)(param_3 + 0xc))[3];
  uVar3 = *(undefined4 *)(iVar4 + 4);
  uVar5 = *(uint *)(iVar4 + 8);
  piVar7 = *(int **)(iVar4 + 0x10);
  uVar6 = uVar5 >> 0x11;
  *piVar7 = iVar1;
  uVar3 = FUN_0c125c38(0x2cbe7eac,iVar1 << 1,uVar3);
  *(undefined2 *)(piVar7 + 7) = 0x2222;
  *(undefined1 *)((int)piVar7 + 0x1e) = 0x22;
  uVar3 = FUN_0c5a9e44(uVar5,uVar3,&UNK_0c66cd71,piVar7[7]);
  *(undefined4 *)(uVar6 + 0xc) = uVar3;
  if (*(int *)(uVar6 + 0x10) == 0) {
    *piVar7 = 0;
    uVar3 = FUN_0c125c38(0x2cbe7ebc);
    *(undefined2 *)(piVar7 + 8) = 0x2222;
    *(undefined1 *)((int)piVar7 + 0x22) = 0x22;
    uVar3 = FUN_0c5a9e44(uVar5,uVar3,&UNK_0c66cd39,piVar7[8]);
    iVar1 = *(int *)(uVar6 + 0x14);
    *(undefined4 *)(uVar6 + 0x10) = uVar3;
  }
  else {
    iVar1 = *(int *)(uVar6 + 0x14);
  }
  if (iVar1 == 0) {
    *piVar7 = 0;
    uVar3 = FUN_0c125c38(0x2cbe74e0);
    *(undefined2 *)(piVar7 + 9) = 0x7afa;
    *(undefined1 *)((int)piVar7 + 0x26) = 0x27;
    uVar3 = FUN_0c5a9e44(uVar5,uVar3,&UNK_0c66ca61,piVar7[9]);
    iVar1 = *(int *)(uVar6 + 0x18);
    *(undefined4 *)(uVar6 + 0x14) = uVar3;
  }
  else {
    iVar1 = *(int *)(uVar6 + 0x18);
  }
  if (iVar1 == 0) {
    uVar3 = FUN_0c125c38(0x2cbe7338);
    *(undefined2 *)(piVar7 + 10) = 0x2c20;
    *(undefined1 *)((int)piVar7 + 0x2a) = 0xe5;
    uVar3 = FUN_0c5a9e44(uVar5,uVar3,&UNK_0c66cda9,piVar7[10]);
    *(undefined4 *)(uVar6 + 0x18) = uVar3;
    iVar1 = *(int *)(unaff_r8 + 0x3c);
    iVar4 = *(int *)(iVar1 + 0x1c);
  }
  else {
    iVar1 = *(int *)(unaff_r8 + 0x3c);
    iVar4 = *(int *)(iVar1 + 0x1c);
  }
  if (iVar4 == 0) {
    *piVar7 = 0;
    uVar3 = func_0x0c4c8d58(uVar5,0);
    func_0x0c4c7fa0(uVar3,0x2cbe7d64);
    func_0x0c4c9188(uVar3,9,*piVar7,0xffffffd8);
    *(undefined4 *)(iVar1 + 0x1c) = uVar3;
    iVar4 = *(int *)(iVar1 + 0x20);
  }
  else {
    iVar4 = *(int *)(iVar1 + 0x20);
  }
  if (iVar4 == 0) {
    uVar3 = func_0x0c4c8f30(uVar5);
    uVar2 = Keyboard(0x2010cf28);
    func_0x0c4c8e78(uVar3,uVar2,0);
    uVar2 = FUN_0c125c38(0x2cbe7eac);
    func_0x0c4c9490(uVar3,uVar2);
    func_0x0c4c9188(uVar3,9,0,0);
    func_0x0c4c9188(uVar3,9,0,0xffffffd8);
    iVar4 = *(int *)(iVar1 + 0x24);
    *(undefined4 *)(iVar1 + 0x20) = uVar3;
  }
  else {
    iVar4 = *(int *)(iVar1 + 0x24);
  }
  if (iVar4 == 0) {
    uVar3 = func_0x0c4c8f30(uVar5);
    func_0x0c4c8420(uVar3,0x144);
    uVar2 = Keyboard(0x2010cef8);
    func_0x0c4c8e78(uVar3,uVar2,0);
    func_0x0c4c8830(uVar3,2,0);
    *(undefined2 *)(piVar7 + 5) = 0xaaaa;
    *(undefined1 *)((int)piVar7 + 0x16) = 0xaa;
    func_0x0c4c8a70(uVar3,piVar7[5],0);
    uVar2 = FUN_0c125c38(0x2cbe7ed4);
    func_0x0c4c9490(uVar3,uVar2);
    func_0x0c4c9188(uVar3,9,0,0);
    func_0x0c4c9188(uVar3,9,0,0x50);
    iVar4 = *(int *)(iVar1 + 0x28);
    *(undefined4 *)(iVar1 + 0x24) = uVar3;
  }
  else {
    iVar4 = *(int *)(iVar1 + 0x28);
  }
  if (iVar4 == 0) {
    *piVar7 = 0;
    uVar3 = FUN_0c125c38(0x2cbe7338);
    *(undefined2 *)(piVar7 + 6) = 0x2c20;
    *(undefined1 *)((int)piVar7 + 0x1a) = 0xe5;
    uVar3 = FUN_0c5a9e44(uVar5,uVar3,&UNK_0c66cda9,piVar7[6]);
    *(undefined4 *)(iVar1 + 0x28) = uVar3;
    iVar1 = *(int *)(unaff_r8 + 0x3c);
    iVar4 = *(int *)(iVar1 + 0x2c);
  }
  else {
    iVar1 = *(int *)(unaff_r8 + 0x3c);
    iVar4 = *(int *)(iVar1 + 0x2c);
  }
  if (iVar4 == 0) {
    *piVar7 = 0;
    uVar3 = func_0x0c4c8d58(uVar5,0);
    func_0x0c4c7fa0(uVar3,0x2cbe7d64);
    func_0x0c4c9188(uVar3,9,*piVar7,0xffffffd8);
    *(undefined4 *)(iVar1 + 0x2c) = uVar3;
    iVar4 = *(int *)(iVar1 + 0x30);
  }
  else {
    iVar4 = *(int *)(iVar1 + 0x30);
  }
  if (iVar4 == 0) {
    uVar3 = func_0x0c4c8f30(uVar5);
    uVar2 = Keyboard(0x2010cf28);
    func_0x0c4c8e78(uVar3,uVar2,0);
    uVar2 = FUN_0c125c38(0x2cbe7ebc);
    func_0x0c4c9490(uVar3,uVar2);
    func_0x0c4c9188(uVar3,9,0,0);
    func_0x0c4c9188(uVar3,9,0,0xffffffd8);
    iVar4 = *(int *)(iVar1 + 0x34);
    *(undefined4 *)(iVar1 + 0x30) = uVar3;
  }
  else {
    iVar4 = *(int *)(iVar1 + 0x34);
  }
  if (iVar4 == 0) {
    uVar3 = func_0x0c4c8f30(uVar5);
    uVar2 = Keyboard(0x2010cef8);
    func_0x0c4c8e78(uVar3,uVar2,0);
    *(undefined2 *)(piVar7 + 3) = 0xaaaa;
    *(undefined1 *)((int)piVar7 + 0xe) = 0xaa;
    func_0x0c4c8a70(uVar3,piVar7[3],0);
    uVar2 = FUN_0c125c38(0x2cbe7eec);
    func_0x0c4c9490(uVar3,uVar2);
    func_0x0c4c9188(uVar3,9,0,0);
    func_0x0c4c9188(uVar3,9,0,0x50);
    iVar4 = *(int *)(iVar1 + 0x38);
    *(undefined4 *)(iVar1 + 0x34) = uVar3;
  }
  else {
    iVar4 = *(int *)(iVar1 + 0x38);
  }
  if (iVar4 == 0) {
    *piVar7 = 0;
    uVar3 = FUN_0c125c38(0x2cbe7338);
    *(undefined1 *)((int)piVar7 + 0x12) = 0xe5;
    *(undefined2 *)(piVar7 + 4) = 0x2c20;
    uVar3 = FUN_0c5a9e44(uVar5,uVar3,&UNK_0c66cda9,piVar7[4]);
    *(undefined4 *)(iVar1 + 0x38) = uVar3;
  }
  iVar1 = piVar7[1];
  *(undefined4 *)(iVar1 + 0x44) = 0;
  sport_subscribe_gps_uorb_data(iVar1);
  uVar3 = FUN_0c981450(0x410003,uRam0c5ad0d0,0,iVar1);
  *(undefined4 *)(iVar1 + 0x3c) = uVar3;
  uVar3 = func_0x0c4c7ed0(&UNK_0c66ccd5,2000,iVar1);
  *(undefined4 *)(iVar1 + 0x48) = uVar3;
  func_0x0c4c7ba8();
  handle_other_sport();
  handle_fitness_data(uVar5);
  return;
}


