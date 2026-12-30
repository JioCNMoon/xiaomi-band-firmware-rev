// FUN_0c9aa312 @ 0xc9aa312  (thumb)

void FUN_0c9aa312(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  
  if (param_1[2] != 0) {
    for (iVar4 = *(int *)(iRam200eb640 + 4); iRam200eb640 != iVar4; iVar4 = *(int *)(iVar4 + 4)) {
      if (*(short *)(iVar4 + 0x10) == (short)param_1[4]) {
        return;
      }
    }
    piVar1 = (int *)func_0x0ca008e0(0x40);
    if (piVar1 != (int *)0x0) {
      func_0x0ca00c40(piVar1,0,0x40);
      iVar4 = param_1[1];
      iVar3 = param_1[2];
      iVar5 = param_1[3];
      *piVar1 = *param_1;
      piVar1[1] = iVar4;
      piVar1[2] = iVar3;
      piVar1[3] = iVar5;
      iVar4 = param_1[5];
      iVar3 = param_1[6];
      iVar5 = param_1[7];
      piVar1[4] = param_1[4];
      piVar1[5] = iVar4;
      piVar1[6] = iVar3;
      piVar1[7] = iVar5;
      iVar4 = param_1[9];
      iVar3 = param_1[10];
      iVar5 = param_1[0xb];
      piVar1[8] = param_1[8];
      piVar1[9] = iVar4;
      piVar1[10] = iVar3;
      piVar1[0xb] = iVar5;
      iVar4 = param_1[0xd];
      iVar3 = param_1[0xe];
      iVar5 = param_1[0xf];
      piVar1[0xc] = param_1[0xc];
      piVar1[0xd] = iVar4;
      piVar1[0xe] = iVar3;
      piVar1[0xf] = iVar5;
      iVar4 = FUN_0c1306b4(param_1[2]);
      piVar1[2] = iVar4;
      if (param_1[3] != 0) {
        iVar4 = FUN_0c1306b4();
        piVar1[3] = iVar4;
      }
      if (param_1[5] != 0) {
        iVar4 = FUN_0c1306b4();
        piVar1[5] = iVar4;
      }
      if (param_1[6] != 0) {
        iVar4 = FUN_0c1306b4();
        piVar1[6] = iVar4;
      }
    }
    iVar4 = iRam200eb640;
    iVar3 = *(int *)(iRam200eb640 + 4);
    iVar5 = (param_3 + 2) * 4;
    *piVar1 = iRam200eb640;
    piVar1[1] = iVar3;
    **(undefined4 **)(iVar4 + 4) = piVar1;
    *(int **)(iVar4 + 4) = piVar1;
    iVar4 = report_screen_on_count_power_event(iVar5);
    piVar1[0xc] = iVar4;
    if (iVar4 != 0) {
      func_0x0ca00c08(iVar4,0,iVar5);
      iVar4 = piVar1[0xc];
      uVar2 = get_preview_image_resource(10);
      *(undefined4 *)(iVar4 + 4) = uVar2;
      if (*(int *)((short *)piVar1[0xc] + 2) != 0) {
        *(short *)piVar1[0xc] = (short)param_3;
        if (param_3 != 0) {
          iVar4 = 0;
          piVar6 = (int *)(param_2 + -4);
          do {
            piVar6 = piVar6 + 1;
            (*pcRam200eb690)(*piVar6);
            iVar3 = *piVar6;
            *(int *)(piVar1[0xc] + (iVar4 + 2) * 4) = iVar3;
            iVar4 = iVar4 + 1;
            FUN_0c9fe090(*(undefined4 *)(piVar1[0xc] + 4),*(undefined4 *)(iVar3 + 0x10));
          } while (iVar4 != param_3);
        }
        sRam200eb64c = (short)param_3 + sRam200eb64c;
        sRam200eb648 = sRam200eb648 + 1;
        *(byte *)(piVar1 + 0xf) = *(byte *)(piVar1 + 0xf) & 0xfe;
        FUN_0c9fe090(uRam200eb650,piVar1[2],piVar1);
        FUN_0c981584(0x1c,piVar1[2],0);
        return;
      }
      aod_alarm_cb();
      piVar1[0xc] = 0;
    }
    iVar4 = *piVar1;
    if ((iVar4 != 0) || ((int *)piVar1[1] != (int *)0x0)) {
      *(int *)piVar1[1] = iVar4;
      *(int *)(iVar4 + 4) = piVar1[1];
      *piVar1 = 0;
      piVar1[1] = 0;
      uVar2 = (*(code *)piVar1[7])(piVar1);
      FUN_0c130d20(4,0x2ccabea4,0x2ccabe98,0x2cdbb048,uVar2);
      if (piVar1[2] != 0) {
        aod_alarm_cb();
      }
      if (piVar1[3] != 0) {
        aod_alarm_cb();
      }
      if (piVar1[5] != 0) {
        aod_alarm_cb();
      }
      if (piVar1[6] != 0) {
        aod_alarm_cb();
      }
      aod_alarm_cb(piVar1);
    }
  }
  return;
}


