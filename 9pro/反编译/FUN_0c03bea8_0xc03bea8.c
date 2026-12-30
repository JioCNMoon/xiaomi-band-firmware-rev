// FUN_0c03bea8 @ 0xc03bea8  (thumb)

void FUN_0c03bea8(uint param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uStack_30;
  int iStack_2c;
  undefined8 uStack_28;
  int iStack_20;
  
  iVar4 = iRam200b125c;
  uVar2 = uRam200b1258;
  if (param_1 != 0) {
    if (uRam20096670 <= param_1) {
      param_1 = uRam20096670;
    }
    if (piRam200b0e70 != (int *)0x0) {
      if (*(code **)(*piRam200b0e70 + 0x1c) == (code *)0x0) {
        view_outdoor_run_walk_read_datafile(piRam200b0e70,&uStack_30);
      }
      else {
        (**(code **)(*piRam200b0e70 + 0x1c))();
      }
      piVar1 = piRam200b0e70;
      uVar5 = uVar2 - uStack_30;
      iVar3 = ((iVar4 - iStack_2c) - (uint)(uVar2 < uStack_30)) + (uint)CARRY4(uVar5,param_1);
      iVar4 = uVar5 + param_1;
      if (iVar3 < 0) {
        iVar3 = 0;
        iVar4 = iVar3;
      }
      iVar6 = *piRam200b0e70;
      if (*(code **)(iVar6 + 0x14) == (code *)0x0) {
        if (*(int *)(iVar6 + 4) == 0) {
          FUN_0c064b8a(0x2c5d8eb9,0x154);
        }
        iVar4 = 10000;
        uStack_28 = FUN_0c486a24();
        iStack_20 = iVar4 * 100000;
        (**(code **)(iVar6 + 4))(piVar1,&UNK_0c0c4501,0,&uStack_28);
      }
      else {
        (**(code **)(iVar6 + 0x14))(piRam200b0e70,&UNK_0c0c4501,0,uVar5,iVar4,iVar3);
      }
    }
  }
  return;
}


