// FUN_0c113404 @ 0xc113404  (thumb)

void FUN_0c113404(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  char cVar7;
  uint uVar8;
  int *piVar9;
  int iStack_34;
  int iStack_30;
  uint uStack_2c;
  
  cVar1 = *(char *)(param_1 + 0x18);
  if ((cVar1 == '\0') || (iVar3 = FUN_0c126cd4(0x100), iVar3 == 0)) {
    return;
  }
  if ((((*(ushort *)(*(int *)(param_1 + 0x10) + 0xe) & 0xf) == 3) &&
      (uVar8 = *(uint *)(iRam200b24d4 + 0x40) & 0x40, uVar8 == 0)) &&
     (iVar4 = FUN_0c10eec8(param_1,0xf,iVar3), -1 < iVar4)) {
    lv_cache_entry_dec_ref(0x200c8528);
    iStack_30 = iVar3;
    uStack_2c = uVar8;
    iVar4 = FUN_0c12a184(iVar3,0,0,&iStack_34,0x200eefb4);
    if ((iVar4 == 1) && (piVar9 = *(int **)(iStack_34 + 4), piVar9 != (int *)0x0)) {
      piVar6 = (int *)piVar9[1];
      if (piVar9 != piVar6) {
        piVar2 = (int *)piVar6[1];
        cVar7 = '\0';
        do {
          while (piVar5 = piVar2, piVar6[-1] == param_1) {
            iVar4 = *piVar6;
            *piVar5 = iVar4;
            *(int *)(iVar4 + 4) = piVar6[1];
            aod_alarm_cb();
            *(undefined1 *)(param_1 + 0x18) = 0;
            piVar2 = (int *)piVar5[1];
            piVar6 = piVar5;
            cVar7 = cVar1;
            if (piVar9 == piVar5) {
              if (piVar9[5] == 0) goto LAB_0c1134fe;
              goto LAB_0c1134f0;
            }
          }
          piVar2 = (int *)piVar5[1];
          piVar6 = piVar5;
        } while (piVar9 != piVar5);
        if (piVar9[5] == 0) {
          if (cVar7 != '\0') {
LAB_0c1134fe:
            if ((int *)piVar9[1] == piVar9) {
              iStack_30 = iVar3;
              FUN_0c12a184(iVar3,uStack_2c,2,0,0x200eefb4);
            }
          }
        }
        else if (cVar7 != '\0') {
LAB_0c1134f0:
          FUN_0c1470d0(piVar9 + 2);
        }
      }
    }
    FUN_0c12697c(0x200c8528);
  }
  FUN_0c126d28(iVar3);
  return;
}


