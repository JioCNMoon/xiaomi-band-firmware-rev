// FUN_0c35a454 @ 0xc35a454  (thumb)

void FUN_0c35a454(int param_1,undefined4 param_2,undefined4 *param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  code *pcVar9;
  uint uVar10;
  int in_r12;
  undefined8 uVar11;
  undefined4 uStack_38;
  undefined1 auStack_34 [8];
  int *piStack_2c;
  
  iVar8 = param_1 + 8;
  iVar1 = FUN_0c352708(iVar8,&param_5);
  if (iVar1 == 0) {
    uStack_38 = FUN_0c14ae6c(param_2,param_5);
    piVar6 = (int *)FUN_0c354e2c(iVar8,&uStack_38);
    piVar7 = (int *)piVar6[1];
    piVar3 = (int *)piVar6[2];
    if (piVar7 < piVar3) {
      if (piVar7 != (int *)0x0) {
        *piVar7 = (int)param_3;
        piVar7[1] = param_4;
      }
      piVar6[1] = (int)(piVar7 + 2);
      goto LAB_0c35a4b0;
    }
    iVar1 = (int)piVar7 - *piVar6 >> 3;
    uVar5 = iVar1 + 1;
    if (0x1fffffff < uVar5) goto LAB_0c35a4f8;
    uVar10 = (int)piVar3 - *piVar6;
    if (uVar10 < 0x7ffffff1) {
      uVar10 = ((int)uVar10 >> 3) << 1;
      if (uVar10 < uVar5) {
        uVar10 = uVar5;
      }
    }
    else {
      uVar10 = 0x1fffffff;
    }
    bt_e_scocurrenttxptr_pack(auStack_34,uVar10,iVar1,piVar6 + 2);
    if (piStack_2c != (int *)0x0) {
      *piStack_2c = (int)param_3;
      piStack_2c[1] = param_4;
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_0c354e2c(iVar8);
    for (puVar2 = (undefined4 *)*puVar2; iVar1 = FUN_0c354e2c(iVar8,&param_5),
        *(undefined4 **)(iVar1 + 4) != puVar2; puVar2 = puVar2 + 2) {
      if (((undefined4 *)*puVar2 == param_3) && (puVar2[1] == param_4)) {
        return;
      }
    }
    piVar3 = (int *)FUN_0c354e2c(iVar8,&param_5);
    piVar6 = (int *)piVar3[1];
    if (piVar6 < (int *)piVar3[2]) {
      if (piVar6 != (int *)0x0) {
        *piVar6 = (int)param_3;
        piVar6[1] = param_4;
      }
      piVar3[1] = (int)(piVar6 + 2);
      goto LAB_0c35a4b0;
    }
    in_r12 = *piVar3;
    uVar5 = ((int)piVar6 - in_r12 >> 3) + 1;
    uVar11 = CONCAT44((int *)piVar3[2],uVar5);
    piVar6 = piVar3;
    if (0x1fffffff < uVar5) {
LAB_0c35a4f8:
      uVar11 = FUN_0c064b80();
      piVar6 = piVar3;
    }
    uVar5 = (int)((ulonglong)uVar11 >> 0x20) - in_r12;
    if (uVar5 < 0x7ffffff1) {
      uVar5 = ((int)uVar5 >> 3) << 1;
      if (uVar5 < (uint)uVar11) {
        uVar5 = (uint)uVar11;
      }
    }
    else {
      uVar5 = 0x1fffffff;
    }
    bt_e_scocurrenttxptr_pack(auStack_34,uVar5);
    if (piStack_2c != (int *)0x0) {
      *piStack_2c = (int)param_3;
      piStack_2c[1] = param_4;
    }
  }
  piStack_2c = piStack_2c + 2;
  FUN_0c187582(piVar6,auStack_34);
  FUN_0c469b2e(auStack_34);
LAB_0c35a4b0:
  pcVar9 = *(code **)*param_3;
  uVar4 = FUN_0c14ae6c(param_2,param_5);
  (*pcVar9)(param_3,param_1,param_4,uVar4);
  return;
}


