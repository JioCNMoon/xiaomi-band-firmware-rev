// FUN_0c1b1730 @ 0xc1b1730  (thumb)

int FUN_0c1b1730(int param_1,uint *param_2,uint *param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int *piVar6;
  bool bVar7;
  
  piVar1 = (int *)(param_1 + 4);
  piVar6 = piVar1;
  piVar2 = (int *)*piVar1;
  while (piVar2 != (int *)0x0) {
    uVar3 = *param_2;
    param_3 = (uint *)(piVar2 + 4);
    bVar7 = uVar3 < (uint)piVar2[4];
    if (uVar3 == piVar2[4]) {
      if ((int)param_2[1] < piVar2[5]) {
        bVar7 = true;
      }
      else {
        bVar7 = false;
      }
    }
    piVar6 = piVar2;
    if (bVar7) {
      piVar1 = piVar2;
      piVar2 = (int *)*piVar2;
    }
    else {
      if (uVar3 == *param_3) {
        param_3 = (uint *)param_2[1];
        if (piVar2[5] < (int)param_3) {
          bVar7 = true;
        }
        else {
          bVar7 = false;
        }
      }
      else {
        bVar7 = *param_3 < uVar3;
      }
      if (!bVar7) break;
      piVar1 = piVar2 + 1;
      piVar2 = (int *)piVar2[1];
    }
  }
  iVar5 = *piVar1;
  if (iVar5 == 0) {
    iVar5 = FUN_0c4916d8(0x1c);
    puVar4 = (uint *)(iVar5 + 0x10);
    if (puVar4 != (uint *)0x0) {
      uVar3 = param_2[1];
      param_3 = (uint *)0x0;
      *puVar4 = *param_2;
      *(uint *)(iVar5 + 0x14) = uVar3;
    }
    if (puVar4 != (uint *)0x0) {
      *(uint **)(iVar5 + 0x18) = param_3;
    }
    trial_restore_last_wf(param_1,piVar6,piVar1,iVar5,param_4);
  }
  return iVar5 + 0x18;
}


