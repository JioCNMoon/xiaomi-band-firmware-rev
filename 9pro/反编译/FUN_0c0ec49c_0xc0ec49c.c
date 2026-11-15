//  @ 0xc0ec49c  (thumb)

undefined4 FUN_0c0ec49c(undefined4 param_1,int param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  
  uVar5 = (uint)*(byte *)((int)param_3 + 0xe);
  piVar4 = (int *)&UNK_0c0ec804;
  if (param_2 == 0) {
    uVar5 = *(uint *)((uint)param_3 >> 0x10);
    if ((uVar5 != 0x3f3f3f3f) &&
       (func_0x0c09d600(uRam200ba4d8,0x200bac60,uVar5,0),
       (code *)((uint)param_3 >> 0x10) != (code *)0x0)) {
      (*(code *)((uint)param_3 >> 0x10))(0);
    }
    func_0x0c06b56e(0x200a095c);
    param_3 = (int *)0x200a0938;
    piVar4 = piRam200a093c;
  }
  piVar1 = (int *)piVar4[1];
  do {
    piVar2 = piVar1;
    if (piVar4 == param_3) {
LAB_0c0ec50a:
      func_0x0c03cc28(0x200a095c);
      return 0;
    }
    if (uVar5 == piVar4[3]) {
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


