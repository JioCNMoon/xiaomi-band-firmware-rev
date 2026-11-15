// myheadphone_list_item_click_event @ 0xc13ea1e  (thumb)

undefined4
myheadphone_list_item_click_event
          (undefined4 param_1,int param_2,undefined1 *param_3,undefined1 param_4)

{
  int iVar1;
  undefined1 auStack_1018 [4100];
  
  *param_3 = param_4;
  while( true ) {
    iVar1 = func_0x0c069f94(auStack_1018,0x1000,param_1);
    if (iVar1 == 0) {
      if (*(int *)(param_2 + 4) == 0) {
        return 0;
      }
      return 1;
    }
    iVar1 = FUN_0c13c7b0(param_2,auStack_1018);
    if (iVar1 != 0) break;
    iVar1 = func_0x0c0667a4(auStack_1018,10);
    if (iVar1 != 0) {
      return 1;
    }
  }
  *param_3 = 1;
  return 0;
}


