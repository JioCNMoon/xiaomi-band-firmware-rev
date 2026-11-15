/* zheK @ 0xc0ddd54 */

undefined4 zheK(int param_1)

{
  int unaff_r4;
  
  if (*(char *)(param_1 + 0x1c) == -1) {
    **(undefined1 **)(unaff_r4 + 8) = (char)**(undefined4 **)(unaff_r4 + 4);
    *(char *)(*(int *)(unaff_r4 + 8) + 1) = (char)*(undefined4 *)(*(int *)(unaff_r4 + 4) + 4);
    *(undefined4 *)(*(int *)(unaff_r4 + 8) + 4) = *(undefined4 *)(*(int *)(unaff_r4 + 4) + 8);
    *(undefined1 *)(*(int *)(unaff_r4 + 8) + 9) = *(undefined1 *)(*(int *)(unaff_r4 + 4) + 0xd);
    func_0x0c161132(*(undefined4 *)(unaff_r4 + 8));
  }
  else {
    func_0x0c161122();
  }
  func_0x0c146960(unaff_r4 + 0x10);
  return 0;
}

