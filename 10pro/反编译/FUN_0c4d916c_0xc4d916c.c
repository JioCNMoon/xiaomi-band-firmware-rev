// FUN_0c4d916c @ 0xc4d916c  (thumb)

void FUN_0c4d916c(undefined4 param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  undefined2 unaff_r5;
  
  *(short *)(param_2 + 0x16) = (short)param_2;
  *(undefined2 *)(param_3 + 0x1a) = unaff_r5;
  if (cRam20114b80 != '\0') {
    if ((((iRam20114ba8 != 0) && (iRam20114b8c != 0)) && (iRam20114b88 != 0)) &&
       (iVar1 = func_0x0c4c8210(*(undefined2 *)(param_4 + 0x28),param_4 >> 0x11), iVar1 == 4)) {
      if (cRam20114b9c == '\0') {
        FUN_0c130d20(4,0x2cbb8d7c,0x2cb7aa24,0x2cd2a134);
        FUN_0c4d2c48();
        func_0x0c4c8960(iRam20114ba8,1);
        func_0x0c4c91b0(iRam20114b8c,1);
        func_0x0c4c8960(iRam20114b88,1);
      }
      else {
        FUN_0c130d20(4,0x2cbb8d5c,0x2cb7aa24,0x2cd2a134);
        FUN_0c4ee2c0(0x3c,0,0,1,0);
      }
    }
    return;
  }
  return;
}


