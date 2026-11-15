//  @ 0xc38e60c  (thumb)

undefined4 FUN_0c38e60c(int param_1)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    if (*(int *)(param_1 + 0x34) == 0) {
      uVar4 = update_temperature_unit();
    }
    else {
      uVar4 = *(undefined4 *)(*(int *)(param_1 + 0x34) + 0x14);
    }
    uVar4 = func_0x0c1bf09c(uVar4);
    *(undefined4 *)(param_1 + 0x14) = uVar4;
    FUN_0c37db40();
    func_0x0c1bba44(*(undefined4 *)(param_1 + 0x14),0x4000);
    uVar4 = *(undefined4 *)(param_1 + 0x14);
    sVar2 = FUN_0c38e5d0(param_1,200);
    sVar3 = FUN_0c38e5d0(param_1,0x96);
    func_0x0c1baf58(uVar4,(int)sVar2,(int)sVar3);
    uVar4 = func_0x0c1bef90(0x2c6833d0,*(undefined4 *)(param_1 + 0x14));
    func_0x0c1be908();
    *(undefined4 *)(param_1 + 0x240) = uVar4;
    func_0x0c1d205c(uVar4,1);
    func_0x0c1bba44(*(undefined4 *)(param_1 + 0x240),0x4000);
    func_0x0c1c2f4a(*(undefined4 *)(param_1 + 0x240),0);
    func_0x0c1c309a(*(undefined4 *)(param_1 + 0x240),0);
    activitymanager_kill_bg_apps(*(undefined4 *)(param_1 + 0x240),0);
    func_0x0c434f30(*(undefined4 *)(param_1 + 0x240),0);
    func_0x0c1c2fea(*(undefined4 *)(param_1 + 0x240),*(undefined4 *)(param_1 + 0x250),0x60000);
    iVar5 = *(int *)(param_1 + 0x240);
    if ((*(short *)(iVar5 + 0x7e) != 0) || (*(short *)(iVar5 + 0x80) != 0)) {
      *(undefined2 *)(iVar5 + 0x7e) = 0;
      *(undefined2 *)(iVar5 + 0x80) = 0;
      func_0x0c1bb38a();
    }
    func_0x0c1c1158(*(undefined4 *)(param_1 + 0x240),&UNK_0c412471,0,param_1);
    bVar1 = *(byte *)(*(int *)(param_1 + 0x240) + 0x88);
    if (-1 < (int)((uint)bVar1 << 0x1c)) {
      *(byte *)(*(int *)(param_1 + 0x240) + 0x88) = bVar1 | 8;
      func_0x0c1bb38a();
    }
    func_0x0c1baf58(*(undefined4 *)(param_1 + 0x240),0x2064);
    func_0x0c1bafe2(*(undefined4 *)(param_1 + 0x240),3,0);
    iVar6 = *(int *)(param_1 + 0x278);
    iVar5 = *(int *)(param_1 + 0x27c);
    *(undefined2 *)(param_1 + 0x248) = 0xffff;
    for (; iVar6 != iVar5; iVar5 = iVar5 + -0x1c) {
      func_0x0c187518(iVar5 + -0x10);
    }
    *(int *)(param_1 + 0x27c) = iVar6;
    uVar4 = FUN_0c382d38(param_1);
  }
  else {
    uVar4 = 3;
  }
  return uVar4;
}


