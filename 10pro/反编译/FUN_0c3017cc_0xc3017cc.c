// FUN_0c3017cc @ 0xc3017cc  (thumb)

undefined4 FUN_0c3017cc(int param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (param_1 == 0) {
    return 1;
  }
  FUN_0c129b1c(0x20104754);
  piVar1 = piRam20104748;
  if (cRam20104730 == '\0') {
    uVar5 = 2;
  }
  else {
    for (; piVar1 != (int *)0x20104744; piVar1 = (int *)piVar1[1]) {
      if (*(ushort *)(piVar1 + 2) == param_2) {
        FUN_0c2fd8b0((param_2 & 0x1f) * 2 + 1);
        iVar3 = *(int *)(iRam20104740 + 4);
        iVar4 = iRam20104740;
        while (iVar2 = iVar3, iVar4 != 0x2010473c) {
          if (piVar1 == *(int **)(iVar4 + 8)) {
            FUN_0c301198(iVar4,1);
            iVar3 = *(int *)(iVar2 + 4);
            iVar4 = iVar2;
          }
          else {
            iVar3 = *(int *)(iVar2 + 4);
            iVar4 = iVar2;
          }
        }
        if (*(ushort *)(piVar1 + 2) - 1 < 0x1c) {
          uRam20104738 = uRam20104738 & ~(1 << (*(ushort *)(piVar1 + 2) & 0xff));
        }
        iVar4 = *piVar1;
        *(int *)piVar1[1] = iVar4;
        *(int *)(iVar4 + 4) = piVar1[1];
        aod_alarm_cb(piVar1);
        uVar5 = 0;
        goto LAB_0c301862;
      }
    }
    iVar4 = FUN_0c3042a4(4);
    if (iVar4 != 0) {
      FUN_0c130d20(4,0x2cb56c04,0x2ccffebc,param_2);
    }
    uVar5 = 1;
  }
LAB_0c301862:
  FUN_0c144f08(0x20104754);
  return uVar5;
}


