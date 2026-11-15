/* heartrate_event_track_single_measure_start @ 0xc793254 */

void heartrate_event_track_single_measure_start
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int unaff_r4;
  int unaff_r5;
  undefined4 *puVar5;
  undefined1 unaff_r6;
  undefined4 *puVar6;
  undefined4 unaff_r8;
  int unaff_r9;
  undefined4 unaff_r10;
  int unaff_r11;
  undefined4 *puVar7;
  int iVar8;
  
  puVar5 = (undefined4 *)(unaff_r5 + 0xc);
  iVar8 = *(int *)(unaff_r9 + 0x38);
  puVar7 = (undefined4 *)(param_1 + unaff_r4);
  if (puVar7 != (undefined4 *)0x0) {
    *(undefined1 *)(param_1 + unaff_r4) = unaff_r6;
    puVar7[1] = unaff_r8;
    puVar7[2] = unaff_r10;
  }
  puVar6 = puVar7 + 3;
  puVar4 = puVar7;
  if (puVar5 != param_4) {
    do {
      puVar2 = puVar5 + -3;
      uVar1 = puVar5[-2];
      uVar3 = puVar5[-1];
      puVar4[-3] = *puVar2;
      puVar4[-2] = uVar1;
      puVar4[-1] = uVar3;
      puVar4 = puVar4 + -3;
      puVar5 = puVar2;
    } while (param_4 != puVar2);
    puVar7 = puVar7 + ((iRam0c7932a0 * ((uint)(unaff_r5 - (int)param_4) >> 2) & 0x3fffffff) + 1) *
                      -3;
  }
  *(undefined4 **)(unaff_r9 + 0x30) = puVar7;
  *(undefined4 **)(unaff_r9 + 0x34) = puVar6;
  *(int *)(unaff_r9 + 0x38) = unaff_r11 + param_1;
  if (param_4 != (undefined4 *)0x0) {
    func_0x0c6888b8(param_4,iVar8 - (int)param_4);
    return;
  }
  return;
}

