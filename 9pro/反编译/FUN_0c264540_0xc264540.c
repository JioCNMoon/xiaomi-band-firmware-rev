// FUN_0c264540 @ 0xc264540  (thumb)

void FUN_0c264540(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  undefined4 uVar11;
  
  piVar9 = (int *)param_1[1];
  if (piVar9 == (int *)0x0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc264608);
    (*pcVar1)();
  }
  piVar6 = (int *)piVar9[1];
  if ((piVar6 != (int *)0x0) && (param_3 = 0x2c68da78, *piVar6 == 0x2c68da78)) {
    piVar9 = piVar6;
  }
  piVar6 = (int *)piVar9[4];
  iVar10 = *piVar6;
  iVar8 = piVar6[1];
  uVar11 = *(undefined4 *)(iVar8 + 0x1c);
  iVar2 = FUN_0c25f86a(iVar10,0x26,param_3,piVar6,param_4);
  if ((iVar2 == 0) || (iVar2 = FUN_0c25f96a(uVar11,0x26), iVar2 == 0)) {
    if (iVar10 == 0x19) {
      FUN_0c263d18(iVar8,0x1a);
      iVar10 = 0x1b;
    }
    FUN_0c263d18(iVar8,iVar10);
    FUN_0c2644b0(param_1);
  }
  else {
    uVar11 = (**(code **)(iRam200a1d40 + 0xc))(0x200a6e40);
    puVar3 = (undefined4 *)FUN_0c071170(0x1c);
    if (puVar3 == (undefined4 *)0x0) {
      FUN_0c06b0e8(3,0x2c6b5a14,0x2c6bf31a,0x2c6b69a3);
    }
    else {
      uVar4 = param_1[1];
      uVar5 = param_1[2];
      uVar7 = param_1[3];
      *puVar3 = *param_1;
      puVar3[1] = uVar4;
      puVar3[2] = uVar5;
      puVar3[3] = uVar7;
      uVar4 = param_1[5];
      uVar5 = param_1[6];
      puVar3[4] = param_1[4];
      puVar3[5] = uVar4;
      puVar3[6] = uVar5;
      uVar4 = FUN_0c0645e0(0x2c6b5a30);
      uVar11 = FUN_0c2602d8(uVar11,uVar4,&UNK_0c2e4631,puVar3);
      close_sync_timer(uVar11,&UNK_0c2dfabb,0x23,puVar3);
      iVar2 = FUN_0c1c073c(piVar9[1],0);
      if (*(int *)(iVar2 + 0x60) != 0) {
        FUN_0c3be240();
      }
    }
  }
  return;
}


