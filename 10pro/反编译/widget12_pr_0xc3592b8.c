// widget12_pr @ 0xc3592b8  (FUN_0c3a2658)

int widget12_pr(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 uStack_24;
  undefined1 uStack_23;
  undefined1 uStack_22;
  byte bStack_21;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_20 = 0;
  uStack_24 = 0;
  uStack_23 = 4;
  uStack_22 = 0;
  bStack_21 = 0;
  uStack_14 = 0;
  func_0x0c3581d8(0xd3,&uStack_23);
  bStack_21 = 0;
  do {
    func_0x0c3581d8(0xd4,&bStack_21);
    func_0x0c358284(0xd0,&uStack_24,1);
    uVar3 = bStack_21 + 1;
    *(undefined1 *)((int)&uStack_20 + (uint)bStack_21) = uStack_24;
    bStack_21 = (byte)uVar3;
  } while ((uVar3 & 0xff) < 0x10);
  iVar1 = func_0x0c3581d8(0xd3,&uStack_22);
  if (iVar1 != 0) {
    func_0x0c130d20(3,0x2cb6fc58);
  }
  if ((((((uStack_20 & 0xff) == 0x77) && (uStack_20._1_1_ == 'w')) && (uStack_20._2_1_ == 'w')) &&
      (((uStack_20._3_1_ == 'w' && ((uStack_1c & 0xff) == 0x77)) &&
       ((uStack_1c._1_1_ == 'w' && ((uStack_1c._2_1_ == 'w' && (uStack_1c._3_1_ == 'w')))))))) &&
     (((uStack_18 & 0xff) == 0x77 &&
      (((((uStack_18._1_1_ == 'w' && (uStack_18._2_1_ == 'w')) && (uStack_18._3_1_ == 'w')) &&
        (((uStack_14 & 0xff) == 0x77 && (uStack_14._1_1_ == 'w')))) && (uStack_14._2_1_ == 'w'))))))
  {
    iVar1 = (uStack_14 >> 0x18) - 0x77;
    if (iVar1 != 0) {
      iVar1 = 1;
    }
  }
  else {
    iVar1 = 1;
  }
  iVar2 = func_0x0c35866c();
  if (iVar2 != 0) {
    func_0x0c130d20(6,0x2cb6fd60,iVar1);
    return iVar1;
  }
  return iVar1;
}


