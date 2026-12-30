// FUN_0c4c80b4 @ 0xc4c80b4  (thumb)

undefined4 FUN_0c4c80b4(int param_1)

{
  int iVar1;
  
  FUN_0c0ec354(uRam200ee418);
  iVar1 = iRam200aef0c;
  while( true ) {
    if (iVar1 == 0x200aef08) {
      activity_widget_create(uRam200ee418);
      return 0;
    }
    if (**(int **)(iVar1 + 8) == param_1) break;
    iVar1 = *(int *)(iVar1 + 4);
  }
  activity_widget_create(uRam200ee418);
  return *(undefined4 *)(iVar1 + 8);
}


