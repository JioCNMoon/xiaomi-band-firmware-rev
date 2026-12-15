// get_projection_info_3 @ 0xc6ebb68  (thumb)

void get_projection_info_3(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined1 auStack_58 [4];
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc75714,0x2cc0608c,0x2cdd4344);
    return;
  }
  pbVar7 = *(byte **)(param_1 + 8);
  if (pbVar7 == (byte *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc7572c,0x2cc0608c,0x2cdd4344);
    return;
  }
  bVar1 = *pbVar7;
  if (5 < bVar1) {
    if (bVar1 == 6) {
      if (cRam20109989 != '\0') {
        FUN_0ca4ef40(6,0,0x2cc757c4,0x2cc0608c,0x2cdd4344);
        return;
      }
      FUN_0c6ee7cc(0,pbVar7);
    }
    goto LAB_0c6ebbb0;
  }
  if (bVar1 < 2) {
    iVar2 = FUN_0c8a2e9c();
    uVar8 = (uint)*pbVar7;
    FUN_0ca4ef40(6,0,0x2cc7574c,0x2cc0608c,0x2cdd4320,uVar8,iVar2);
    if (iVar2 != 0) {
      iVar10 = *(int *)(pbVar7 + 8);
      iVar9 = *(int *)(pbVar7 + 0xc);
      uVar4 = FUN_0c8a24d4();
      for (iVar2 = func_0x0c597308(); iVar2 != 0; iVar2 = func_0x0c597628(uVar4,iVar2)) {
        piVar5 = (int *)func_0x0c597308(iVar2);
        if ((piVar5 != (int *)0x0) && (iVar9 == piVar5[1] && iVar10 == *piVar5)) goto LAB_0c6ebc62;
      }
      iVar2 = 0;
LAB_0c6ebc62:
      iVar2 = func_0x0c597308(iVar2);
      if ((iVar2 != 0) && (*(char *)(iVar2 + 0x67) != '\0')) {
        iVar2 = *(int *)(iVar2 + 0x68);
        if (*(char *)(iVar2 + 0x15) == '\x01') {
          if (*(byte **)(iVar2 + 4) != (byte *)0x0) {
            uVar6 = **(byte **)(iVar2 + 4) - 3;
            goto joined_r0x0c6ebcba;
          }
        }
        else if ((*(char *)(iVar2 + 0x15) == '\x02') && (*(byte **)(iVar2 + 8) != (byte *)0x0)) {
          uVar6 = **(byte **)(iVar2 + 8) - 1;
joined_r0x0c6ebcba:
          if (uVar6 < 2) {
            FUN_0ca4ef40(6,0,0x2cc75774,0x2cc0608c,0x2cdd4320,uVar8,iVar10,iVar9);
            goto LAB_0c6ebba8;
          }
        }
      }
      iVar2 = FUN_0c8a68b8();
      if (iVar2 != 0) goto LAB_0c6ebbe8;
      func_0x0c596e18(auStack_58,0,0x38);
      uStack_54 = 2;
      uStack_50 = 0xc;
      uStack_4c = 0x2cc75798;
      uStack_48 = 0xc6e80a5;
      FUN_0c90ec30(auStack_58);
    }
  }
  else {
    iVar2 = FUN_0c8a2e9c();
    FUN_0ca4ef40(6,0,0x2cc7574c,0x2cc0608c,0x2cdd4320,*pbVar7,iVar2);
    if (iVar2 == 0) {
LAB_0c6ebbe8:
      FUN_0c90efc4(2);
    }
  }
LAB_0c6ebba8:
  FUN_0c6ee7cc(0,pbVar7);
LAB_0c6ebbb0:
  puVar3 = (undefined4 *)FUN_0c6ee008();
  if ((puVar3 != (undefined4 *)0x0) && ((code *)*puVar3 != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c6ebbc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*puVar3)(pbVar7);
    return;
  }
  return;
}


