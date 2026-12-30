// FUN_0c818828 @ 0xc818828  (thumb)

void FUN_0c818828(int *param_1,undefined1 param_2,int param_3)

{
  int iVar1;
  int unaff_r7;
  
  *(undefined1 *)(unaff_r7 + 9) = param_2;
  if (param_3 != 0xe) {
    return;
  }
  if (*(code **)(*param_1 + 0x78) == (code *)&UNK_0c8d7291) {
    if (*(char *)((int)param_1 + 0x75) != '\0') {
      return;
    }
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0x78))();
    if (iVar1 != 0) {
      return;
    }
  }
  (**(code **)(*param_1 + 0x80))(param_1);
  return;
}


