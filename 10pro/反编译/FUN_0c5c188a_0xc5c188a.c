// FUN_0c5c188a @ 0xc5c188a  (thumb)

void FUN_0c5c188a(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_r3;
  
  FUN_0c130d20(6,0x2cbf0bac,0x2cb92d88,0x2cd40670,in_r3);
  if (iRam2012031c != 0) {
    iVar1 = func_0x0c4c86e0(iRam2012031c,0);
    if (iVar1 != 0) {
      if (iRam20120320 == 0) {
        uVar2 = FUN_0c125c38(0x2cbf0b08);
        FUN_0c40a950(iVar1,uVar2);
      }
      else {
        uVar2 = FUN_0c125c38(0x2cbf0b1c);
        FUN_0c40a950(iVar1,uVar2);
      }
    }
    if (iRam20120324 != 0) {
      FUN_0c99bcc8();
    }
    return;
  }
  FUN_0c130d20(3,0x2cbb7e30,0x2cb8629c,0x2cd40670,in_r3);
  return;
}


