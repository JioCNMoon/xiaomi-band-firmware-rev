// FUN_0c2eea54 @ 0xc2eea54  (thumb)

undefined4 FUN_0c2eea54(int param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar1 = FUN_0c2e935c(uRam20103adc,&UNK_0c3ae7e1,param_1);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  *param_2 = param_3;
  iVar1 = FUN_0c2ee978(param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_0c13d64c(*(undefined4 *)(param_1 + 0x30),param_2,0x2c4,0);
    if (iVar1 == 0) {
LAB_0c2eeaec:
      FUN_0c2f285c(*(undefined4 *)(param_1 + 4));
      *(undefined4 *)(param_1 + 4) = 0;
      return 0xffffffff;
    }
    if (-1 < iVar1) {
      if (iVar1 == 0x2c4) {
        return 0;
      }
      goto LAB_0c2eea7e;
    }
    piVar2 = (int *)FUN_0c1245bc();
    if ((*piVar2 != 4) && (piVar2 = (int *)FUN_0c1245bc(), *piVar2 != 0xb)) goto LAB_0c2eeaec;
  }
  iVar1 = 0;
LAB_0c2eea7e:
  if (*(int *)(param_1 + 4) != 0) {
    piVar2 = (int *)report_screen_on_count_power_event(0x2d0);
    if (piVar2 == (int *)0x0) {
      return 3;
    }
    iVar4 = *(int *)(param_1 + 0x4c);
    *piVar2 = iVar4;
    piVar2[1] = param_1 + 0x4c;
    *(int **)(iVar4 + 4) = piVar2;
    *(int **)(param_1 + 0x4c) = piVar2;
    func_0x0c4c8db0(piVar2 + 3,param_2,0x2c4);
    uVar3 = *(undefined4 *)(param_1 + 4);
    piVar2[2] = iVar1;
    FUN_0c2f281c(uVar3,3);
  }
  return 0;
}


