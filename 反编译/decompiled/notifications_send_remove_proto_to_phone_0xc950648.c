/* notifications_send_remove_proto_to_phone @ 0xc950648 */

void notifications_send_remove_proto_to_phone(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  
  while (func_0x0c6888b8(unaff_r4,param_2), unaff_r4 = unaff_r5, unaff_r5 != (int *)0x0) {
    while( true ) {
      unaff_r5 = (int *)*unaff_r4;
      if (-1 < (int)((uint)*(byte *)(unaff_r4 + 2) << 0x1f)) break;
      func_0x0c6888b8(unaff_r4[4],unaff_r4[2] & 0xfffffffe);
      func_0x0c6888b8(unaff_r4,0x1c);
      unaff_r4 = unaff_r5;
      if (unaff_r5 == (int *)0x0) goto LAB_0c950676;
    }
    param_2 = 0x1c;
  }
LAB_0c950676:
  iVar1 = *unaff_r6;
  *unaff_r6 = 0;
  if (iVar1 != 0) {
    func_0x0c6888b8(iVar1,unaff_r6[1] << 2);
  }
  return;
}

