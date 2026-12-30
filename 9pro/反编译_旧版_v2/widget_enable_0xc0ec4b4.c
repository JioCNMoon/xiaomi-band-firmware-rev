// widget_enable @ 0xc0ec4b4  (thumb)

undefined4 widget_enable(int param_1,code *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  if ((param_1 != 0x3f3f3f3f) &&
     (func_0x0c09d600(uRam200ba4d8,0x200bac60,param_1,0), param_2 != (code *)0x0)) {
    (*param_2)(0);
  }
  func_0x0c06b56e(0x200a095c);
  piVar1 = (int *)piRam200a093c[1];
  piVar4 = piRam200a093c;
  do {
    piVar2 = piVar1;
    if (piVar4 == (int *)0x200a0938) {
LAB_0c0ec50a:
      func_0x0c03cc28(0x200a095c);
      return 0;
    }
    if (param_1 == piVar4[3]) {
      iVar3 = *piVar4;
      *(int *)piVar4[1] = iVar3;
      *(int *)(iVar3 + 4) = piVar4[1];
      piVar4[1] = 0;
      *piVar4 = 0;
      event_track_app_event_stop(piVar4 + 2);
      func_0x0c070790(piVar4);
      goto LAB_0c0ec50a;
    }
    piVar1 = (int *)piVar2[1];
    piVar4 = piVar2;
  } while( true );
}


