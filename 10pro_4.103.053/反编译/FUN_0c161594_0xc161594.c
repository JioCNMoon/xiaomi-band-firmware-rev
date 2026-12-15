// FUN_0c161594 @ 0xc161594  (thumb)

void FUN_0c161594(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x1d0) != param_2) {
    uVar1 = 0x85;
    uVar2 = 0x2cbdcbc4;
    goto LAB_0c1615b8;
  }
  if (*(char *)(param_1 + 0x1d8) != '\0') {
    *(undefined1 *)(param_1 + 0x1d8) = 0;
    return;
  }
  do {
    uVar1 = 0x86;
    uVar2 = 0x2cbdcbe0;
LAB_0c1615b8:
    FUN_0c175ce8(3,0x2cbdca70,uVar1,0x2cd81c8c,0x2cbda4e4,uVar2);
    FUN_0c173b98();
  } while( true );
}


