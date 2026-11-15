// Delete_Reserved_LT_ADDR @ 0xc394cd0  (FUN_0c3a2658)

void Delete_Reserved_LT_ADDR(undefined1 *param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 uVar1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  
  if (param_2 == 0) {
    func_0x0c130d20(6,0x2cb769b0,0x2cb767a4,*param_1,param_4);
    uVar1 = extraout_r1;
  }
  else {
    func_0x0c130d20(3,0x2cb769c4,0x2cb767a4,*param_1,param_4);
    uVar1 = extraout_r1_00;
  }
  if ((*(char *)(param_3 + 0x1ac) != '\0') &&
     (*(uint *)(param_3 + 0x34) < *(uint *)(param_3 + 0x20))) {
    func_0x0c1245e8(*(undefined4 *)(param_3 + 0x7c),uVar1,1,0);
    uVar1 = extraout_r1_01;
  }
  if ((*(char *)(param_3 + 0x1ad) != '\0') &&
     (*(uint *)(param_3 + 0x38) < *(uint *)(param_3 + 0x2c))) {
    func_0x0c1245e8(*(undefined4 *)(param_3 + 0x80),uVar1,1,0);
    return;
  }
  return;
}


