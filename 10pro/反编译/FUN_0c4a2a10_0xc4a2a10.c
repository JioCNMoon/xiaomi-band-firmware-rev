// FUN_0c4a2a10 @ 0xc4a2a10  (thumb)

void FUN_0c4a2a10(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  bool bVar6;
  
  uVar1 = FUN_0c2e8f98(param_2);
  iVar2 = param_4;
  FUN_0c130d20(6,0x2cbac930,0x2cba5818,0x2cd25598,uVar1,param_3,param_4);
  if (param_4 == 2) {
    uVar1 = FUN_0c2e8f98(param_2);
    FUN_0c130d20(6,0x2cbac95c,0x2cba5818,0x2cd2557c,uVar1,param_3,iVar2);
    if (iRam20112d8c != 0) {
      piVar3 = (int *)piRam200d33ac[1];
      piVar5 = piRam200d33ac;
      while (piVar4 = piVar5, piVar5 != (int *)0x200d33a8) {
        while (piVar5 = piVar3, iVar2 = FUN_0c130b48((int)piVar4 + 9,param_2,6), iVar2 != 0) {
          piVar3 = (int *)piVar5[1];
          piVar4 = piVar5;
          if (piVar5 == (int *)0x200d33a8) goto LAB_0c4a2acc;
        }
        *(undefined1 *)((int)piVar4 + 0x51) = 1;
        piVar3 = (int *)piVar5[1];
      }
LAB_0c4a2acc:
      FUN_0c4a29a0(1);
      return;
    }
  }
  else if (param_4 == 0) {
    uVar1 = FUN_0c2e8f98(param_2);
    FUN_0c130d20(6,0x2cbac95c,0x2cba5818,0x2cd25454,uVar1,param_3,iVar2);
    if (iRam20112d8c != 0) {
      piVar3 = piRam200d33ac;
      piVar5 = (int *)piRam200d33ac[1];
      if (piRam200d33ac != (int *)0x200d33a8) {
        do {
          iVar2 = FUN_0c130b48((int)piVar3 + 9,param_2,6);
          if (iVar2 == 0) {
            iVar2 = *piVar3;
            *piVar5 = iVar2;
            *(int *)(iVar2 + 4) = piVar3[1];
            *piVar3 = 0;
            piVar3[1] = 0;
            if (piVar3[0x16] != 0) {
              func_0x0c4c8de8();
              piVar3[0x16] = 0;
            }
            if (piVar3[0x17] != 0) {
              func_0x0c4c8de8();
              piVar3[0x17] = 0;
            }
            if (piVar3[0x15] != 0) {
              func_0x0c4c8de8();
            }
            aod_alarm_cb(piVar3);
          }
          bVar6 = piVar5 != (int *)0x200d33a8;
          piVar3 = piVar5;
          piVar5 = (int *)piVar5[1];
        } while (bVar6);
        if (iRam20112d8c == 0) {
          return;
        }
      }
      goto LAB_0c4a2acc;
    }
  }
  return;
}


