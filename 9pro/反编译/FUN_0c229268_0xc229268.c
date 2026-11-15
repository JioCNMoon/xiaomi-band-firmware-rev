//  @ 0xc229268  (thumb)

void FUN_0c229268(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uStack_1a4;
  undefined1 auStack_1a0 [128];
  undefined1 auStack_120 [260];
  
  uVar4 = *param_1;
  func_0x0c43770c(uRam200cb81c,auStack_120,0,0x100);
  func_0x0c3b6c90(auStack_120);
  iVar1 = func_0x0c06e7a6(auStack_120,0);
  if (iVar1 == 0) {
    func_0x0c064a70(auStack_120);
  }
  uStack_1a4 = 0x1602c005;
  iVar1 = func_0x0c2fe30c(auStack_120,0x406,0x1ed);
  if (iVar1 < 0) {
    uVar4 = 0x2c69f7b5;
  }
  else {
    iVar2 = func_0x0c2fe30c(uVar4,0x401);
    if (-1 < iVar2) {
      iVar3 = func_0x0c2ff0fc(iVar1,&uStack_1a4);
      if (iVar3 < 1) {
        func_0x0c06b0e8(3,0x2c69f7ea,0x2c6b1b91,0x2c6a12aa);
      }
      else {
        while (iVar3 = func_0x0c2ff458(iVar2,auStack_1a0,0x80), 0 < iVar3) {
          func_0x0c2ff0fc(iVar1,auStack_1a0);
        }
      }
      func_0x0c06b0e8(6,0x2c69f805,0x2c6b1b91,0x2c6a12aa,uRam200cb81c,auStack_120);
      func_0x0c2fdba4(iVar2);
      func_0x0c2fdba4(iVar1);
      func_0x0c2ffe00(uVar4);
      return;
    }
    func_0x0c2fdba4(iVar1);
    uVar4 = 0x2c69f7d0;
  }
  func_0x0c06b0e8(3,uVar4,0x2c6b1b91,0x2c6a12aa);
  return;
}


