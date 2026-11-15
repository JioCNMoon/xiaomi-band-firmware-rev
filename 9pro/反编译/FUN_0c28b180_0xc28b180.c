//  @ 0xc28b180  (thumb)

int FUN_0c28b180(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar1 = func_0x0c1bef90(0x2c6c63f8,param_1);
  iVar5 = 8;
  func_0x0c1be908();
  do {
    puVar2 = (undefined4 *)func_0x0c1d7e94(iVar1 + 0x30);
    if (puVar2 == (undefined4 *)0x0) {
      func_0x0c1d97ec(3,0x2c6c4083,0xf4,0x2c6c63cd,0x2c6c409e);
      break;
    }
    func_0x0c066740(puVar2,0xc);
    uVar4 = func_0x0c1deba0(iVar1);
    func_0x0c1e17d8(uVar4,0x2c6c40b7);
    func_0x0c44f130(uVar4,0xff);
    func_0x0c1bba44(uVar4,1);
    iVar5 = iVar5 + -1;
    *puVar2 = uVar4;
  } while (iVar5 != 0);
  uVar3 = func_0x0c1d7f7a(iVar1 + 0x30);
  if (uVar3 != 0) {
    iVar5 = *(int *)(iVar1 + 0x34);
    for (uVar3 = uVar3 >> 1; (iVar5 != 0 && (uVar3 != 0)); uVar3 = uVar3 - 1) {
      iVar5 = *(int *)(iVar5 + *(int *)(iVar1 + 0x30) + 4);
    }
    *(int *)(iVar1 + 0x2c) = iVar5;
  }
  uVar4 = func_0x0c1d8cfc(iVar1);
  func_0x0c1dc944(uVar4,0,0x168);
  func_0x0c1bbaba(uVar4,2);
  func_0x0c1c0d2c(uVar4,0,0x30000);
  func_0x0c1c0d2c(uVar4,0,0x20000);
  func_0x0c1baf58(uVar4,0x1e);
  func_0x0c1c300a(uVar4,3,0);
  func_0x0c1c301a(uVar4,0xff999999,0);
  *(undefined4 *)(iVar1 + 0x24) = uVar4;
  FUN_0c28ae3e(iVar1);
  return iVar1;
}


