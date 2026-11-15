// handle_sport_stop @ 0xc5ab714  (FUN_0c3a2658)

void handle_sport_stop(int param_1,char *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x18);
  func_0x0c130d20(6,0x2cbe7688,0x2cbe6f9c,0x2cd3e450,*(undefined4 *)(iVar1 + 8),
                  *(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(iVar1 + 0x18));
  if (*param_2 == '\0') {
    if (*(int *)(iVar1 + 8) == 0) {
      func_0x0c4c7fa0(*(undefined4 *)(param_2 + 8),0x2cbe764c);
      return;
    }
    *param_2 = '\x01';
    func_0x0c4c7fa0(*(undefined4 *)(param_2 + 8),0x2cbe76c0);
    func_0x0c4c80f0(*(undefined4 *)(param_2 + 0xc));
    func_0x0c4c82c0(*(undefined4 *)(param_2 + 0xc));
  }
  return;
}


