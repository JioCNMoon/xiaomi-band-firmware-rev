//  @ 0xc2f1454  (thumb)

uint FUN_0c2f1454(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int unaff_r5;
  int aiStack_1c [2];
  
  aiStack_1c[0] = param_2;
  if ((param_1 == 0) || (unaff_r5 = *(int *)(param_1 + 4), uVar1 = param_3, unaff_r5 == 0)) {
    uVar1 = 0;
    func_0x0c064b8a(0x2c6ede94,0x1de);
  }
  if (uVar1 == 0) {
    func_0x0c2f8d30(unaff_r5);
    *(uint *)(unaff_r5 + 0x38) = param_3;
  }
  else {
    func_0x0c46a920();
    func_0x0c2fa58c(aiStack_1c,1);
    if (*(int *)(aiStack_1c[0] + 8) == 0) {
      param_3 = *(uint *)(aiStack_1c[0] + 4) & 1;
      if (param_3 != 0) {
        if (*(int *)(unaff_r5 + 0x38) != 0) {
          func_0x0c2f76e4();
          return 0xfffffff0;
        }
        *(int *)(unaff_r5 + 0x38) = aiStack_1c[0];
        param_3 = func_0x0c2f8c70(&UNK_0c371415,unaff_r5,unaff_r5);
        if ((int)param_3 < 0) {
          *(undefined4 *)(unaff_r5 + 0x38) = 0;
        }
      }
      func_0x0c2f76e4();
    }
    else {
      func_0x0c2f76e4();
      param_3 = 0;
    }
  }
  return param_3;
}


