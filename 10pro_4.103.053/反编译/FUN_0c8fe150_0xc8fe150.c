// FUN_0c8fe150 @ 0xc8fe150  (thumb)

void FUN_0c8fe150(code *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 auStack_20 [2];
  
  FUN_0c71318c();
  FUN_0c718550(uRam200fdf10,&UNK_0c715559);
  FUN_0c7178a4();
  FUN_0c715308(uRam200fdf10);
  FUN_0c7181cc();
  FUN_0c8f7330(0x27,&UNK_0c716251,0);
  FUN_0c8f7330(0x28,&UNK_0c715ccd,0);
  FUN_0c8f7330(0x70,&UNK_0c71510d,0);
  FUN_0c5fa2f0(uRam200fdf10);
  FUN_0c8f9318(&UNK_0c714dbd,0);
  iVar1 = FUN_0c901054();
  iVar2 = FUN_0c712f00(0,auStack_20);
  if (iVar2 != -1) {
    iVar3 = FUN_0c9137d0(auStack_20[0],iVar1 + 0x60);
    if (iVar3 == 0) {
      FUN_0ca4ef40(6,0,0x2cc7c8b4,0x2cc452d0,0x2cdd6974);
      if (param_1 == (code *)0x0) {
        return;
      }
      (*param_1)();
      return;
    }
    if (iVar2 == 0) goto LAB_0c715ad2;
  }
  auStack_20[0] = 0x2cc55624;
LAB_0c715ad2:
  FUN_0ca4ef40(6,0,0x2cc7c88c,0x2cc452d0,0x2cdd6974,auStack_20[0],iVar1 + 0x60);
  pcRam2010a6d4 = param_1;
  FUN_0c27e970(uRam200fdf10,0x2010a6d4,&UNK_0c715501);
  FUN_0c716fbc(uRam200fdf10,0x2010a6d4);
  return;
}


