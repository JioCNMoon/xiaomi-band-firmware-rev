// AlgoGoodixSpO2 @ 0xc323cc8  (FUN_0c3a2658)

undefined4 AlgoGoodixSpO2(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  func_0x0c135d0c(5000000);
  if (iRam201056d4 == 0) {
    iVar2 = FUN_0c323a48();
    uVar3 = 0x2cb60098;
    if (iVar2 != 0xcd) {
      uVar3 = 0x2cb600a0;
    }
    iVar2 = FUN_0c323a48();
    if (iVar2 == 0xab) {
      uVar3 = 0x2cb600a0;
    }
    func_0x0c130d20(3,0x2cb601d8,0x2cb7af00,uVar3);
    iRam201056d4 = func_0x0c326ee4(uVar3);
  }
  func_0x0c130d20(3,0x2cb601fc,0x2cb7af00);
  puVar1 = (undefined4 *)func_0x0c1390bc(0x1368);
  if (puVar1 == (undefined4 *)0x0) {
    func_0x0c130d20(3,0x2cb60214,0x2cb7af00);
  }
  else {
    *puVar1 = 0x200ca9c0;
    uStack_2c = uRam2cd057b4;
    uStack_28 = uRam2cd057b8;
    uStack_24 = uRam2cd057bc;
    uStack_20 = uRam2cd057c0;
    uStack_1c = uRam2cd057c4;
    puRam201056d8 = puVar1;
    iVar2 = func_0x0c0ea9c0(puVar1,0,&uStack_2c,5);
    if (iVar2 < 0) {
      func_0x0c130d20(3,0x2cb6022c,0x2cb7af00,iVar2);
      func_0x0c138ff8(puVar1);
    }
    else {
      puVar1[4] = 0x31;
      puVar1[5] = 5;
      puVar1[7] = 0x2cd05784;
      *(undefined1 *)(puVar1 + 6) = 0;
      iVar2 = func_0x0c0e9b74(puVar1 + 4,0x2cb6024c,0x128);
      if (-1 < iVar2) {
        uRam200ca9d8 = func_0x0c148c28(0x2cb6028c,0x6f,0x2800,&UNK_0c3e4ba9,0);
        func_0x0c130d20(6,0x2cb60298,0x2cb7af00);
        return 0;
      }
      func_0x0c130d20(3,0x2cb6026c,0x2cb7af00);
      func_0x0c138ff8(puVar1);
    }
  }
  func_0x0c326f04(iRam201056d4,1);
  func_0x0c32733c(iRam201056d4);
  func_0x0c130d20(3,0x2cb602e8,0xffffffff);
  return 0;
}


