// FUN_0c78a464 @ 0xc78a464  (thumb)

void FUN_0c78a464(uint param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  iVar1 = FUN_0c789dcc();
  if (iVar1 != 0) {
    FUN_0c21ce44(iVar1 + 0xc);
    for (piVar2 = *(int **)(iVar1 + ((param_1 * 0x61c88647 >> 0x18) + 0x1b) * 8);
        piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
      if (*(ushort *)(piVar2 + 2) == param_1) {
        iVar3 = *piVar2;
        piVar4 = (int *)piVar2[1];
        if (piVar4 == (int *)0x0) {
          *(int *)(iVar1 + ((param_1 * 0x61c88647 >> 0x18) + 0x1b) * 8) = iVar3;
          if (iVar3 == 0) goto LAB_0c78a4c2;
LAB_0c78a4a2:
          *(int **)(iVar3 + 4) = piVar4;
        }
        else {
          *piVar4 = iVar3;
          if (iVar3 != 0) goto LAB_0c78a4a2;
LAB_0c78a4c2:
          *(int **)(iVar1 + ((uint)*(ushort *)(piVar2 + 2) * 0x61c88647 >> 0x18) * 8 + 0xdc) =
               piVar4;
        }
        aod_alarm_cb();
        break;
      }
    }
    font_manager_check_font_file(iVar1 + 0xc);
  }
  return;
}


