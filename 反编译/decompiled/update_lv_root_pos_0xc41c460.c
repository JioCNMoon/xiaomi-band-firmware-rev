/* update_lv_root_pos @ 0xc41c460 */

void update_lv_root_pos(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined1 in_r3;
  undefined1 *unaff_r4;
  int unaff_r7;
  undefined8 in_d0;
  undefined8 unaff_d9;
  
  VectorCompareGreaterThan(unaff_d9,in_d0,1);
  *unaff_r4 = in_r3;
  func_0x0c4c89d4(unaff_r7 + 4,0,0x2c);
  puVar2 = puRam0c41c4a8;
  uVar1 = uRam0c41c4a4;
  *(undefined4 *)(unaff_r7 + 8) = uRam0c41c4a0;
  *(undefined4 *)(unaff_r7 + 0x10) = uVar1;
  (*(code *)*puVar2)(unaff_r7 + 4);
  func_0x0c130d74(4,uRam0c41c4ac,uRam0c41c480,uRam0c41c47c);
  return;
}

