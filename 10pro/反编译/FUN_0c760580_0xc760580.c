// FUN_0c760580 @ 0xc760580  (thumb)

void FUN_0c760580(int param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  int *piVar1;
  short sVar2;
  int iVar3;
  
  if (param_1 == 0) {
LAB_0c7605a2:
    status_init(param_3);
    return;
  }
LAB_0c76058a:
  sVar2 = (short)param_3[1];
  piVar1 = *(int **)(*piRam2013c3bc + 0x20);
  if (piVar1 != (int *)0x0) {
    do {
      if ((((short)piVar1[1] == sVar2) && (*piVar1 == *param_3)) &&
         ((char)piVar1[2] == *(char *)((int)param_3 + 6))) {
        if (2 < *(byte *)((int)piVar1 + 9) - 0x75) goto LAB_0c7605cc;
        *(undefined2 *)(piVar1 + 5) = 0xffff;
        sVar2 = (short)param_3[1];
      }
      piVar1 = (int *)piVar1[-1];
      if (piVar1 == (int *)0x0) break;
    } while( true );
  }
  goto LAB_0c7605a2;
LAB_0c7605cc:
  FUN_0c7601c8(piVar1,0,0,0xc4,param_4);
  iVar3 = 0;
  while (iVar3 = FUN_0c75ed34(iVar3,(short)param_3[1]), iVar3 != 0) {
    while (*(char *)(iVar3 + 9) == '\x03') {
      FUN_0c75f6d4();
      iVar3 = FUN_0c75ed34(iVar3,(short)param_3[1]);
      if (iVar3 == 0) goto LAB_0c76058a;
    }
  }
  goto LAB_0c76058a;
}


