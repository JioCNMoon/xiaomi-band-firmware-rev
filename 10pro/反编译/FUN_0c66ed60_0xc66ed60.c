// FUN_0c66ed60 @ 0xc66ed60  (thumb)

void FUN_0c66ed60(int param_1)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined1 unaff_r9;
  
  do {
    iVar1 = FUN_0c660abc(param_1);
    while (iVar1 != 0) {
      FUN_0c6608d8();
      iVar1 = FUN_0c660abc(unaff_r4);
    }
    *(undefined1 *)((uint)*(byte *)(unaff_r4 + 0x1b) + unaff_r8 + 0x94) = 0;
    *(undefined4 *)(unaff_r4 + -4) = 0;
    *(undefined1 *)(unaff_r4 + 0x1b) = unaff_r9;
    do {
      iVar1 = unaff_r4;
      param_1 = iVar1 + 0x24;
      unaff_r5 = unaff_r5 + 0x24;
      if (param_1 == unaff_r6) {
        return;
      }
      unaff_r4 = param_1;
    } while (*(char *)(iVar1 + 0x3f) == -1);
    if (*(code **)(iVar1 + 0x20) != (code *)0x0) {
      (**(code **)(iVar1 + 0x20))(*(char *)(iVar1 + 0x3f),0x6002,unaff_r7 + 4);
    }
    while (iVar1 = FUN_0c660abc(unaff_r5), iVar1 != 0) {
      FUN_0c6608d8();
    }
  } while( true );
}


