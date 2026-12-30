// FUN_0c9f528c @ 0xc9f528c  (thumb)

void FUN_0c9f528c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  byte bVar5;
  uint uVar6;
  int *piVar7;
  byte bVar8;
  
  piVar7 = (int *)param_1[1];
  for (piVar4 = piVar7; param_1 != piVar4; piVar4 = (int *)piVar4[1]) {
    iVar3 = func_0x0ca00a48(piVar4 + 2,param_2);
    if (iVar3 == 0) {
      if (piVar4 != (int *)0x0) {
        func_0x0ca01220(piVar4 + 2,param_2,0x220);
        return;
      }
      break;
    }
  }
  piVar4 = (int *)report_screen_on_count_power_event(0x228);
  if (piVar4 == (int *)0x0) {
    FUN_0c130d20(3,0x2ccbc70c,0x2cbf5f50,0x2cdc23a4,param_4);
    return;
  }
  func_0x0ca01220(piVar4 + 2,param_2,0x220);
  iVar3 = func_0x0ca00a48(piVar4 + 2,0x2cbd8b00);
  if (iVar3 == 0) {
    bVar8 = 2;
  }
  else {
    uVar6 = *(byte *)((int)piVar4 + 0x10a) - 1 & 0xff;
    if (uVar6 < 9) {
      bVar8 = *(byte *)(uVar6 + 0x2cdc2398);
    }
    else {
      bVar8 = 0xff;
    }
  }
  piVar2 = (int *)piVar7[1];
  do {
    piVar1 = piVar2;
    if (param_1 == piVar7) {
      iVar3 = *param_1;
      *piVar4 = iVar3;
      piVar4[1] = (int)param_1;
      *(int **)(iVar3 + 4) = piVar4;
      *param_1 = (int)piVar4;
      return;
    }
    iVar3 = func_0x0ca00a48(piVar7 + 2,0x2cbd8b00);
    if (iVar3 == 0) {
      if (bVar8 < 2) {
LAB_0c9f5344:
        *piVar4 = *piVar7;
        piVar4[1] = (int)piVar7;
        *(int **)(*piVar7 + 4) = piVar4;
        *piVar7 = (int)piVar4;
        return;
      }
    }
    else {
      uVar6 = *(byte *)((int)piVar7 + 0x10a) - 1 & 0xff;
      if (uVar6 < 9) {
        bVar5 = *(byte *)(uVar6 + 0x2cdc2398);
      }
      else {
        bVar5 = 0xff;
      }
      if (bVar8 < bVar5) goto LAB_0c9f5344;
    }
    piVar2 = (int *)piVar1[1];
    piVar7 = piVar1;
  } while( true );
}


