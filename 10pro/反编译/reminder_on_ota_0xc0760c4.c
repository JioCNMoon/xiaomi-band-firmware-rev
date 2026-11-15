// reminder_on_ota @ 0xc0760c4  (FUN_0c3a2658)

void reminder_on_ota(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [20];
  
  iVar1 = func_0x0c0778c4();
  if ((int)(param_2 << 0x1b) < 0) {
    func_0x0c07ba8c(param_1,auStack_38,auStack_28);
    func_0x0c0786f0(param_1,auStack_38);
    func_0x0c0786f0(param_1,auStack_28);
  }
  *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & ~param_2;
  if ((int)(param_2 << 0x1f) < 0) {
    func_0x0c078744(param_1);
    iVar2 = func_0x0c0778c4(param_1);
    if (iVar2 != 0) {
      func_0x0c07c538(param_1);
      func_0x0c077904();
      func_0x0c077904(param_1);
    }
  }
  iVar2 = func_0x0c0778c4(param_1);
  if ((iVar2 != iVar1) || ((param_2 & 0x1800000) != 0)) {
    func_0x0c07c538(param_1);
    func_0x0c077904();
  }
  return;
}


