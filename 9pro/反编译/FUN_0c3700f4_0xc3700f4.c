// FUN_0c3700f4 @ 0xc3700f4  (thumb)

int * FUN_0c3700f4(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 auStack_24 [2];
  
  iVar2 = FUN_0c4916d8(0x40);
  iVar6 = iVar2 + 0x10;
  if (iVar6 != 0) {
    uVar5 = *param_3;
    uVar3 = func_0x0c434888(uVar5);
    FUN_0c0781a8(iVar6,uVar5,uVar3);
    *(undefined4 *)(iVar2 + 0x20) = 0x2c70f5d0;
    FUN_0c36dd00((undefined4 *)(iVar2 + 0x20),param_3 + 2);
  }
  piVar4 = (int *)FUN_0c364124(param_2,auStack_24,iVar6);
  iVar6 = *piVar4;
  bVar1 = iVar6 == 0;
  if (bVar1) {
    trial_restore_last_wf(param_2,auStack_24[0],piVar4,iVar2);
    iVar6 = iVar2;
    iVar2 = 0;
  }
  *param_1 = iVar6;
  *(bool *)(param_1 + 1) = bVar1;
  if (iVar2 != 0) {
    FUN_0c46980a(iVar2 + 0x10);
    FUN_0c4908d4(iVar2,0x40);
  }
  return param_1;
}


