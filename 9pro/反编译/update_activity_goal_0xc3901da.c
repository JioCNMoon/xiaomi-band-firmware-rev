// update_activity_goal @ 0xc3901da  (thumb)

void update_activity_goal(int param_1)

{
  int unaff_r5;
  int unaff_r7;
  undefined4 *unaff_r8;
  
  if (param_1 != 0) {
    func_0x0c3f003a(0,*(undefined4 *)(unaff_r5 + 0x22c));
  }
  func_0x0c3f0080(*(undefined4 *)(unaff_r5 + 0x22c));
  func_0x0c3efff6(0,*(undefined4 *)(unaff_r5 + 0x22c));
  *(undefined4 *)(unaff_r7 + 0x2c) = 0;
  *(undefined **)(unaff_r7 + 0x28) = &UNK_0c46ca41;
  func_0x0c4184bc(*(undefined4 *)(unaff_r5 + 0x22c),*unaff_r8,unaff_r8[1],4);
  func_0x0c4184bc(*(undefined4 *)(unaff_r5 + 0x22c),&UNK_0c46ca35,0,0);
  watchface_refresh_async_render(*(undefined4 *)(unaff_r5 + 0x228));
  *(int *)(unaff_r5 + 0xe4) = unaff_r5;
  *(undefined4 *)(unaff_r5 + 0xe8) = *(undefined4 *)(unaff_r5 + 4);
  return;
}


