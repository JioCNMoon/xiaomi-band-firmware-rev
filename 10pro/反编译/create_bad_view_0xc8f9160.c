// create_bad_view @ 0xc8f9160  (FUN_0c3a2658)

undefined4 create_bad_view(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    func_0x0c2e1180();
    *(undefined4 *)(param_1 + 8) = 0;
  }
  func_0x0c8f8e18(*(undefined4 *)(param_1 + 4));
  return 0;
}


