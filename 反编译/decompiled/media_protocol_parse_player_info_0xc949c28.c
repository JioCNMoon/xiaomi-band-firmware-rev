/* media_protocol_parse_player_info @ 0xc949c28 */

void media_protocol_parse_player_info(int *param_1,undefined4 param_2)

{
  int iVar1;
  int *unaff_r5;
  int unaff_r7;
  
  while (func_0x0c6888b8(param_1,param_2), param_1 = unaff_r5, unaff_r5 != (int *)0x0) {
    while( true ) {
      unaff_r5 = (int *)*param_1;
      if (-1 < (int)((uint)*(byte *)(param_1 + 5) << 0x1f)) break;
      func_0x0c6888b8(param_1[7],param_1[5] & 0xfffffffe);
      func_0x0c6888b8(param_1,0x24);
      param_1 = unaff_r5;
      if (unaff_r5 == (int *)0x0) goto LAB_0c949c54;
    }
    param_2 = 0x24;
  }
LAB_0c949c54:
  iVar1 = *(int *)(unaff_r7 + 4);
  *(undefined4 *)(unaff_r7 + 4) = 0;
  if (iVar1 != 0) {
    func_0x0c6888b8(iVar1,*(int *)(unaff_r7 + 8) << 2);
  }
  return;
}

