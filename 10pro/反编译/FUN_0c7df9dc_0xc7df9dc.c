// FUN_0c7df9dc @ 0xc7df9dc  (thumb)

undefined8 FUN_0c7df9dc(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  
  uVar5 = uRam2013cea8;
  piVar2 = (int *)execute_scene();
  if (piVar2 == (int *)0x0) {
    uVar4 = FUN_0c1cfd50(param_1,0x2cc97138);
    return uVar4;
  }
  piVar3 = (int *)report_screen_on_count_power_event(0x28);
  *piVar3 = *piVar2;
  piVar3[1] = (int)piVar2;
  *(int **)(*piVar2 + 4) = piVar3;
  *piVar2 = (int)piVar3;
  piVar3[6] = piVar2[6];
  piVar3[8] = piVar2[8];
  iVar1 = piVar2[7];
  piVar3[4] = 0;
  piVar3[5] = 3;
  piVar3[2] = 5;
  *(char *)(piVar3 + 7) = (char)iVar1;
  FUN_0c85475c(1,0x2cc9732c,0x2cc97304,0xe0,uVar5);
  uVar4 = zEH(piVar3[8],0,piVar3);
  if ((int)uVar4 == 0) {
    uVar4 = common_settings_ecb(param_1,(int)((ulonglong)uVar4 >> 0x20),0,3);
    *(undefined8 *)(piVar3 + 4) = uVar4;
    return 0x100000001;
  }
  FUN_0c85475c(3,0x2cc972a8,0x2cc97304,0xe2,0xe2);
  return 0x100000000;
}


