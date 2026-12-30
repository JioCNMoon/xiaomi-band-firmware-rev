// FUN_0c9f5754 @ 0xc9f5754  (thumb)

void FUN_0c9f5754(int param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  bool bVar5;
  int *piStack_ac;
  undefined1 auStack_a8 [132];
  
  if (piRam200eb944 != (int *)0x200eb940) {
    uVar2 = 0;
    piVar3 = piRam200eb944;
    do {
      piVar3 = (int *)piVar3[1];
      uVar2 = uVar2 + 1;
    } while (piVar3 != (int *)0x200eb940);
    if ((0xc < uVar2) &&
       (piVar3 = piRam200eb944, piStack_ac = (int *)piRam200eb944[1],
       piRam200eb944 != (int *)0x200eb940)) {
      do {
        iVar4 = *(int *)(param_1 + 4);
        if (param_1 != iVar4) {
          do {
            if ((*(char *)(iVar4 + 0x10a) == '\b') && (*(char *)(iVar4 + 0x1e0) != '\0')) {
              FUN_0c12a8bc(auStack_a8,0x80,0x2ccbc794,0x2ccbc72c,iVar4 + 0x1e4);
              iVar1 = func_0x0ca00a48(auStack_a8,piVar3 + 2);
              if (iVar1 == 0) goto LAB_0c9f57f8;
            }
            iVar4 = *(int *)(iVar4 + 4);
          } while (iVar4 != param_1);
        }
        FUN_0c130d20(6,0x2ccbc824,0x2cbf5f50,0x2cdc23b8,piVar3 + 2);
        iVar4 = hostname(piVar3 + 2);
        if (iVar4 != 0) {
          FUN_0c130d20(3,0x2ccbc7a0,0x2cbf5f50,0x2cdc23b8,iVar4);
        }
        iVar4 = *piVar3;
        *(int *)piVar3[1] = iVar4;
        *(int *)(iVar4 + 4) = piVar3[1];
        aod_alarm_cb(piVar3);
LAB_0c9f57f8:
        bVar5 = piStack_ac != (int *)0x200eb940;
        piVar3 = piStack_ac;
        piStack_ac = (int *)piStack_ac[1];
      } while (bVar5);
    }
  }
  return;
}


