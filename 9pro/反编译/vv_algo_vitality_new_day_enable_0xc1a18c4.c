// vv_algo_vitality_new_day_enable @ 0xc1a18c4  (thumb)

void vv_algo_vitality_new_day_enable(int param_1,undefined4 *param_2,int param_3)

{
  int unaff_r4;
  int iVar1;
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_14;
  
  uStack_14 = *(undefined4 *)(unaff_r4 + 0x3c);
  param_1 = param_1 + 0xb0;
  if (*(int *)(param_3 + 0x20) == 0) {
    func_0x0c06b0e8(3,0x2c676bf9,0x2c6768cd);
  }
  else if (param_1 == 0) {
    func_0x0c06b0e8(7,0x2c676c07,0x2c6768cd);
    uStack_28 = *param_2;
    uStack_24 = param_2[2];
    uStack_1c = param_2[4];
    uStack_20 = param_2[3];
    iStack_30 = param_1;
    iStack_2c = param_1;
    func_0x0c187aaa(0x2c676460,*(undefined4 *)(*(int *)(param_3 + 0x20) + 0x24),&iStack_30);
    func_0x0c486028(uStack_1c);
    func_0x0c486028(uStack_24);
    func_0x0c06b0e8(6,0x2c676c1f,0x2c6768cd);
  }
  else if (param_1 == 1) {
    if (*(int *)(*(int *)(param_3 + 0x20) + 0x48) != 0) {
      func_0x0c3f3cc8();
      func_0x0c06b0e8(3,0x2c676c37,0x2c6768cd);
    }
    *(undefined4 **)(*(int *)(param_3 + 0x20) + 0x48) = param_2;
    func_0x0c06b0e8(6,0x2c676c4b,0x2c6768cd,
                    *(undefined2 *)(*(int *)(*(int *)(param_3 + 0x20) + 0x48) + 2));
    iVar1 = *(int *)(*(int *)(*(int *)(param_3 + 0x20) + 0x48) + 4);
    if (iVar1 == 0) {
      func_0x0c3f3cc8();
      *(undefined4 *)(*(int *)(param_3 + 0x20) + 0x48) = 0;
      if (iRam200a1ab4 != 2) {
        return;
      }
      if (*(char *)(param_3 + 0x1c) != '\0') {
        return;
      }
    }
    else {
      *(int *)(*(int *)(param_3 + 0x20) + 0x4c) = iVar1;
    }
    func_0x0c187a24(param_3,*(undefined4 *)(*(int *)(param_3 + 0x20) + 0x20));
    *(undefined1 *)(param_3 + 0x1c) = 1;
  }
  return;
}


