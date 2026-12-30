// FUN_0c9e78d4 @ 0xc9e78d4  (thumb)

undefined4 FUN_0c9e78d4(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  
  piVar1 = (int *)FUN_0c609bd8(param_1,0xffffffff);
  if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
    iVar2 = func_0x0ca00838();
    iVar2 = iVar2 + -1;
    if (-1 < iVar2) {
      do {
        uVar3 = func_0x0ca00260(*piVar1,iVar2);
        FUN_0c608f9c(param_1,2);
        FUN_0c609f5c(param_1,uVar3);
        FUN_0c60a2a8(param_1,0xfff0b9d8);
        iVar4 = FUN_0c6093a8(param_1,0xffffffff);
        if (0 < iVar4) {
          FUN_0c9e78d4(param_1);
        }
        bVar8 = iVar2 != 0;
        iVar2 = iVar2 + -1;
      } while (bVar8);
    }
    iVar2 = piVar1[3];
    if (iVar2 != 0) {
      if (0 < piVar1[2]) {
        iVar6 = 0;
        iVar4 = iVar2;
        while( true ) {
          iVar7 = iVar4 + iVar6 * 0xc;
          iVar5 = *piVar1;
          FUN_0c60c6f4(param_1,0xfff0b9d8,*(undefined4 *)(iVar7 + 8));
          *(undefined2 *)(iVar4 + iVar6 * 0xc) = 0xffff;
          *(undefined4 *)(iVar7 + 8) = 0xfffffffe;
          func_0x0ca00aa8(iVar5,0);
          *(undefined4 *)(iVar7 + 4) = 0;
          iVar6 = iVar6 + 1;
          if (piVar1[2] <= iVar6) break;
          iVar4 = piVar1[3];
        }
      }
      aod_alarm_cb(iVar2);
      piVar1[2] = 0;
      piVar1[3] = 0;
    }
    if ((char)piVar1[1] != '\0') {
      func_0x0ca008e8(*piVar1);
    }
    FUN_0c608f9c(param_1,2);
    FUN_0c609f5c(param_1,*piVar1);
    FUN_0c609d88(param_1);
    FUN_0c60a8d8(param_1,0xfff0b9d8);
    *piVar1 = 0;
    FUN_0c6090bc(param_1,0xfffffffe);
  }
  return 0;
}


