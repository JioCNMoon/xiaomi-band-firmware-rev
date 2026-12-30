// FUN_0c0ec634 @ 0xc0ec634  (thumb)

void FUN_0c0ec634(uint param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *unaff_r10;
  
  FUN_0c06b56e(0x200a095c);
  piVar2 = (int *)unaff_r10[1];
  piVar3 = (int *)((int *)unaff_r10[1])[1];
  do {
    if (piVar2 == unaff_r10) {
LAB_0c0ec682:
      FUN_0c03cc28(0x200a095c);
      return;
    }
    if (((*(byte *)(piVar2 + 2) == param_1) && (piVar2[5] == param_3)) &&
       (iVar1 = FUN_0c06674e(piVar2[4],param_2,param_3), iVar1 == 0)) {
      iVar1 = *piVar2;
      *(int *)piVar2[1] = iVar1;
      *(int *)(iVar1 + 4) = piVar2[1];
      piVar2[1] = 0;
      *piVar2 = 0;
      event_track_app_event_stop(piVar2 + 2);
      FUN_0c070790(piVar2);
      goto LAB_0c0ec682;
    }
    piVar2 = piVar3;
    piVar3 = (int *)piVar3[1];
  } while( true );
}


