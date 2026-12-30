// FUN_0c7ce86c @ 0xc7ce86c  (thumb)

void FUN_0c7ce86c(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 extraout_r1;
  undefined4 *puVar6;
  char *pcVar7;
  int *piVar8;
  undefined2 *puVar9;
  undefined2 *puVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined4 *in_stack_00000000;
  undefined2 auStack_120 [128];
  
  pcVar7 = (char *)*in_stack_00000000;
  if ((pcVar7 == (char *)0x0) || (*pcVar7 == '\0')) {
    FUN_0c7ce7a8(3,0x2cc948f4,0x2cc948d8,0x6d);
    return;
  }
  iVar1 = FUN_0c7d0fac(pcVar7);
  if (iVar1 != 0) {
    FUN_0c7ce7a8(3,0x2cc9492c,0x2cc948d8,0x71,*in_stack_00000000);
    return;
  }
  charger_chg_proc(param_1);
  iVar1 = charger_abnormal_publish();
  if (iVar1 == 0) {
    FUN_0c7ce7a8(3,0x2cc94968,0x2cc948d8,0x74);
  }
  FUN_0c7cf7f0();
  iVar1 = FUN_0c7d08ac(*in_stack_00000000);
  if (iVar1 == 0) {
    FUN_0c7ce7a8(3,0x2cc94998,0x2cc948d8,0x77,*in_stack_00000000);
    return;
  }
  func_0x0c4c8980(auStack_120,0,0x100);
  uVar2 = app_weather_get_local_icon(param_1);
  iVar1 = charger_chg_proc_plot(0x100,0x36);
  uVar11 = *in_stack_00000000;
  uVar3 = func_0x0c4c85b0(uVar11);
  if (uVar3 < 0x20) {
    func_0x0c4c7f10(iVar1,uVar11);
    charger_chg_proc(param_1);
    iVar4 = charger_state_full();
    if ((iVar4 == 0) || (uVar3 = func_0x0c4c85b0(), 0x1f < uVar3)) {
      FUN_0c7ce7a8(3,0x2cc94a18,0x2cc948d8,0x8c,iVar4,0x20);
    }
    else {
      func_0x0c4c7f10(iVar1 + 0x20,iVar4);
      piVar8 = (int *)in_stack_00000000[1];
      if (piVar8 != (int *)0x0) {
        puVar6 = (undefined4 *)*piVar8;
        if (puVar6 != (undefined4 *)0x0) {
          uVar12 = FUN_0c7a0f64(uVar2,extraout_r1,*puVar6,puVar6[1]);
          iVar4 = (int)uVar12;
          if (0 < iVar4) {
            if (iVar4 != 7) {
              FUN_0c7ce7a8(3,0x2cc94a8c,0x2cc948d8,0xa1,iVar4);
              goto LAB_0c7cea34;
            }
            pcVar7 = (char *)ALA_DeInit(uVar2,(int)((ulonglong)uVar12 >> 0x20),
                                        **(undefined4 **)in_stack_00000000[1],
                                        (*(undefined4 **)in_stack_00000000[1])[1]);
            if ((pcVar7 != (char *)0x0) && (*pcVar7 != '\0')) {
              uVar3 = func_0x0c4c85b0();
              if (0x7f < uVar3) {
                FUN_0c7ce7a8(3,0x2cc94a54,0x2cc948d8,0x9b,0x20);
                FUN_0c7a10dc(uVar2,pcVar7);
                goto LAB_0c7cea34;
              }
              func_0x0c4c7f10(iVar1 + 0x40,pcVar7);
              FUN_0c7a10dc(uVar2,pcVar7);
            }
          }
          piVar8 = (int *)in_stack_00000000[1];
        }
        piVar8 = (int *)piVar8[1];
        if (piVar8 != (int *)0x0) {
          if (0 < *piVar8) {
            iVar4 = 0;
            puVar10 = auStack_120;
            do {
              if (*(int *)(piVar8[1] + iVar4 * 4) == 0) {
                puVar9 = puVar10;
                if (*piVar8 <= iVar4 + 1) break;
              }
              else {
                func_0x0c4c7f10(puVar10);
                iVar5 = func_0x0c4c85b0(*(undefined4 *)(piVar8[1] + iVar4 * 4));
                puVar9 = (undefined2 *)((int)puVar10 + iVar5);
                if (*piVar8 <= iVar4 + 1) break;
              }
              iVar4 = iVar4 + 1;
              puVar10 = (undefined2 *)((int)puVar9 + 1);
              *puVar9 = uRam2cc2b850;
            } while( true );
          }
          uVar3 = func_0x0c4c85b0(auStack_120);
          if (0x3f < uVar3) {
            FUN_0c7ce7a8(3,0x2cc94ab4,0x2cc948d8,0xb8,0x40);
            goto LAB_0c7cea34;
          }
          FUN_0c12a8bc(iVar1 + 0xc0,uVar3 + 1,0x2cb417c4,auStack_120);
        }
      }
      iVar4 = FUN_0c2264ac(0x2cda393c,iVar1);
      if (-1 < iVar4) goto LAB_0c7cea44;
    }
  }
  else {
    FUN_0c7ce7a8(3,0x2cc949dc,0x2cc948d8,0x85,uVar11,0x20);
  }
LAB_0c7cea34:
  FUN_0c7ce7a8(3,0x2cc94af4,0x2cc948d8,0xc4,*in_stack_00000000);
LAB_0c7cea44:
  FUN_0c7a1cc4(iVar1);
  return;
}


