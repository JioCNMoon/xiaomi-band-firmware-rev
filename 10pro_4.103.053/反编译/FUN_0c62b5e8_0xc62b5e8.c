// FUN_0c62b5e8 @ 0xc62b5e8  (thumb)

void FUN_0c62b5e8(undefined4 param_1,char *param_2)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  code *pcVar5;
  code *UNRECOVERED_JUMPTABLE_00;
  
  iVar2 = FUN_0c62ea10();
  pcVar1 = pcRam2cdc9078;
  UNRECOVERED_JUMPTABLE_00 = pcRam2cdc9074;
  switch(param_1) {
  case 5:
    if (((param_2 != (char *)0x0) && (*param_2 != '\0')) &&
       ((pcRam2cdc9074 != (code *)0x0 &&
        ((iVar2 != 0 && (iVar4 = (**(code **)(iVar2 + 0x40))(0x2cc4e058,0), iVar4 == 0)))))) {
      pcVar5 = *(code **)(iVar2 + 0x44);
      uVar3 = 0x2cc4e058;
code_r0x0c62b6b0:
      (*pcVar5)(uVar3,1);
                    /* WARNING: Could not recover jumptable at 0x0c62b6ba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE_00)();
      return;
    }
    break;
  case 6:
    UNRECOVERED_JUMPTABLE_00 = pcRam2cdc9058;
    goto joined_r0x0c62b6ec;
  case 7:
    if (param_2 == (char *)0x0) {
      return;
    }
    if (((iVar2 != 0) && (iVar2 = (**(code **)(iVar2 + 0x40))(0x2cc4e038,0), iVar2 != 0)) &&
       (pcRam2cdc905c != (code *)0x0)) {
      uVar3 = (*pcRam2cdc905c)(*(undefined4 *)param_2,*(undefined4 *)(param_2 + 4),
                               *(undefined4 *)(param_2 + 0xc),param_2[0x10]);
      *(undefined4 *)(param_2 + 0x14) = uVar3;
      return;
    }
    goto LAB_0c62b61a;
  case 8:
    if (((param_2 != (char *)0x0) && (*param_2 != '\0')) &&
       ((pcRam2cdc9078 != (code *)0x0 &&
        ((iVar2 != 0 && (iVar4 = (**(code **)(iVar2 + 0x40))(0x2cc4e098,0), iVar4 == 0)))))) {
      pcVar5 = *(code **)(iVar2 + 0x44);
      uVar3 = 0x2cc4e098;
      UNRECOVERED_JUMPTABLE_00 = pcVar1;
      goto code_r0x0c62b6b0;
    }
    break;
  case 9:
    if (param_2 == (char *)0x0) {
      return;
    }
    if (((iVar2 != 0) && (iVar2 = (**(code **)(iVar2 + 0x40))(0x2cc4e080,0), iVar2 != 0)) &&
       (pcRam2cdc9060 != (code *)0x0)) {
      uVar3 = (*pcRam2cdc9060)(*(undefined4 *)param_2,*(undefined4 *)(param_2 + 4),
                               *(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0xc),
                               param_2[0x10]);
      *(undefined4 *)(param_2 + 0x14) = uVar3;
      return;
    }
LAB_0c62b61a:
    param_2[0x14] = -1;
    param_2[0x15] = -1;
    param_2[0x16] = -1;
    param_2[0x17] = -1;
    break;
  case 10:
    UNRECOVERED_JUMPTABLE_00 = pcRam2cdc9064;
joined_r0x0c62b6ec:
    if ((param_2 != (char *)0x0) && (UNRECOVERED_JUMPTABLE_00 != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c62b686. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE_00)(*param_2);
      return;
    }
    break;
  case 0xc:
    if (param_2 != (char *)0x0) {
      if (pcRam2cdc9068 == (code *)0x0) {
        uVar3 = 0xffffffff;
      }
      else {
        uVar3 = (*pcRam2cdc9068)(*(undefined4 *)param_2,*(undefined4 *)(param_2 + 4),
                                 *(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0xc),
                                 param_2[0x10],(int)param_2[0x11]);
      }
      *(undefined4 *)(param_2 + 0x14) = uVar3;
    }
  }
  return;
}


