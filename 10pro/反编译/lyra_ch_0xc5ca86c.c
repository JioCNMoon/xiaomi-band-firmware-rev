// lyra_ch @ 0xc5ca86c  (thumb)

void lyra_ch(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  FUN_0c130d20(7,0x2cbf2ec4,param_3,param_4,param_4);
  if (*(char *)(param_1 + 0x10c) != '\0') {
    FUN_0c130d20(7,0x2cbf2ee0,*(undefined4 *)(param_1 + 0x110),*(char *)(param_1 + 0x10c),param_4);
    FUN_0c130d20(7,0x2cbf2ef4,*(undefined4 *)(param_1 + 0x114));
    iVar1 = FUN_0c13083c(*(undefined4 *)(param_1 + 0x110),0x2cbf2f08);
    if ((iVar1 != 0) &&
       (iVar1 = FUN_0c13083c(*(undefined4 *)(param_1 + 0x114),0x2cc220ec), iVar1 != 0)) {
      FUN_0c5cc370(0x1a,0);
      return;
    }
  }
  return;
}


