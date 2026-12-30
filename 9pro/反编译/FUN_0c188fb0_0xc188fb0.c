// FUN_0c188fb0 @ 0xc188fb0  (thumb)

void FUN_0c188fb0(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if ((*(short *)(param_2 + 2) == 1) && (param_2[1] != 0)) {
    FUN_0c06b0e8(3,0x2c671343,0x2c671285);
    *(char *)(param_1 + 0x7a8) = (char)param_2[1];
    uVar1 = *param_2;
    *(undefined4 *)(param_1 + 0x7ac) = uVar1;
    FUN_0c188d24(param_1,uVar1,*(undefined1 *)(param_2 + 1),0,1,0);
  }
  return;
}


