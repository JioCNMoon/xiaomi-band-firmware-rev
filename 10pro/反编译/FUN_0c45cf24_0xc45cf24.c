// FUN_0c45cf24 @ 0xc45cf24  (thumb)

void FUN_0c45cf24(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r5;
  
  if (param_3 == 9) {
LAB_0c45d596:
    FUN_0c130d20(3,0x2cb9b418,0x2cb9886c,0x2cd20b40);
  }
  else {
    if (unaff_r5 == *(int *)(param_1 + 0x294)) {
      iVar1 = FUN_0c45972c(param_2 + 0x29c,0x40);
      if (iVar1 == 0) {
        FUN_0c130d20(3,0x2cb9b498,0x2cb9886c,0x2cd20ad8);
        uVar2 = 1;
      }
      else {
        FUN_0c4598c4();
        uVar2 = 0;
      }
      goto LAB_0c45ce40;
    }
    if (param_3 == 10) goto LAB_0c45d596;
    FUN_0c130d20(3,0x2cb9b478,0x2cb9886c,0x2cd20b40);
  }
  FUN_0c130d20(3,0x2cb9b444,0x2cb9886c,0x2cd20ad8);
  uVar2 = 4;
LAB_0c45ce40:
  FUN_0c45c238(*(undefined1 *)(unaff_r4 + 1),uVar2,0);
  uRam20110a00 = 1;
  iVar1 = FUN_0c981584(0x150001);
  if (iVar1 < 0) {
    FUN_0c130d20(3,0x2cb9887c,0x2cb9886c,0x2cd20d3c);
  }
  FUN_0c460e0c();
  return;
}


