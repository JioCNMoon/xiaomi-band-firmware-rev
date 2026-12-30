// FUN_0c674434 @ 0xc674434  (thumb)

bool FUN_0c674434(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined2 uStack_40;
  undefined1 uStack_3e;
  
  FUN_0c130d20(7,0x2cc19768);
  uVar1 = FUN_0c65f38c();
  FUN_0c130d20(7,0x2cc19778,uVar1);
  func_0x0c4c8980(&uStack_60,0,0x40);
  iVar2 = FUN_0c65f38c();
  if (iVar2 == 1) {
    FUN_0c130d20(7,0x2cc19790);
    uStack_60 = uRam2cc198d0;
    uStack_5c = uRam2cc198d4;
    uStack_58 = uRam2cc198d8;
    uStack_54 = uRam2cc198dc;
    uStack_50 = uRam2cc198e0;
    uStack_4c = uRam2cc198e4;
    uStack_48 = uRam2cc198e8;
    uStack_44 = uRam2cc198ec;
    uStack_40 = (undefined2)uRam2cc198f0;
    uStack_3e = (undefined1)((uint)uRam2cc198f0 >> 0x10);
  }
  else {
    FUN_0c130d20(7,0x2cc19798);
    uStack_60 = uRam2cc198b0;
    uStack_5c = uRam2cc198b4;
    uStack_58 = uRam2cc198b8;
    uStack_54 = uRam2cc198bc;
    uStack_50 = uRam2cc198c0;
    uStack_4c = uRam2cc198c4;
    uStack_48 = uRam2cc198c8;
    uStack_44 = CONCAT22(uStack_44._2_2_,(short)uRam2cc198cc);
  }
  FUN_0c130d20(7,0x2cc197a0,&uStack_60);
  iVar2 = aKz(&uStack_60,0x2cb64d10);
  if (iVar2 == 0) {
    FUN_0c130d20(7,0x2cc197ac);
  }
  else {
    FUN_0c12b198(iVar2,0,2);
    uVar1 = location(iVar2);
    FUN_0c130d20(7,0x2cc197c8,uVar1);
    FUN_0c12b198(iVar2,0);
    iVar3 = FUN_0c6560d4(uVar1);
    if (iVar3 != 0) {
      FUN_0c12afd0(iVar3,uVar1,1,iVar2);
      uRam20128b34 = uVar1;
      iRam20128b38 = iVar3;
      FUN_0c12aea0(iVar2);
      FUN_0c130d20(7,0x2cc19808,uRam20128b34,iRam20128b38);
      iVar2 = FUN_0c65f314();
      if (iVar2 == 0) {
        FUN_0c130d20(7,0x2cc19844);
      }
      else {
        FUN_0c130d20(7,0x2cc19878,iVar2);
      }
      uRam201279c5 = 0;
      FUN_0c6563f8(10);
      FUN_0c6560e0(iVar3);
      return iVar2 == 0;
    }
    FUN_0c130d20(7,0x2cc197ec);
    FUN_0c12aea0(iVar2);
  }
  return false;
}


