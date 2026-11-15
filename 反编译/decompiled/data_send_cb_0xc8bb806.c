/* data_send_cb @ 0xc8bb806 */

void data_send_cb(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  undefined4 *unaff_r5;
  int *unaff_r6;
  
  func_0x0c6888b8(*(undefined4 *)(unaff_r4 + 0xd8),param_2 & 0xfffffffe);
  uVar1 = unaff_r5[1];
  uVar2 = unaff_r5[2];
  *(undefined4 *)(unaff_r4 + 0xd0) = *unaff_r5;
  *(undefined4 *)(unaff_r4 + 0xd4) = uVar1;
  *(undefined4 *)(unaff_r4 + 0xd8) = uVar2;
  if ((int)((uint)*(byte *)(unaff_r4 + 0xd0) << 0x1f) < 0) {
    iVar3 = *(int *)(unaff_r4 + 0xd8);
  }
  else {
    iVar3 = unaff_r4 + 0xd1;
  }
  *unaff_r6 = iVar3;
  return;
}

