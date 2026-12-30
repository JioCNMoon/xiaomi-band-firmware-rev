// FUN_0c4b4790 @ 0xc4b4790  (thumb)

void FUN_0c4b4790(void)

{
  undefined4 uVar1;
  undefined4 in_r3;
  
  if (iRam201137b4 == 0) {
    uVar1 = FUN_0c980f68();
    iRam201137b4 = __stopPropagation__(uVar1,0x2cd262f4);
    if (iRam201137b0 != 0) goto LAB_0c4b47a0;
  }
  else if (iRam201137b0 != 0) goto LAB_0c4b47a0;
  iRam201137b0 = SCCWARC(3,&UNK_0c575a59);
LAB_0c4b47a0:
  if (iRam201137ac != 0) {
    return;
  }
  iRam201137ac = FUN_0c981450(0x28,&UNK_0c5746f5,0,0,in_r3);
  return;
}


