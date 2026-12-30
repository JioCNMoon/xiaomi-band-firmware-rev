// FUN_0c63f9b0 @ 0xc63f9b0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c63f9b0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  FUN_0c130d20(6,0x2cc0f9f8);
  FUN_0c31adb0(0x2cb736f4,&uStack_48,0x2cb3f80c);
  iVar1 = FUN_0c12bcd8(&uStack_48);
  if (iVar1 == 1) {
    cRam20125748 = '\x01';
  }
  uStack_48 = 0;
  uStack_44 = 0;
  FUN_0c31bfb0(&uStack_48,2);
  uVar3 = FUN_0c67ddfc(uStack_48);
  uVar4 = FUN_0c67ddfc(uStack_44);
  FUN_0c130d20(1,0x2cc0fa20,(int)uVar3,(int)((ulonglong)uVar3 >> 0x20),uVar4);
  uRam20125878 = 0;
  uRam2012587c = 0;
  func_0x0c4c87e8();
  FUN_0c63dadc();
  if (piRam20107044 != (int *)0x0) {
    piRam2012585c = piRam20107044;
    FUN_0c130d20(6,0x2cc0fa4c);
    uRam201257d8 = 1;
    iStack_4c = 0;
    iVar1 = FUN_0c31afe0(0x2cb87d98,0);
    if (iVar1 == 0) {
      uVar2 = FUN_0c31afe0(0x2cb86ad0,0);
      FUN_0c130d20(1,0x2cc0fa70,uVar2);
    }
    else {
      uVar2 = FUN_0c31afe0(0x2cb6bdc8,0);
      FUN_0c130d20(1,0x2cc0fa90,uVar2);
    }
    uVar2 = FUN_0c344fa0(uVar2);
    FUN_0c130d20(1,0x2cc0fab4,uVar2);
    (**(code **)(*piRam2012585c + 0xc))(piRam2012585c,&iStack_4c);
    FUN_0c130d20(1,0x2cc0fad8,iStack_4c);
    FUN_0c0e7088(piRam2012585c,0x20);
    FUN_0c0e7088(piRam2012585c,8);
    FUN_0c0e7088(piRam2012585c,0x80);
    if ((cRam20125748 != '\0') && (0x27 < iStack_4c)) {
      uRam2012574a = 1;
    }
    iVar1 = FUN_0c31af80(0x2cb6bdc8);
    if (iVar1 != 0) {
      FUN_0c130d20(3,0x2cc0fb00);
    }
    FUN_0c3449d4(0x201257d9);
    uRam201257d8 = 0;
    FUN_0c130d20(6,0x2cc0fb1c);
    FUN_0c14a59c(1,0x20125808,&UNK_0c6fde25,0,0,0);
    FUN_0c14a59c(0,0x201257e0,&UNK_0c6fd5c1,0,300000);
    uRam2012574b = FUN_0c31afe0(0x2cb60c60,1);
    FUN_0c130d20(6,0x2cc0fb44);
    FUN_0c14a59c(1,0x201257b0,&UNK_0c6fd51d,0,0,0);
    FUN_0c130d20(6,0x2cc0fb68);
    FUN_0c14a59c(1,0x20125760,&UNK_0c6fd83d,0,0,0);
    FUN_0c14a59c(1,_FUN_0c63fc38,&UNK_0c6fed79,0,0,0);
    uRam20125874 = 0;
    func_0x0c4c8798(&UNK_0c6fd7c9);
    FUN_0c0e6d24(uRam20125858,1);
    FUN_0c0e6d24(uRam20125858,4);
    FUN_0c130d20(1,0x2cc0fb94);
    do {
      iVar1 = func_0x0c4c7be0();
      FUN_0c63f080();
      if (iVar1 != 0) goto LAB_0c63fb80;
      FUN_0c135c14(3);
      while (cRam20125740 != '\0') {
LAB_0c63fb80:
        FUN_0c135c14(0x78);
      }
    } while( true );
  }
  FUN_0c130d20(3,0x2cc0f9d0);
  return 0;
}


