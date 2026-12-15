// FUN_0c4d4360 @ 0xc4d4360  (thumb)

void FUN_0c4d4360(int *param_1)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int *piStack_1c;
  
  *(undefined1 *)(param_1 + 0xe) = 5;
  (**(code **)(*param_1 + 0x18))();
  if ((-1 < param_1[0xd] << 0x1c) && (param_1[9] != 0)) {
    param_1[0xd] = param_1[0xd] | 8;
    FUN_0c4ee2fc(*(undefined4 *)(param_1[9] + 0x148),param_1);
  }
  bVar1 = *(byte *)(param_1 + 0x11);
  if ((int *)(uint)bVar1 == (int *)0x0) {
    *(undefined1 *)(param_1 + 0x11) = 1;
    uVar4 = *(undefined4 *)(param_1[9] + 0x148);
    piVar2 = (int *)FUN_0c9c1e5c(8);
    piStack_1c = piVar2;
    if (piVar2 == (int *)0x0) {
      FUN_0c4edd64(uVar4,&piStack_1c);
      if (piStack_1c != (int *)0x0) {
        iVar3 = *piStack_1c;
        piStack_1c = piVar2;
        (**(code **)(iVar3 + 4))();
      }
                    /* WARNING: Could not recover jumptable at 0x0c4d4414. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_1 + 4))(param_1);
      return;
    }
    *piVar2 = 0x2cdb44e8;
    piVar2[1] = (int)param_1;
    FUN_0c4edd64(uVar4,&piStack_1c);
    if (piStack_1c != (int *)0x0) {
      iVar3 = *piStack_1c;
      piStack_1c = (int *)(uint)bVar1;
      (**(code **)(iVar3 + 4))();
      return;
    }
  }
  else {
    FUN_0ca4ef40(3,0,0x2cc21134,0x2cc1fa08,0x1b4,param_1);
  }
  return;
}


