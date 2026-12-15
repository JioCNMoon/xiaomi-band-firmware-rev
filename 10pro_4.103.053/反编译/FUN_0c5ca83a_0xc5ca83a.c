// FUN_0c5ca83a @ 0xc5ca83a  (thumb)

void FUN_0c5ca83a(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *unaff_r7;
  undefined4 uVar5;
  undefined4 uVar6;
  
  if (*(char *)(param_1 + 0x40) == '\0') {
    FUN_0ca4ef40(3,0,0x2cc3b270,0x2cc3b160);
  }
  else if (*(char *)(param_1 + 0x44) == '\x01') {
    *(undefined1 *)(param_1 + 0x44) = 0;
    goto LAB_0c5ca850;
  }
  FUN_0ca4ef40(3,0,0x2cc3b2b8,0x2cc3b160);
LAB_0c5ca850:
  uVar2 = unaff_r7[1];
  uVar3 = unaff_r7[2];
  uVar4 = unaff_r7[3];
  uVar5 = unaff_r7[4];
  uVar6 = unaff_r7[5];
  unaff_r7[5] = 0x2cc3b160;
  unaff_r7[4] = 0x2cc3b2d8;
  unaff_r7[3] = uVar6;
  unaff_r7[2] = uVar5;
  unaff_r7[1] = uVar4;
  *unaff_r7 = uVar3;
  unaff_r7[-1] = uVar2;
  iVar1 = FUN_0ca4efc4();
  if (iVar1 != 0) {
    unaff_r7[-3] = unaff_r7 + 5;
    FUN_0c9fbb04(6,0,unaff_r7[4],unaff_r7 + -3);
  }
  return;
}


