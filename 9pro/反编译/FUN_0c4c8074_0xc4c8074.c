// FUN_0c4c8074 @ 0xc4c8074  (thumb)

undefined4 FUN_0c4c8074(int param_1)

{
  int iVar1;
  
  FUN_0c0ec354(uRam200ee418);
  iVar1 = iRam200aef0c;
  while( true ) {
    if (iVar1 == 0x200aef08) {
      activity_widget_create(uRam200ee418);
      return 0;
    }
    if (*(int *)(*(int *)(iVar1 + 8) + 4) == param_1) break;
    iVar1 = *(int *)(iVar1 + 4);
  }
  activity_widget_create(uRam200ee418);
  return *(undefined4 *)(iVar1 + 8);
}


