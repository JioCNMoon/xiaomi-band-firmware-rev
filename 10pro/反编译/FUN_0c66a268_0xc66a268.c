// FUN_0c66a268 @ 0xc66a268  (thumb)

void FUN_0c66a268(int param_1,int param_2,char *param_3)

{
  char acStack_c0 [4];
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined1 uStack_b4;
  
  if (param_1 == 5) {
    if (param_2 == 0x6000) {
      if (*param_3 == '\0') {
        acStack_c0[0] = *param_3;
        FUN_0c66eeb8(4,&UNK_0c729bdd,5);
        uRam20128458 = 3;
      }
      else {
        FUN_0c66ce74();
        FUN_0c6624cc();
      }
      goto LAB_0c66a278;
    }
    if (param_2 == 0x6001) {
      uRam20128458 = 2;
      acStack_c0[0] = *param_3;
      goto LAB_0c66a278;
    }
  }
  acStack_c0[0] = '\x03';
LAB_0c66a278:
  uStack_bc = 0;
  uStack_b8 = 0;
  uStack_b4 = 0;
  uRam20128488 = 0;
  FUN_0c662098(0x2a,acStack_c0);
  FUN_0c66a178();
  return;
}


