// FUN_0c378ca4 @ 0xc378ca4  (thumb)

void FUN_0c378ca4(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  code *pcVar8;
  undefined4 auStack_94 [28];
  
  if (param_1 != 0) {
    return;
  }
  iVar3 = iRam201032b4;
  if (iRam201032b4 == 0) {
    iRam201032b4 = ps_record_2(1,0x185c);
    if (iRam201032b4 != 0) {
      FUN_0c279a2c(iRam201032b4 + 0x1810);
      iVar3 = FUN_0c3787fc();
      if (iVar3 != 0) goto LAB_0c378cbe;
    }
    return;
  }
LAB_0c378cbe:
  FUN_0ca4ef40(6,0,0x2cc087f8,0x2cda2eb8,0x159);
  iVar7 = iVar3 + 0x1810;
  do {
    func_0x0c596e18(auStack_94,0,0x6c);
    FUN_0c279a90(iVar7);
    iVar4 = iVar3;
    while( true ) {
      iVar5 = *(int *)(iVar4 + 0x800);
      iVar4 = iVar4 + 8;
      if (iVar5 != 0) break;
      if (iVar4 == iVar3 + 0x800) {
        FUN_0c279aac(iVar7);
        goto LAB_0c378dd4;
      }
    }
    uVar6 = *(undefined4 *)(iVar5 + 8);
    pcVar8 = *(code **)(iVar5 + 0x2c);
    auStack_94[0] = uVar6;
    if (pcVar8 == (code *)0x0) {
      pcVar8 = *(code **)(iVar5 + 0x40);
      uVar1 = FUN_0ca4e878(*(undefined4 *)(iVar5 + 0x14));
      uVar2 = FUN_0ca4e878(*(undefined4 *)(iVar5 + 0x18));
      if (*(int *)(iVar5 + 0x48) != 0) {
        iVar4 = *(int *)(iVar5 + 0x4c);
        goto joined_r0x0c378d96;
      }
LAB_0c378d32:
      FUN_0ca4ef40(6,0,0x2cc08828,0x2cda2e94,0x144,uVar6,0x36c4);
      FUN_0c279aac(iVar7);
      if (pcVar8 == (code *)0x0) {
LAB_0c378dd4:
        FUN_0ca4ef40(6,0,0x2cc08864,0x2cda2eb8,0x165);
        return;
      }
    }
    else {
      uVar1 = FUN_0ca4e878(*(undefined4 *)(iVar5 + 0x14));
      uVar2 = FUN_0ca4e878(*(undefined4 *)(iVar5 + 0x18));
      if (*(int *)(iVar5 + 0x48) != 0) {
        iVar4 = *(int *)(iVar5 + 0x4c);
joined_r0x0c378d96:
        if (iVar4 == 1) {
          *(undefined4 *)(iVar5 + 0x4c) = 2;
          FUN_0c370bec();
          uVar6 = *(undefined4 *)(iVar5 + 8);
          *(undefined4 *)(iVar5 + 0x48) = 0;
        }
        goto LAB_0c378d32;
      }
      FUN_0ca4ef40(6,0,0x2cc08828,0x2cda2e94,0x144,uVar6,0x36c4);
      FUN_0c279aac(iVar7);
    }
    (*pcVar8)(0,uVar1,uVar2,auStack_94,0x36c4);
    FUN_0ca57f88(uVar2);
    FUN_0ca57f88(uVar1);
  } while( true );
}


