// FUN_0c5f0cbc @ 0xc5f0cbc  (thumb)

uint FUN_0c5f0cbc(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  char cVar8;
  int iVar9;
  uint uVar10;
  int unaff_r5;
  code *pcVar11;
  undefined4 uStack_4c;
  undefined2 uStack_48;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined2 *puStack_2c;
  undefined4 uStack_28;
  undefined4 *apuStack_24 [2];
  undefined4 uStack_1c;
  undefined4 uStack_4;
  
  if ((*(char *)(param_1[5] + 0x14c) != '\x02') || (param_1[2] == 0)) {
    iVar5 = param_1[5];
    cVar8 = *(char *)(iVar5 + 0x14c);
    iVar7 = *param_1;
    if (cVar8 == '\x02') {
      if (*(code **)(iVar7 + 0x50) == (code *)0xc5edf41) goto LAB_0c5ee584;
      uStack_1c = param_4;
      uVar4 = (**(code **)(iVar7 + 0x50))();
      if (uVar4 != 0) {
        if (*(code **)(*param_1 + 0x30) == (code *)0xc5edef5) {
          return uVar4;
        }
                    /* WARNING: Could not recover jumptable at 0x0c5ee682. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar4 = (**(code **)(*param_1 + 0x30))(param_1,uStack_1c);
        return uVar4;
      }
      iVar5 = param_1[5];
      iVar7 = *param_1;
      cVar8 = *(char *)(iVar5 + 0x14c);
      param_4 = uStack_1c;
    }
    if (cVar8 == '\x03') {
      if (*(code **)(iVar7 + 0x2c) == (code *)0xc5edee5) {
        iVar7 = 0;
      }
      else {
        iVar7 = (**(code **)(iVar7 + 0x2c))(param_1,param_4);
        iVar5 = param_1[5];
      }
      iVar9 = param_1[0x26];
      iVar1 = param_1[0x27];
      if ((iVar9 == 0) || (iVar7 == 0)) {
        FUN_0ca4ef40(4,0,0x2cc40290,0x2cc3f990,0x2cc402c0);
      }
      else {
        uStack_48 = 0;
        uStack_4c = 2;
        puVar2 = (undefined2 *)FUN_0c9c1e5c(iVar7 + 4);
        func_0x0c595e30(puVar2 + 1,iVar9,iVar7);
        puStack_40 = &uStack_3c;
        *puVar2 = (short)iVar7;
        puStack_38 = &uStack_4c;
        uStack_3c = 0x10000;
        uStack_30 = 7;
        uStack_44 = 1;
        uStack_4c = CONCAT13((char)iVar1,CONCAT12(0x13,(undefined2)uStack_4c));
        uStack_34 = 0;
        puStack_2c = puVar2;
        uVar3 = FUN_0c9c1e5c(0x80);
        iVar7 = FUN_0c913260(4,6,&uStack_44,8,uVar3,0x80);
        FUN_0c9c1e9c(puVar2);
        if (iVar7 - 1U < 0x7f) {
          uVar4 = FUN_0c5ed8c0(iVar5,uVar3,iVar7);
          return uVar4;
        }
        FUN_0ca4ef40(4,0,0x2cc40100,0x2cc3f990,0x2cc402c0,iVar7);
      }
      return 0xffffffff;
    }
LAB_0c5ee584:
    if ((*(code **)(iVar7 + 0x28) != (code *)0xc5eacb1) &&
       (iVar5 = (**(code **)(iVar7 + 0x28))(param_1,param_4), 0 < iVar5)) {
      uVar4 = iVar5 + param_1[3];
      param_1[3] = uVar4;
      if (0x7bff < uVar4) {
        FUN_0c5edafc(param_1[5],param_1 + 6);
        iVar5 = *param_1;
        param_1[3] = 0;
        param_1[4] = param_1[4] + 1;
        if (*(code **)(iVar5 + 0x48) == (code *)0xc5edfe5) {
          if (param_1[2] != 0) {
            FUN_0ca4686c();
            FUN_0ca2ac70();
            FUN_0ca47014(param_1[2]);
            iVar5 = *param_1;
            param_1[2] = 0;
          }
        }
        else {
          (**(code **)(iVar5 + 0x48))(param_1);
          iVar5 = *param_1;
        }
        uVar4 = (**(code **)(iVar5 + 0x44))(param_1);
        if (param_1[2] == 0) {
          apuStack_24[0] = (undefined4 *)FUN_0ca40254();
          apuStack_24[0] = (undefined4 *)*apuStack_24[0];
          uStack_28 = 0x2cc0608c;
          uVar4 = FUN_0ca4ef40(4,0,0x2cc4054c,0x2cc402e0);
        }
      }
      return uVar4;
    }
    uStack_4 = 0x2cc402e0;
    uVar4 = FUN_0ca4efc4();
    if (uVar4 != 0) {
      apuStack_24[0] = &uStack_4;
      uVar4 = FUN_0c9fbb04(4,0,0x2cc40528,apuStack_24);
    }
    return uVar4;
  }
  pcVar11 = *(code **)(*param_1 + 0x34);
  if (pcVar11 == (code *)0xc5f0b31) {
    uVar4 = (**(code **)(*param_1 + 0x28))();
  }
  else {
    uVar4 = (*pcVar11)(param_1,param_4);
  }
  uVar10 = param_1[3];
  if (0 < (int)uVar4) {
    uVar10 = uVar10 + uVar4;
  }
  if (0 < (int)uVar4) {
    param_1[3] = uVar10;
  }
  if (uVar10 < 0x1000) {
    return uVar4;
  }
  param_1[3] = 0;
  FUN_0ca47870(param_1[2]);
  iVar5 = FUN_0ca4686c(param_1[2]);
  if (iVar5 == -1) {
    return 0xffffffff;
  }
  iVar5 = FUN_0ca0f2e0(iVar5,&stack0xffffffec,0);
  if (iVar5 < 0) {
    iVar5 = -iVar5;
    goto LAB_0ca2acce;
  }
  iVar5 = *(int *)(unaff_r5 + 0x10);
  if (iVar5 == 0) {
LAB_0ca2acc8:
    FUN_0ca0f3b8();
    iVar5 = 0x16;
  }
  else {
    iVar7 = *(int *)(iVar5 + 0x14);
    if ((*(ushort *)(iVar5 + 0x10) & 0xf) == 3) {
      if ((iVar7 == 0) || (*(code **)(iVar7 + 0x2c) == (code *)0x0)) goto LAB_0ca2acc8;
      uVar4 = (**(code **)(iVar7 + 0x2c))();
    }
    else {
      if ((iVar7 == 0) || (*(code **)(iVar7 + 0x14) == (code *)0x0)) goto LAB_0ca2acc8;
      uVar4 = (**(code **)(iVar7 + 0x14))(unaff_r5,0x50d,0);
      uVar4 = uVar4 & (int)uVar4 >> 0x1f;
    }
    FUN_0ca0f3b8(unaff_r5);
    if (-1 < (int)uVar4) {
      return uVar4;
    }
    iVar5 = -uVar4;
  }
LAB_0ca2acce:
  piVar6 = (int *)FUN_0ca40254();
  *piVar6 = iVar5;
  return 0xffffffff;
}


