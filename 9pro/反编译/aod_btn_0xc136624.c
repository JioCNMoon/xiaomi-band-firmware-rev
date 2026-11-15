// aod_btn @ 0xc136624  (thumb)

int aod_btn(undefined1 *param_1,int param_2)

{
  int iVar1;
  undefined1 *puStack_1c;
  int iStack_18;
  int iStack_14;
  
  iStack_18 = 0;
  puStack_1c = param_1;
  iStack_14 = param_2;
  iVar1 = alarm_add_new_alarm(&puStack_1c,&UNK_0c1b2fd9);
  if (iStack_14 != 0) {
    if (iStack_14 == iStack_18) {
      puStack_1c[-1] = 0;
      iVar1 = iVar1 + -1;
    }
    else {
      *puStack_1c = 0;
    }
  }
  return iVar1;
}


