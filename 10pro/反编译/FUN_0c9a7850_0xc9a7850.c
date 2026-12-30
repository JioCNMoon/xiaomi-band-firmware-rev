// FUN_0c9a7850 @ 0xc9a7850  (thumb)

void FUN_0c9a7850(int param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  bool bVar8;
  
  if (*(byte *)(param_1 + 0x545) == param_2) {
    return;
  }
  if (param_2 == 1) {
    if (((*(int *)(param_1 + 0x534) != 0) && (iVar3 = *(int *)(param_1 + 0x538), iVar3 != 0)) &&
       (*(int *)(param_1 + 0x53c) != 0)) {
      iVar4 = iVar3 * 5;
      puVar2 = (undefined4 *)func_0x0ca008e0(iVar3 * 0x28);
      if (puVar2 == (undefined4 *)0x0) {
        FUN_0c130d20(3,0x2ccab834,0x2ccab828,0x2cdba8f4);
        return;
      }
      if (iVar4 < 1) {
        aod_alarm_cb(*puVar2);
        *puVar2 = 0;
        goto LAB_0c9a79d0;
      }
      iVar5 = 0;
      piVar7 = puVar2 + 1;
      do {
        iVar6 = FUN_0c1306b4(*(undefined4 *)
                              (*(int *)(param_1 + 0x534) +
                              (iVar5 - *(int *)(param_1 + 0x538) *
                                       (iVar5 / *(int *)(param_1 + 0x538))) * 8));
        piVar7[-1] = iVar6;
        *piVar7 = iVar5 - *(int *)(param_1 + 0x538) * (iVar5 / *(int *)(param_1 + 0x538));
        if (iVar6 == 0) {
          FUN_0c130d20(3,0x2ccab84c,0x2ccab828,0x2cdba8f4);
          if (iVar4 != iVar5) goto LAB_0c9a79c0;
          break;
        }
        iVar5 = iVar5 + 1;
        piVar7 = piVar7 + 2;
      } while (iVar4 != iVar5);
      iVar4 = *(int *)(param_1 + 0x534);
      if (iVar4 != 0) {
        if ((*(int *)(param_1 + 0x53c) != 0) && (0 < *(int *)(param_1 + 0x53c))) {
          iVar6 = 0;
          while( true ) {
            aod_alarm_cb(*(undefined4 *)(iVar4 + iVar6 * 8));
            iVar6 = iVar6 + 1;
            if (*(int *)(param_1 + 0x53c) <= iVar6) break;
            iVar4 = *(int *)(param_1 + 0x534);
          }
          iVar4 = *(int *)(param_1 + 0x534);
        }
        func_0x0ca008d0(iVar4);
      }
      *(int *)(param_1 + 0x538) = iVar3;
      *(undefined4 **)(param_1 + 0x534) = puVar2;
      *(int *)(param_1 + 0x53c) = iVar5;
      *(undefined1 *)(param_1 + 0x545) = 1;
      FUN_0c99c430(param_1,iVar3 << 1,iVar5);
    }
    func_0x0ca002d0(param_1,&UNK_0ca6740d,0xc,0);
  }
  else {
    if (((*(int *)(param_1 + 0x534) != 0) && (iVar3 = *(int *)(param_1 + 0x538), iVar3 != 0)) &&
       (*(int *)(param_1 + 0x53c) != 0)) {
      FUN_0c99c430(param_1,0);
      iVar6 = *(int *)(param_1 + 0x538);
      iVar4 = *(int *)(param_1 + 0x53c);
      iVar5 = *(int *)(param_1 + 0x534);
      if (iVar6 < iVar4) {
        do {
          while (*(int *)(iVar5 + iVar6 * 8) == 0) {
            iVar6 = iVar6 + 1;
            if (iVar4 <= iVar6) goto LAB_0c9a78ac;
          }
          aod_alarm_cb();
          iVar4 = *(int *)(param_1 + 0x53c);
          iVar6 = iVar6 + 1;
          iVar5 = *(int *)(param_1 + 0x534);
        } while (iVar6 < iVar4);
      }
LAB_0c9a78ac:
      uVar1 = func_0x0ca00f98(iVar5,iVar3 << 3);
      *(undefined4 *)(param_1 + 0x534) = uVar1;
      *(undefined4 *)(param_1 + 0x53c) = *(undefined4 *)(param_1 + 0x538);
    }
    func_0x0ca00ae8(param_1,&UNK_0ca6740d);
  }
  *(char *)(param_1 + 0x545) = (char)param_2;
  return;
LAB_0c9a79c0:
  do {
    aod_alarm_cb(puVar2[iVar5 * 2]);
    puVar2[iVar5 * 2] = 0;
    bVar8 = iVar5 != 0;
    iVar5 = iVar5 + -1;
  } while (bVar8);
LAB_0c9a79d0:
  func_0x0ca008d0(puVar2);
  return;
}


