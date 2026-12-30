// FUN_0c2b2ef4 @ 0xc2b2ef4  (thumb)

void FUN_0c2b2ef4(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  int *unaff_r9;
  char in_ZR;
  
  while( true ) {
    if (in_ZR == '\0') {
      iVar3 = *(int *)(param_3 + 0xc);
      iVar1 = *(int *)(param_3 + 0x24);
      if (*(int *)(unaff_r7 + 0x14) == 0) {
        FUN_0c068350(unaff_r7 + 0x18,0x80);
      }
      else {
        *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(param_3 + 0x30);
        *(int *)(unaff_r7 + 8) = iVar3;
        uVar2 = unaff_r6;
        if (iVar3 < 0xc) {
          uVar2 = unaff_r5;
        }
        uVar4 = unaff_r6;
        if (iVar1 < 0xc) {
          uVar4 = unaff_r5;
        }
        *(undefined4 *)(unaff_r7 + 0x10) = uVar2;
        *(undefined4 *)(unaff_r7 + 0xc) = uVar4;
        FUN_0c2ab29c(iVar1,1);
        FUN_0c2ab29c(*(undefined4 *)(unaff_r7 + 8));
        FUN_0c068350(unaff_r7 + 0x18,0x80);
      }
      iVar1 = *(int *)(*unaff_r9 + unaff_r4 * 4);
      if (cRam200c9008 == '\x11') {
        FUN_0c1c30aa(iVar1,0);
        uVar2 = 3;
        iVar1 = *unaff_r9;
      }
      else {
        if (iVar1 == 0) {
          uVar2 = 0;
        }
        else {
          uVar2 = *(undefined4 *)(iVar1 + 4);
        }
        uVar2 = watch_stress(uVar2,0);
        FUN_0c1c30aa(iVar1,uVar2,0);
        uVar2 = 0;
        iVar1 = *unaff_r9;
      }
      FUN_0c1c308a(*(undefined4 *)(iVar1 + unaff_r4 * 4),uVar2,0);
      vibrate_custom_timer_cb(*(undefined4 *)(*unaff_r9 + unaff_r4 * 4),unaff_r7 + 0x18);
    }
    unaff_r4 = unaff_r4 + 1;
    if (unaff_r4 == 3) break;
    param_3 = *unaff_r9 + unaff_r4 * 4;
    in_ZR = *(int *)(*unaff_r9 + unaff_r4 * 4) == 0;
  }
  return;
}


