// FUN_0c807e1c @ 0xc807e1c  (thumb)

int * FUN_0c807e1c(void)

{
  int *piVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int *piVar3;
  undefined4 uVar4;
  int unaff_r6;
  int unaff_r7;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  
  piVar3 = *(int **)(unaff_r6 + 0xc);
  uVar6 = *(undefined4 *)(unaff_r7 + 0x10);
  *(int **)(unaff_r7 + 0x20) = piVar3;
  if ((piVar3 != (int *)0x0) && (*(int *)(unaff_r7 + 0x24) != 0)) {
    (**(code **)(*piVar3 + 8))(unaff_r7 + 0x30);
    piVar3 = (int *)FUN_0c689664(400);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)(unaff_r7 + 0x48) = *(undefined4 *)(unaff_r7 + 0x30);
      *(undefined4 *)(unaff_r7 + 0x30) = 0;
      find_wear_reminder_stop(piVar3,0,unaff_r7 + 0x48);
      piVar1 = *(int **)(unaff_r7 + 0x48);
      *(undefined4 *)(unaff_r7 + 0x48) = 0;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    iVar5 = unaff_r7 + 0x48;
    uVar8 = (**(code **)(*(int *)piVar3[0x61] + 8))();
    iVar2 = FUN_0c689664(0x60);
    if (iVar2 != 0) {
      FUN_0c842c84(iVar2,uVar6,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
    }
    piVar1 = (int *)piVar3[0x62];
    piVar3[0x62] = iVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
    piVar3[0x4f] = *(int *)(unaff_r7 + 0x28);
    FUN_0c7e2e64();
    piVar1 = (int *)piVar3[0x62];
    uVar4 = *(undefined4 *)(unaff_r7 + 0x24);
    FUN_0c820564(piVar1,uVar4);
    FUN_0c82041c(uVar4,piVar1);
    if ((*(int *)(*(int *)(unaff_r7 + 0x98) + 0x20) == 0) ||
       (*(int *)(*(int *)(unaff_r7 + 0x98) + 0x1c) == 0)) {
      uVar8 = 0x300000000;
    }
    else {
      uVar8 = FUN_0c7fec1c(uVar6,extraout_r1,*(undefined4 *)(unaff_r7 + 0xc),
                           *(undefined4 *)(unaff_r7 + 8));
    }
    uVar4 = (undefined4)((ulonglong)uVar8 >> 0x20);
    uVar7 = (undefined4)uVar8;
    FUN_0c7d57f0(iVar5,uVar6,uVar7,uVar4);
    while (iVar2 = FUN_0c7d5854(iVar5), iVar2 != 0) {
      iVar2 = *(int *)(unaff_r7 + 100);
      if (iVar2 == 0) {
        iVar2 = app_mijia_start_timer
                          (*(undefined4 *)(unaff_r7 + 0x48),
                           *(undefined4 *)
                            (*(int *)(unaff_r7 + 0x58) + *(int *)(unaff_r7 + 0x60) * 8 + 4));
        *(int *)(unaff_r7 + 100) = iVar2;
      }
      FUN_0c80271c(uVar6,piVar1,iVar2);
    }
    FUN_0c802640(uVar6,piVar1,uVar7,uVar4);
    FUN_0c7d63f8(uVar6,extraout_r1_00,uVar7,uVar4);
    *(undefined4 *)(unaff_r7 + 0x38) = 0;
    *(undefined4 *)(unaff_r7 + 0x3c) = 0;
    *(undefined4 *)(unaff_r7 + 0x34) = 0;
    *(undefined2 *)(unaff_r7 + 0x40) = 0;
    (**(code **)(*piVar1 + 0x30))(piVar1,unaff_r7 + 0x34);
    (**(code **)(*piVar3 + 0x44))(piVar3);
    (**(code **)(*piVar1 + 0x28))(piVar1);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x34) << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x3c),*(uint *)(unaff_r7 + 0x34) & 0xfffffffe);
    }
    FUN_0c7d58c8(iVar5);
    piVar1 = *(int **)(unaff_r7 + 0x30);
    *(undefined4 *)(unaff_r7 + 0x30) = 0;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
    return piVar3;
  }
  return (int *)0x0;
}


