/* hide_nfc_result @ 0xc7dd8cc */

undefined4 hide_nfc_result(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  
  puVar1 = *(undefined4 **)(param_4 + 4);
  *(undefined4 **)(param_2 + 4) = puVar1;
  *puVar1 = *unaff_r4;
  unaff_r5[5] = param_3;
  if (unaff_r4 != unaff_r5 + 3) {
    do {
      puVar1 = (undefined4 *)unaff_r4[1];
      func_0x0c6888b8(unaff_r4,0xc);
      unaff_r4 = puVar1;
    } while (unaff_r5 + 3 != puVar1);
  }
  *unaff_r5 = uRam0c7dd91c;
  if (((int *)unaff_r5[2] != (int *)0x0) && (iVar2 = unaff_r5[1], iVar2 != 0)) {
    *(int *)unaff_r5[2] = iVar2;
    *(undefined4 *)(iVar2 + 4) = unaff_r5[2];
  }
  func_0x0c6888b8();
  return 0;
}

