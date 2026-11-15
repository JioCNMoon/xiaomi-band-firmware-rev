// miwear_vibrator_run @ 0xc39871c  (thumb)

undefined4 miwear_vibrator_run(int param_1)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    if (*(int *)(param_1 + 0x34) == 0) {
      uVar3 = func_0x0c38e47c();
    }
    else {
      uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x34) + 0x14);
    }
    uVar3 = func_0x0c1bf09c(uVar3);
    *(undefined4 *)(param_1 + 0x14) = uVar3;
    func_0x0c37db40();
    func_0x0c1bbaba(*(undefined4 *)(param_1 + 0x14),0x10);
    func_0x0c1bbaba(*(undefined4 *)(param_1 + 0x14),2);
    uVar3 = *(undefined4 *)(param_1 + 0x14);
    sVar1 = func_0x0c38e5d0(param_1,0x5a);
    sVar2 = func_0x0c38e5d0(param_1,0x38);
    func_0x0c1baf58(uVar3,(int)sVar1,(int)sVar2);
    func_0x0c1c1158(*(undefined4 *)(param_1 + 0x14),&UNK_0c416cb9,0x2b,param_1);
    uVar3 = func_0x0c1bef90(0x2c683790,*(undefined4 *)(param_1 + 0x14));
    func_0x0c1be908();
    *(undefined4 *)(param_1 + 0x240) = uVar3;
    func_0x0c37db40(uVar3);
    func_0x0c1baf42(*(undefined4 *)(param_1 + 0x240),0);
    func_0x0c1c1158(*(undefined4 *)(param_1 + 0x240),&UNK_0c40c04f,0,param_1);
    func_0x0c1c309a(*(undefined4 *)(param_1 + 0x240),0x7fff,0);
    func_0x0c1c2f3a(*(undefined4 *)(param_1 + 0x240),0xff333333,0);
    func_0x0c1c2f4a(*(undefined4 *)(param_1 + 0x240),0xff,0);
    func_0x0c1c2e8a(*(undefined4 *)(param_1 + 0x240),100,100,0);
    func_0x0c1c309a(*(undefined4 *)(param_1 + 0x240),0x7fff,0x30000);
    uVar3 = func_0x0c37e780();
    func_0x0c1c2f3a(*(undefined4 *)(param_1 + 0x240),uVar3,0x30000);
    func_0x0c1c2f4a(*(undefined4 *)(param_1 + 0x240),0xff,0x30000);
    func_0x0c1c309a(*(undefined4 *)(param_1 + 0x240),0x7fff,0x20000);
    func_0x0c1c2f3a(*(undefined4 *)(param_1 + 0x240),0xff0d84ff,0x20001);
    func_0x0c1c2f4a(*(undefined4 *)(param_1 + 0x240),0xff,0x20001);
    *(undefined4 *)(param_1 + 0x244) = 0xff0d84ff;
    uVar3 = func_0x0c382d38(param_1);
  }
  else {
    uVar3 = 3;
  }
  return uVar3;
}


