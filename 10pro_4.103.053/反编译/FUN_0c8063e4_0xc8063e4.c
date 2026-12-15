// FUN_0c8063e4 @ 0xc8063e4  (thumb)

/* WARNING: Possible PIC construction at 0x0c80649a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c8064d0: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c80649e) */
/* WARNING: Removing unreachable block (ram,0x0c80657c) */
/* WARNING: Removing unreachable block (ram,0x0c806584) */
/* WARNING: Removing unreachable block (ram,0x0c80658e) */
/* WARNING: Removing unreachable block (ram,0x0c8064d4) */

void FUN_0c8063e4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  
  iVar1 = iRam20114150;
  switch(param_2) {
  case 9:
    if ((iRam20114150 != 0) && (*(int *)(iRam20114150 + 0x80) != 0)) {
      UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(iRam20114150 + 0x80) + 0x1c);
LAB_0c806518:
                    /* WARNING: Could not recover jumptable at 0x0c806520. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
    break;
  case 10:
    if ((iRam20114150 != 0) && (*(int *)(iRam20114150 + 0x80) != 0)) {
      UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(iRam20114150 + 0x80) + 0x20);
      goto LAB_0c806518;
    }
    break;
  case 0x12:
    if ((iRam20114150 != 0) && (*(int *)(iRam20114150 + 0x44) != 0)) {
      FUN_0ca4ef40(6,0,0x2ccaaea0,0x2ccaadec);
      iVar2 = FUN_0c89e7cc(*(undefined4 *)(iVar1 + 0x44));
      if (iVar2 != 0) {
        uVar3 = FUN_0ca41974(uRam2cdc3d08);
        FUN_0c5f97ec(iVar2,uVar3);
        FUN_0c5f9860(iVar2,0xffffff);
      }
      if ((*(int *)(iVar1 + 0x40) != 0) && (iVar2 = FUN_0c89e7cc(), iVar2 != 0)) {
        uVar3 = FUN_0ca41974(uRam2cdc3d08);
        FUN_0c5f97ec(iVar2,uVar3);
        FUN_0c5f9860(iVar2,0xffffff);
      }
      iVar2 = *(int *)(iVar1 + 0x30);
      if (iVar2 == 0) {
        iVar7 = 0;
        iVar6 = 0x200e7d78;
        piVar8 = (int *)(iVar1 + 100);
        do {
          iVar5 = 0;
          piVar4 = piVar8;
          while( true ) {
            piVar4 = piVar4 + 1;
            iVar2 = *piVar4;
            if (iVar2 != 0) {
              uVar3 = FUN_0ca41990(0x2ccaadd0,0x2ccaadc4,(int)*(short *)(iVar6 + iVar5 * 2));
              goto SUB_0c595c20;
            }
            if (iVar5 != 0) break;
            iVar5 = 8;
          }
          iVar7 = iVar7 + 2;
          iVar6 = iVar6 + 0x20;
          piVar8 = piVar8 + 2;
        } while (iVar7 != 6);
        iVar2 = *(int *)(iVar1 + 0x30);
        if (iVar2 == 0) {
          return;
        }
        uVar3 = FUN_0ca41974(0x2ccaae90);
      }
      else {
        uVar3 = FUN_0ca41974(0x2ccaae90);
      }
SUB_0c595c20:
      (*(code *)0x1c075625)(iVar2,uVar3);
      return;
    }
    break;
  case 0x15:
    if (*(int *)(iRam20114150 + 0x40) == 0) {
      uVar3 = FUN_0c89e6c8(*(undefined4 *)(iRam20114150 + 0x48));
      *(undefined4 *)(iVar1 + 0x40) = uVar3;
      FUN_0c807bec(uVar3,*(undefined4 *)(iVar1 + 0x80));
      func_0x0c5964b8(*(undefined4 *)(iVar1 + 0x40),0x10);
      (*(code *)0x1c029299)(*(undefined4 *)(iVar1 + 0x40),1);
      return;
    }
  }
  return;
}


