// FUN_0c5caad8 @ 0xc5caad8  (thumb)

void FUN_0c5caad8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_0c130d20(7,0x2cbf30ac);
  if (*(char *)(param_1 + 0x9c) != '\0') {
    if (*(int *)(param_1 + 0xa8) == 0) {
      FUN_0c130d20(7,0x2cbf20e8);
      return;
    }
    FUN_0c130d20(7,0x2cbf30cc);
    FUN_0c130d20(7,0x2cbf2244,*(undefined4 *)(param_1 + 0xa0));
    FUN_0c130d20(7,0x2cbf30ec,*(undefined4 *)(param_1 + 0xac));
    uVar2 = *(undefined4 *)(param_1 + 0xa8);
    iVar1 = FUN_0c13083c(uVar2,0x2cbf21a8);
    if (iVar1 == 0) {
      iVar1 = FUN_0c13083c(uVar2,0x2cbf3104);
      if (iVar1 == 0) {
        FUN_0c130d20(7,0x2cbf3134);
      }
      else {
        uVar2 = *(undefined4 *)(param_1 + 0xa0);
        iVar1 = FUN_0c13083c(uVar2,0x2cbf310c);
        if (iVar1 == 0) {
          iVar1 = FUN_0c13083c(uVar2,0x2cbf311c);
          if (iVar1 == 0) {
            iVar1 = FUN_0c13083c(uVar2,0x2cbf3124);
            if (iVar1 != 0) {
              iVar1 = FUN_0c13083c(*(undefined4 *)(param_1 + 0xac),0x2cc220ec);
              if (iVar1 == 0) {
                FUN_0c9e040c();
              }
              else {
                FUN_0c9e040c(1);
              }
            }
          }
          else {
            iVar1 = FUN_0c13083c(*(undefined4 *)(param_1 + 0xac),0x2cc220ec);
            if (iVar1 == 0) {
              scrollbar_invalidate(4,0,0);
            }
            else {
              scrollbar_invalidate(4,1,0);
            }
          }
        }
      }
    }
  }
  return;
}


