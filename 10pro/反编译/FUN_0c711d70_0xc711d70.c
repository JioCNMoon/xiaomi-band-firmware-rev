// FUN_0c711d70 @ 0xc711d70  (thumb)

undefined4 FUN_0c711d70(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = *param_1;
  FUN_0c642828(uRam20138fec);
  iVar1 = iRam200e167c;
  do {
    if (iVar1 == 0x200e1678) {
      FUN_0c642850(uRam20138fec);
LAB_0c711dbe:
      piVar2 = (int *)hidd_receive_report_cb(0xc);
      uVar3 = uRam20138fec;
      if (piVar2 == (int *)0x0) {
LAB_0c711db0:
        uVar3 = 0xffffffff;
      }
      else {
        piVar2[2] = (int)param_1;
        FUN_0c642828(uVar3);
        uVar3 = uRam20138fec;
        *piVar2 = (int)piRam200e1678;
        piVar2[1] = 0x200e1678;
        piRam200e1678[1] = (int)piVar2;
        piRam200e1678 = piVar2;
        FUN_0c642850(uVar3);
        uVar3 = 0;
      }
      return uVar3;
    }
    if (iVar4 == **(int **)(iVar1 + 8)) {
      FUN_0c642850(uRam20138fec);
      if (*(int *)(iVar1 + 8) == 0) goto LAB_0c711dbe;
      iVar1 = FUN_0c714708(0x2cc210b0);
      if (iVar1 != 0) {
        FUN_0c6427d0(0x2cc210bc,0x2cd9dca4,*param_1);
      }
      goto LAB_0c711db0;
    }
    iVar1 = *(int *)(iVar1 + 4);
  } while( true );
}


