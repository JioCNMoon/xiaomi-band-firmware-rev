/* alarm_smart_cb @ 0xc51b998 */

void alarm_smart_cb(undefined4 param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined4 *unaff_r4;
  longlong lVar3;
  
  puVar1 = (undefined1 *)0x390;
  puVar2 = (undefined1 *)0x3a0;
  lVar3 = 8;
  while( true ) {
    *puVar1 = *param_2;
    param_2 = param_2 + 1;
    *puVar2 = *param_2;
    param_2 = param_2 + 1;
    lVar3 = lVar3 + -1;
    if (lVar3 == 0) break;
    puVar1 = puVar1 + 1;
    puVar2 = puVar2 + 1;
  }
  puVar1 = (undefined1 *)0x398;
  puVar2 = (undefined1 *)0x3a8;
  lVar3 = 8;
  while( true ) {
    *puVar1 = *param_2;
    param_2 = param_2 + 1;
    *puVar2 = *param_2;
    param_2 = param_2 + 1;
    lVar3 = lVar3 + -1;
    if (lVar3 == 0) break;
    puVar1 = puVar1 + 1;
    puVar2 = puVar2 + 1;
  }
  *unaff_r4 = param_4;
  return;
}

