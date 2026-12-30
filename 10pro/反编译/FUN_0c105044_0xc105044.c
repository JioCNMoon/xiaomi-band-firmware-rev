// FUN_0c105044 @ 0xc105044  (thumb)

undefined4 FUN_0c105044(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  uint unaff_r5;
  undefined8 uVar8;
  
  piVar6 = *(int **)(param_1 + 0x28);
  while( true ) {
    if (piVar6 == (int *)0x0) {
      uVar3 = FUN_0c103e2c();
      return uVar3;
    }
    if (piVar6 == (int *)param_2) break;
    piVar6 = (int *)*piVar6;
  }
  uVar8 = FUN_0c124180(0x2cb25a00,0x171e,0);
  piVar7 = (int *)((ulonglong)uVar8 >> 0x20);
  uVar2 = (uint)*(ushort *)((int)uVar8 * 2);
  piVar1 = piVar6;
  for (piVar4 = *(int **)(uVar2 + 0x28); piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
    if (piVar4 == piVar7) goto LAB_0c1050a8;
    unaff_r5 = uVar2;
    piVar1 = piVar7;
  }
  FUN_0c124180(0x2cb25a00,0x1742,0,0,param_4,piVar6);
  piVar7 = piVar1;
  uVar2 = unaff_r5;
LAB_0c1050a8:
  uVar3 = FUN_0c103d78(uVar2,piVar7);
  piVar6 = *(int **)(uVar2 + 0x28);
  if (piVar6 == (int *)0x0) {
LAB_0c1050c8:
    iVar5 = *(int *)piVar7[0x14];
  }
  else {
    if (piVar7 == piVar6) {
      piVar4 = (int *)(uVar2 + 0x28);
    }
    else {
      do {
        piVar4 = piVar6;
        piVar6 = (int *)*piVar4;
        if (piVar6 == (int *)0x0) goto LAB_0c1050c8;
      } while (piVar7 != piVar6);
    }
    *piVar4 = *piVar6;
    iVar5 = *(int *)piVar7[0x14];
  }
  if (iVar5 == 0) {
    aod_alarm_cb(piVar7[0x13]);
    return uVar3;
  }
  return uVar3;
}


