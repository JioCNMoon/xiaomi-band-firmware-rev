// message_item_cb @ 0xc12d254  (thumb)

undefined4 message_item_cb(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int *unaff_r4;
  int iVar2;
  int unaff_r5;
  int unaff_r6;
  undefined4 unaff_r8;
  int *piVar3;
  int in_r12;
  
  while( true ) {
    *(undefined4 *)(param_2 + in_r12) = param_4;
    *(undefined4 *)(param_3 + 4) = param_4;
    param_2 = *unaff_r4;
    if (unaff_r4[4] <= unaff_r5) break;
    param_3 = param_2 + unaff_r5 * 0x10;
    in_r12 = unaff_r5 << 4;
    *(undefined4 *)(param_3 + 8) = param_1;
    *(undefined4 *)(param_3 + 0xc) = param_4;
    unaff_r5 = unaff_r5 + 1;
  }
  iVar2 = *unaff_r4;
  iVar1 = (*(code *)unaff_r4[1])();
  piVar3 = *(int **)(iVar2 + iVar1 * 0x10);
  iVar2 = iVar2 + iVar1 * 0x10;
  do {
    if (piVar3 == (int *)0x0) {
LAB_0c12d1fe:
      iVar1 = (*pcRam200a19d0)(unaff_r6 + 0x18);
      if (iVar1 == 0) {
        unaff_r8 = 0;
      }
      else {
        func_0x0c4349f0(iVar1 + 0x14);
        *(undefined4 *)(iVar1 + 0xc) = unaff_r8;
        *(int *)(iVar1 + 0x10) = unaff_r6;
        draw_ring(iVar2,*(undefined4 *)(iVar2 + 4),iVar1,iVar1);
        unaff_r4[5] = unaff_r4[5] + 1;
      }
      return unaff_r8;
    }
    iVar1 = (*(code *)unaff_r4[2])(*piVar3 + 0x14,*(undefined4 *)(*piVar3 + 0x10));
    if (iVar1 != 0) {
      FUN_0c12d15a(iVar2,piVar3);
      unaff_r4[5] = unaff_r4[5] + -1;
      goto LAB_0c12d1fe;
    }
    piVar3 = (int *)piVar3[2];
  } while( true );
}


