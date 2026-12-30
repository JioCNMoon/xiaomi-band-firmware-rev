// FUN_0c446728 @ 0xc446728  (thumb)

void FUN_0c446728(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_r5;
  int unaff_r7;
  
  iVar1 = FUN_0c9e5158();
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cb9705c,0x2cb96e34,0x2cd1ef00);
  }
  else {
    FUN_0c130d20(6,0x2cb97088,0x2cb96e34,0x2cd1ef00);
  }
  iRam2010ff0c = iVar1;
  func_0x0c4c8980(unaff_r7 + 0x18,0,0x150);
  *(undefined2 *)(unaff_r7 + 0x20) = 0xe;
  *(undefined4 *)(unaff_r7 + 0x18) = 0x160e14;
  uVar2 = unaff_r5[1];
  *(undefined4 *)(unaff_r7 + 0x28) = *unaff_r5;
  *(undefined4 *)(unaff_r7 + 0x2c) = uVar2;
  uVar2 = unaff_r5[3];
  *(undefined4 *)(unaff_r7 + 0x30) = unaff_r5[2];
  *(undefined4 *)(unaff_r7 + 0x34) = uVar2;
  iVar1 = FUN_0c9e5204(unaff_r7 + 0x18,0);
  if (iVar1 < 0) {
    FUN_0c130d20(3,0x2cb970b4,0x2cb96e34,0x2cd1ef10);
  }
  else {
    FUN_0c130d20(6,0x2cb970dc,0x2cb96e34,0x2cd1ef10);
  }
  return;
}


