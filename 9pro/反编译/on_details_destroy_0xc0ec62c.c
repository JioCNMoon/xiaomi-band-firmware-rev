// on_details_destroy @ 0xc0ec62c  (thumb)

void on_details_destroy(uint param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  func_0x0c06b56e(0x200a095c);
  piVar2 = piRam200a093c;
  piVar3 = (int *)piRam200a093c[1];
  do {
    if (piVar2 == (int *)0x200a0938) {
LAB_0c0ec682:
      func_0x0c03cc28(0x200a095c);
      return;
    }
    if (((*(byte *)(piVar2 + 2) == param_1) && (piVar2[5] == param_3)) &&
       (iVar1 = func_0x0c06674e(piVar2[4],param_2,param_3), iVar1 == 0)) {
      iVar1 = *piVar2;
      *(int *)piVar2[1] = iVar1;
      *(int *)(iVar1 + 4) = piVar2[1];
      piVar2[1] = 0;
      *piVar2 = 0;
      event_track_app_event_stop(piVar2 + 2);
      func_0x0c070790(piVar2);
      goto LAB_0c0ec682;
    }
    piVar2 = piVar3;
    piVar3 = (int *)piVar3[1];
  } while( true );
}


