// FUN_0c9bc348 @ 0xc9bc348  (thumb)

void FUN_0c9bc348(undefined4 param_1,int *param_2,int *param_3,uint *param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;
  uint uVar8;
  
LAB_0c9bc354:
  piVar1 = (int *)*param_2;
  if (piVar1 == (int *)0x0) {
LAB_0c9bc376:
    if (param_3 == (int *)0x0) goto LAB_0c9bc3dc;
    piVar1 = (int *)0x0;
    bVar7 = true;
LAB_0c9bc37e:
    if (param_3[3] == param_3[4]) {
      iVar2 = (**(code **)(*param_3 + 0x24))(param_3);
      if (iVar2 == -1) {
        bVar6 = true;
        param_3 = (int *)0x0;
        piVar1 = (int *)*param_2;
      }
      else {
        bVar6 = false;
        piVar1 = (int *)*param_2;
      }
    }
    else {
      bVar6 = false;
    }
LAB_0c9bc388:
    if (bVar7 == bVar6) goto LAB_0c9bc3c8;
    pbVar4 = (byte *)piVar1[3];
    if (pbVar4 != (byte *)piVar1[4]) goto LAB_0c9bc394;
    uVar5 = (**(code **)(*piVar1 + 0x24))();
    piVar1 = (int *)*param_2;
    uVar8 = uVar5 & 0xff;
  }
  else {
    pbVar4 = (byte *)piVar1[3];
    if (pbVar4 == (byte *)piVar1[4]) {
      iVar2 = (**(code **)(*piVar1 + 0x24))();
      if (iVar2 == -1) {
        *param_2 = 0;
        goto LAB_0c9bc376;
      }
      piVar1 = (int *)*param_2;
      bVar7 = piVar1 == (int *)0x0;
      if (param_3 != (int *)0x0) goto LAB_0c9bc37e;
      bVar6 = true;
      goto LAB_0c9bc388;
    }
    if (param_3 != (int *)0x0) {
      bVar7 = false;
      goto LAB_0c9bc37e;
    }
LAB_0c9bc394:
    uVar5 = (uint)*pbVar4;
    uVar8 = uVar5;
  }
  if (((int)(uVar5 << 0x18) < 0) || (-1 < *(int *)(*(int *)(param_5 + 8) + uVar8 * 4) << 0x1f))
  goto LAB_0c9bc3c8;
  if (piVar1[3] == piVar1[4]) {
    (**(code **)(*piVar1 + 0x28))();
  }
  else {
    piVar1[3] = piVar1[3] + 1;
  }
  goto LAB_0c9bc354;
LAB_0c9bc3c8:
  if (piVar1 != (int *)0x0) {
    if (piVar1[3] != piVar1[4]) {
      if (param_3 == (int *)0x0) {
        return;
      }
      if ((param_3[4] == param_3[3]) &&
         (iVar2 = (**(code **)(*param_3 + 0x24))(param_3), iVar2 == -1)) {
        return;
      }
      goto LAB_0c9bc3dc;
    }
    iVar2 = (**(code **)(*piVar1 + 0x24))();
    if (iVar2 != -1) {
      iVar2 = *param_2;
      if (param_3 == (int *)0x0) {
        bVar7 = true;
      }
      else if (param_3[3] == param_3[4]) {
        iVar3 = (**(code **)(*param_3 + 0x24))(param_3);
        bVar7 = iVar3 == -1;
      }
      else {
        bVar7 = false;
      }
      if ((iVar2 == 0) != bVar7) {
        return;
      }
      goto LAB_0c9bc3dc;
    }
    *param_2 = 0;
  }
  if (param_3 != (int *)0x0) {
    if (param_3[3] != param_3[4]) {
      return;
    }
    iVar2 = (**(code **)(*param_3 + 0x24))(param_3);
    if (iVar2 != -1) {
      return;
    }
  }
LAB_0c9bc3dc:
  *param_4 = *param_4 | 2;
  return;
}


