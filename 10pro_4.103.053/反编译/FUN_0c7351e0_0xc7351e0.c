// FUN_0c7351e0 @ 0xc7351e0  (thumb)

void FUN_0c7351e0(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  code *UNRECOVERED_JUMPTABLE;
  char acStack_18 [8];
  
  piVar3 = (int *)param_1[3];
  if ((piVar3 != (int *)0x0) &&
     (UNRECOVERED_JUMPTABLE = (code *)*piVar3, UNRECOVERED_JUMPTABLE != (code *)0x0)) {
    iVar2 = *param_1;
    if (iVar2 == 9) {
      FUN_0c9005fc(acStack_18,0x14);
      if ((bool)(char)piVar3[9] != (acStack_18[0] == '\x01')) {
        UNRECOVERED_JUMPTABLE = (code *)*piVar3;
        iVar2 = piVar3[1];
        uVar1 = 1;
        *(bool *)(piVar3 + 9) = acStack_18[0] == '\x01';
        goto LAB_0c73521c;
      }
    }
    else if (iVar2 - 0x16000aU < 6) {
      uVar1 = 0;
      switch(iVar2) {
      case 0x16000b:
        uVar1 = 1;
        iVar2 = piVar3[1];
        break;
      case 0x16000c:
        uVar1 = 2;
        iVar2 = piVar3[1];
        break;
      case 0x16000d:
        uVar1 = 3;
        iVar2 = piVar3[1];
        break;
      case 0x16000e:
        uVar1 = 5;
        iVar2 = piVar3[1];
        break;
      case 0x16000f:
        uVar1 = 4;
        iVar2 = piVar3[1];
        break;
      default:
        iVar2 = piVar3[1];
      }
LAB_0c73521c:
                    /* WARNING: Could not recover jumptable at 0x0c735226. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(uVar1,0,iVar2);
      return;
    }
  }
  return;
}


