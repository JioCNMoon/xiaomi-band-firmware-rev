/* replace_view_to_snapshot @ 0xc64cec8 */

undefined4 replace_view_to_snapshot(undefined2 param_1)

{
  undefined4 *unaff_r6;
  undefined1 *unaff_r8;
  
  *(undefined2 *)((int)unaff_r6 + 0x1e) = param_1;
  unaff_r6[3] = unaff_r6[1];
  (**(code **)(unaff_r6[1] + 0xc))(*unaff_r6);
  *unaff_r8 = 0;
  return 0;
}

