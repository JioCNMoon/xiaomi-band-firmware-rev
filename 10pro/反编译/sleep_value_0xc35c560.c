// sleep_value @ 0xc35c560  (FUN_0c3a2658)

void sleep_value(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 auStack_34 [4];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  undefined1 auStack_19 [5];
  
  iVar1 = func_0x0c35866c();
  if (iVar1 != 0) {
    func_0x0c130d20(6,0x2cb7022c);
  }
  uStack_30 = uRam2cd11144;
  uStack_2c = uRam2cd11148;
  uStack_28 = uRam2cd1114c;
  uStack_24 = uRam2cd11150;
  uStack_20 = uRam2cd11154;
  puVar4 = (undefined1 *)((int)&uStack_30 + 1);
  uStack_1c = (short)uRam2cd11158;
  auStack_34[0] = 0;
  do {
    uVar2 = func_0x0c3581d8(puVar4[-1],puVar4);
    puVar4 = puVar4 + 2;
  } while (auStack_19 != puVar4);
  if (uRam201090c8 < 0xc9) {
    uVar3 = 8;
    uRam200cc4d6 = 8;
  }
  else {
    auStack_34[0] = 0x20;
    uVar2 = func_0x0c3581d8(0x42,auStack_34);
    uVar3 = 0x40;
    uRam200cc4d6 = 0x40;
  }
  func_0x0c130d20(6,0x2cb7024c,uRam201090c8,uVar3,uVar2);
  if (iRam201090c4 == 0) {
    iVar1 = widget12_pr();
    if (iVar1 == 0) {
      func_0x0c130d20(6,0x2cb7028c);
      iRam201090c4 = 1;
    }
    else {
      func_0x0c130d20(6,0x2cb702a0);
      func_0x0c3586bc();
      iRam201090c4 = 2;
    }
  }
  else if (iRam201090c4 == 2) {
    func_0x0c130d20(6,0x2cb702b4);
    func_0x0c3586bc();
  }
  uRam200cc4cc = 100;
  iVar1 = func_0x0c35866c();
  if (iVar1 != 0) {
    func_0x0c130d20(6,0x2cb702cc,1,8,0x40,0x200);
  }
  func_0x0c35bdbc();
  uRam200cc4d0 = uRam200cc480;
  return;
}


