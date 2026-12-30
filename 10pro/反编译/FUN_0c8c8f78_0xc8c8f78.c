// FUN_0c8c8f78 @ 0xc8c8f78  (thumb)

void FUN_0c8c8f78(void)

{
  code *pcVar1;
  int *unaff_r5;
  
  func_0x0ca00748();
  pcVar1 = *(code **)(*unaff_r5 + 0xd8);
  if (pcVar1 == (code *)&UNK_0c987e4d) {
    pcVar1 = *(code **)(*unaff_r5 + 0xfc);
    if (pcVar1 != (code *)&UNK_0c984551) {
      (*pcVar1)();
    }
  }
  else {
    (*pcVar1)();
  }
  unaff_r5[0xd] = 0;
  return;
}


