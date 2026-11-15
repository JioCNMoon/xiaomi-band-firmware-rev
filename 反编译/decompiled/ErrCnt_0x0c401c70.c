/* sensor_pose_6dof @ 0xc401c70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sensor_pose_6dof(void)

{
  undefined2 unaff_r5;
  undefined4 *unaff_r7;
  undefined1 unaff_r8;
  
  func_0x0c4c93ec(_DAT_0c401cb8);
  *(undefined2 *)unaff_r7 = unaff_r5;
  *(undefined1 *)((int)unaff_r7 + 2) = unaff_r8;
  func_0x0c4c7e94(_DAT_0c401cb8,*unaff_r7);
  func_0x0c4c907c(_DAT_0c401cb8);
  func_0x0c4c7d14(_DAT_0c401cb8);
  func_0x0c4c910c(_DAT_0c401cb8,0xff);
  func_0x0c4c8c2c(_DAT_0c401cb8,0x7fff);
  func_0x0c4c8a44();
  func_0x0c4c8a44();
  func_0x0c4c8a44();
  func_0x0c3ffed0();
  return;
}

