// FUN_0c1f0694 @ 0xc1f0694  (thumb)

undefined4 FUN_0c1f0694(char *param_1,int param_2)

{
  undefined4 uVar1;
  
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    FUN_0ca4ef40(3,0,0x2cbd2a34,0x2cbcb8a4,0x2cbcc8e0,0x2cd7b964);
    uVar1 = 0xffffffff;
  }
  else {
    if (param_2 == 0) {
      if (param_1[0x11] != '\0') {
        FUN_0c348924(*(undefined4 *)(param_1 + 4),0x800,0xc1f025d,0);
        param_1[0x11] = '\0';
      }
    }
    else {
      FUN_0c348a30(*(undefined4 *)(param_1 + 4));
      param_1[0x11] = '\x01';
    }
    uVar1 = 0;
  }
  return uVar1;
}


