// FUN_0c3fda08 @ 0xc3fda08  (thumb)

void FUN_0c3fda08(int *param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined1 unaff_r4;
  int iVar2;
  int iVar3;
  undefined4 in_cr12;
  
  uVar1 = coprocessor_movefromRt(0,0,in_cr12);
  coprocessor_movefromRt2(0,0,in_cr12);
  iVar2 = *param_1;
  iVar3 = param_1[2];
  *(undefined1 *)(param_4 + 0x1c) = 0x10;
  *(undefined1 *)(param_2 + 0x19) = 0x10;
  *(undefined1 *)(iVar2 + 0x18) = unaff_r4;
  *(undefined1 *)(iVar3 + 0x19) = unaff_r4;
  *(undefined1 *)(iVar2 + 0x1a) = 0x10;
  iVar2 = FUN_0c31ae94(0x2cb87660,0,uVar1);
  if ((iVar2 != 0) && (iRam2010c8dc == 0)) {
    FUN_0c130d20(6,0x2cb87764,0x2cbde740,0x2cd19504);
    iRam2010c8dc = FUN_0c9e5048(0x2cd4643c,&UNK_0c4bd8d5,0);
    if (iRam2010c8dc == 0) {
      FUN_0c130d20(6,0x2cb87784,0x2cbde740,0x2cd19504);
      return;
    }
  }
  return;
}


