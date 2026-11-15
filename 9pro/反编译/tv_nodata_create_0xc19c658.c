// tv_nodata_create @ 0xc19c658  (thumb)

int tv_nodata_create(int param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  bool bVar6;
  
  piVar1 = (int *)(param_1 + 4);
  piVar5 = piVar1;
  piVar3 = (int *)*piVar1;
  while (piVar3 != (int *)0x0) {
    bVar2 = *param_2;
    bVar6 = bVar2 < *(byte *)(piVar3 + 4);
    if (bVar2 == *(byte *)(piVar3 + 4)) {
      if (param_2[1] < *(byte *)((int)piVar3 + 0x11)) {
        bVar6 = true;
      }
      else {
        bVar6 = false;
      }
    }
    piVar5 = piVar3;
    if (bVar6) {
      piVar1 = piVar3;
      piVar3 = (int *)*piVar3;
    }
    else {
      if (bVar2 == *(byte *)(piVar3 + 4)) {
        if (*(byte *)((int)piVar3 + 0x11) < param_2[1]) {
          bVar6 = true;
        }
        else {
          bVar6 = false;
        }
      }
      else {
        bVar6 = *(byte *)(piVar3 + 4) < bVar2;
      }
      if (!bVar6) break;
      piVar1 = piVar3 + 1;
      piVar3 = (int *)piVar3[1];
    }
  }
  iVar4 = *piVar1;
  if (iVar4 == 0) {
    iVar4 = func_0x0c4916d8(0x20);
    if (iVar4 != -0x10) {
      *(undefined2 *)(iVar4 + 0x10) = *(undefined2 *)param_2;
      *(undefined4 *)(iVar4 + 0x18) = 0;
      *(undefined4 *)(iVar4 + 0x1c) = 0;
      *(int *)(iVar4 + 0x14) = iVar4 + 0x18;
    }
    trial_restore_last_wf(param_1,piVar5,piVar1,iVar4,param_4);
  }
  return iVar4 + 0x14;
}


