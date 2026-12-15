// get_projection_info @ 0xc6ebb69  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void get_projection_info(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined1 auStack_58 [4];
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  
  if (param_1 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c6ebcf4,_DAT_0c6ebce8,_DAT_0c6ebcf0);
    return;
  }
  pbVar8 = *(byte **)(param_1 + 8);
  if (pbVar8 == (byte *)0x0) {
    func_0x0ca4ef40(3,0,_DAT_0c6ebd04,_DAT_0c6ebce8,_DAT_0c6ebcf0);
    return;
  }
  bVar1 = *pbVar8;
  if (5 < bVar1) {
    if (bVar1 == 6) {
      if (*_DAT_0c6ebcf8 != '\0') {
        func_0x0ca4ef40(6,0,_DAT_0c6ebcfc,_DAT_0c6ebce8,_DAT_0c6ebcf0);
        return;
      }
      func_0x0c6ee7cc(0,pbVar8);
    }
    goto LAB_0c6ebbb0;
  }
  if (bVar1 < 2) {
    iVar3 = func_0x0c8a2e9c();
    uVar2 = _DAT_0c6ebd10;
    uVar9 = (uint)*pbVar8;
    func_0x0ca4ef40(6,0,_DAT_0c6ebcec,_DAT_0c6ebce8,_DAT_0c6ebd10,uVar9,iVar3);
    if (iVar3 != 0) {
      iVar11 = *(int *)(pbVar8 + 8);
      iVar10 = *(int *)(pbVar8 + 0xc);
      uVar5 = func_0x0c8a24d4();
      for (iVar3 = func_0x0c597308(); iVar3 != 0; iVar3 = func_0x0c597628(uVar5,iVar3)) {
        piVar6 = (int *)func_0x0c597308(iVar3);
        if ((piVar6 != (int *)0x0) && (iVar10 == piVar6[1] && iVar11 == *piVar6)) goto LAB_0c6ebc62;
      }
      iVar3 = 0;
LAB_0c6ebc62:
      iVar3 = func_0x0c597308(iVar3);
      if ((iVar3 != 0) && (*(char *)(iVar3 + 0x67) != '\0')) {
        iVar3 = *(int *)(iVar3 + 0x68);
        if (*(char *)(iVar3 + 0x15) == '\x01') {
          if (*(byte **)(iVar3 + 4) != (byte *)0x0) {
            uVar7 = **(byte **)(iVar3 + 4) - 3;
            goto joined_r0x0c6ebcba;
          }
        }
        else if ((*(char *)(iVar3 + 0x15) == '\x02') && (*(byte **)(iVar3 + 8) != (byte *)0x0)) {
          uVar7 = **(byte **)(iVar3 + 8) - 1;
joined_r0x0c6ebcba:
          if (uVar7 < 2) {
            func_0x0ca4ef40(6,0,_DAT_0c6ebd00,_DAT_0c6ebce8,uVar2,uVar9,iVar11,iVar10);
            goto LAB_0c6ebba8;
          }
        }
      }
      iVar3 = func_0x0c8a68b8();
      if (iVar3 != 0) goto LAB_0c6ebbe8;
      func_0x0c596e18(auStack_58,0,0x38);
      uStack_54 = 2;
      uStack_50 = 0xc;
      uStack_4c = _DAT_0c6ebd08;
      uStack_48 = _DAT_0c6ebd0c;
      func_0x0c90ec30(auStack_58);
    }
  }
  else {
    iVar3 = func_0x0c8a2e9c();
    func_0x0ca4ef40(6,0,_DAT_0c6ebcec,_DAT_0c6ebce8,_DAT_0c6ebd10,*pbVar8,iVar3);
    if (iVar3 == 0) {
LAB_0c6ebbe8:
      func_0x0c90efc4(2);
    }
  }
LAB_0c6ebba8:
  func_0x0c6ee7cc(0,pbVar8);
LAB_0c6ebbb0:
  puVar4 = (undefined4 *)func_0x0c6ee008();
  if ((puVar4 == (undefined4 *)0x0) || ((code *)*puVar4 == (code *)0x0)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c6ebbc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar4)(pbVar8);
  return;
}


