// FUN_0c5ef388 @ 0xc5ef388  (thumb)

bool FUN_0c5ef388(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined2 uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined2 *unaff_r4;
  undefined1 *unaff_r5;
  undefined1 unaff_r6;
  int unaff_r7;
  undefined1 *unaff_r8;
  
  while( true ) {
    uVar2 = sgateway(param_1,param_2,param_3);
    unaff_r5 = unaff_r5 + 1;
    *unaff_r5 = uVar2;
    if (unaff_r5 == unaff_r8) break;
    uVar1 = *unaff_r4;
    param_3 = 0x10;
    param_2 = 0;
    param_1 = unaff_r7 + 4;
    *(undefined1 *)(unaff_r7 + 6) = unaff_r6;
    *(undefined2 *)(unaff_r7 + 4) = uVar1;
    unaff_r4 = unaff_r4 + 1;
  }
  iVar3 = wm_btn_notes_cb(0x2cbfa9dc,unaff_r7 + 8);
  if (iVar3 != 0) {
    FUN_0c5ed29c(0x2cbfb7a8,iVar3);
  }
  else {
    FUN_0c5ed29c(0x2cbfb7c0);
  }
  return iVar3 == 0;
}


