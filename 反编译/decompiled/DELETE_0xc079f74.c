/* DELETE @ 0xc079f74 */

int DELETE(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r10;
  
  do {
    *(int *)(unaff_r7 + 0xc) = param_1;
    do {
      unaff_r4 = unaff_r4 + 1;
      if (unaff_r6 == unaff_r4) {
        iVar1 = iRam0c079fc0;
        if (param_4 != 0x1fffffff) {
          iVar1 = (*(int *)(unaff_r5 + 0x1c) + unaff_r10) - param_4;
        }
        iVar2 = func_0x0c077dfc();
        iVar3 = func_0x0c077bd4();
        iVar2 = iVar2 - ((iVar3 - *(int *)(unaff_r7 + 4)) - unaff_r10);
        if (*(int *)(unaff_r5 + 8) != 0) {
          iVar2 = iVar2 - *(int *)(*(int *)(unaff_r5 + 8) + 0x20);
        }
        if (iVar2 < iVar1) {
          iVar2 = iVar1;
        }
        return iVar2;
      }
      iVar2 = *(int *)(**(int **)(unaff_r5 + 8) + unaff_r4 * 4);
      iVar1 = lvx_notification_trigger_click_aggregation_cb(iVar2);
    } while (iVar1 != 0);
    param_4 = *(int *)(iVar2 + 0x1c);
    param_1 = func_0x0c0c7f6c(iVar2,0,0x1a);
    param_4 = param_4 - param_1;
  } while( true );
}

