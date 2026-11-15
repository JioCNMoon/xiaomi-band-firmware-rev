// screen_user_activity @ 0xc1392f8  (FUN_0c3a2658)

uint screen_user_activity(undefined4 param_1,uint param_2,int *param_3)

{
  int *piVar1;
  uint uVar2;
  
  func_0x0c141b40();
  if (param_3 != (int *)0x0) {
    if (param_2 == 0) {
LAB_0c139348:
      func_0x0c141b50();
      return 0;
    }
LAB_0c13930e:
    do {
      piVar1 = (int *)*param_3;
      if ((code *)param_3[3] != (code *)0x0) {
        uVar2 = (uint)*(ushort *)(param_3 + 5);
        if (((uVar2 & param_2 & 0xffff1fff) != 0) ||
           ((((uVar2 ^ param_2) & 0xffff) < 0x2000 && (0x1fff < uVar2)))) {
          param_2 = (*(code *)param_3[3])(param_1,param_3[4]);
          if (piVar1 == (int *)0x0) break;
          param_3 = piVar1;
          if (param_2 == 0) goto LAB_0c139348;
          goto LAB_0c13930e;
        }
      }
      param_3 = piVar1;
    } while (piVar1 != (int *)0x0);
  }
  func_0x0c141b50();
  return param_2;
}


