// on_resume @ 0xc1a0500  (thumb)

undefined4 on_resume(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0x16) {
    if (*(char *)(param_1 + 0x1d) == '\0') {
      heartrate_off_body_enable();
      iVar1 = *(int *)(param_1 + 0x44) + 1;
      *(int *)(param_1 + 0x44) = iVar1;
      func_0x0c06b0e8(6,0x2c676761,0x2c676671,*(undefined4 *)(param_1 + 0xc),
                      *(undefined4 *)(param_1 + 0x10),iVar1);
    }
    else {
      func_0x0c06b0e8(4,0x2c676749,0x2c676671);
    }
  }
  return 0;
}


