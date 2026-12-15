// FUN_0c9a6898 @ 0xc9a6898  (thumb)

void FUN_0c9a6898(int param_1,int param_2,char *param_3)

{
  char acStack_c0 [4];
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined1 uStack_b4;
  
  if (param_1 == 5) {
    if (param_2 == 0x6000) {
      if (*param_3 == '\0') {
        acStack_c0[0] = *param_3;
        FUN_0c9ab6b4(4,0xc9a60c5,5);
        uRam2011efc0 = 3;
      }
      else {
        FUN_0c9a95b0();
        FUN_0c99e8f0();
      }
      goto LAB_0c9a68a8;
    }
    if (param_2 == 0x6001) {
      uRam2011efc0 = 2;
      acStack_c0[0] = *param_3;
      goto LAB_0c9a68a8;
    }
  }
  acStack_c0[0] = '\x03';
LAB_0c9a68a8:
  uStack_bc = 0;
  uStack_b8 = 0;
  uStack_b4 = 0;
  uRam2011eff0 = 0;
  FUN_0c99e4b4(0x2a,acStack_c0);
  FUN_0c9a66c8();
  return;
}


