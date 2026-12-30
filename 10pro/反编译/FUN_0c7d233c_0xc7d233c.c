// FUN_0c7d233c @ 0xc7d233c  (thumb)

void FUN_0c7d233c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  bool bVar5;
  
  iVar1 = FUN_0c2266f8(param_1 + 8);
  if (iVar1 != 0) {
    FUN_0c7ceee0(3,0x2cc94d38,0x2cc94d28,0x148,param_4);
  }
  if (*(int *)(param_1 + 4) != 0) {
    aod_alarm_cb();
  }
  if (*(int *)(param_1 + 0xb8) != 0) {
    piVar4 = *(int **)(param_1 + 0xb0);
joined_r0x0c7d236c:
    if (piVar4 != (int *)(param_1 + 0xb4)) {
      iVar1 = piVar4[5];
      if (iVar1 != 0) {
        FUN_0c7d1300(iVar1);
        FUN_0c688864(iVar1,0x10);
      }
      piVar2 = (int *)piVar4[1];
      if ((int *)piVar4[1] == (int *)0x0) {
        do {
          piVar2 = (int *)piVar4[2];
          bVar5 = piVar4 == (int *)*piVar2;
          piVar4 = piVar2;
          if (bVar5) break;
          piVar4 = (int *)piVar2[2];
        } while (piVar2 != (int *)*piVar4);
      }
      else {
        do {
          piVar4 = piVar2;
          piVar2 = (int *)*piVar4;
        } while (piVar2 != (int *)0x0);
      }
      goto joined_r0x0c7d236c;
    }
    puVar3 = *(undefined4 **)(param_1 + 0xb4);
    if (puVar3 != (undefined4 *)0x0) {
      piVar4 = (int *)*puVar3;
      if (piVar4 != (int *)0x0) {
        if (*piVar4 != 0) {
          FUN_0c7cf224();
        }
        if (piVar4[1] != 0) {
          FUN_0c7cf224();
        }
        FUN_0c688864(piVar4,0x18);
      }
      piVar4 = (int *)puVar3[1];
      if (piVar4 != (int *)0x0) {
        if (*piVar4 != 0) {
          FUN_0c7cf224();
        }
        if (piVar4[1] != 0) {
          FUN_0c7cf224();
        }
        FUN_0c688864(piVar4,0x18);
      }
      FUN_0c688864(puVar3,0x18);
    }
    *(undefined4 *)(param_1 + 0xb4) = 0;
    *(undefined4 *)(param_1 + 0xb8) = 0;
    *(int **)(param_1 + 0xb0) = (int *)(param_1 + 0xb4);
  }
  *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) | 0x10;
  FUN_0c21b874(param_1 + 8,&UNK_0c88f3b5);
  return;
}


