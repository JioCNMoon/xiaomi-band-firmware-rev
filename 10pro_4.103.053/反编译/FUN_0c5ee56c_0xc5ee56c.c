// FUN_0c5ee56c @ 0xc5ee56c  (thumb)

uint FUN_0c5ee56c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  int iVar8;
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
  
  iVar7 = param_1[5];
  cVar5 = *(char *)(iVar7 + 0x14c);
  iVar8 = *param_1;
  if (cVar5 == '\x02') {
    if (*(code **)(iVar8 + 0x50) == (code *)0xc5edf41) goto LAB_0c5ee584;
    uStack_1c = param_4;
    uVar4 = (**(code **)(iVar8 + 0x50))();
    if (uVar4 != 0) {
      if (*(code **)(*param_1 + 0x30) == (code *)0xc5edef5) {
        return uVar4;
      }
                    /* WARNING: Could not recover jumptable at 0x0c5ee682. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (**(code **)(*param_1 + 0x30))(param_1,uStack_1c);
      return uVar4;
    }
    iVar7 = param_1[5];
    iVar8 = *param_1;
    cVar5 = *(char *)(iVar7 + 0x14c);
    param_4 = uStack_1c;
  }
  if (cVar5 == '\x03') {
    if (*(code **)(iVar8 + 0x2c) == (code *)0xc5edee5) {
      iVar8 = 0;
    }
    else {
      iVar8 = (**(code **)(iVar8 + 0x2c))(param_1,param_4);
      iVar7 = param_1[5];
    }
    iVar6 = param_1[0x26];
    iVar1 = param_1[0x27];
    if ((iVar6 == 0) || (iVar8 == 0)) {
      FUN_0ca4ef40(4,0,0x2cc40290,0x2cc3f990,0x2cc402c0);
    }
    else {
      uStack_48 = 0;
      uStack_4c = 2;
      puVar2 = (undefined2 *)FUN_0c9c1e5c(iVar8 + 4);
      func_0x0c595e30(puVar2 + 1,iVar6,iVar8);
      puStack_40 = &uStack_3c;
      *puVar2 = (short)iVar8;
      puStack_38 = &uStack_4c;
      uStack_3c = 0x10000;
      uStack_30 = 7;
      uStack_44 = 1;
      uStack_4c = CONCAT13((char)iVar1,CONCAT12(0x13,(undefined2)uStack_4c));
      uStack_34 = 0;
      puStack_2c = puVar2;
      uVar3 = FUN_0c9c1e5c(0x80);
      iVar8 = FUN_0c913260(4,6,&uStack_44,8,uVar3,0x80);
      FUN_0c9c1e9c(puVar2);
      if (iVar8 - 1U < 0x7f) {
        uVar4 = FUN_0c5ed8c0(iVar7,uVar3,iVar8);
        return uVar4;
      }
      FUN_0ca4ef40(4,0,0x2cc40100,0x2cc3f990,0x2cc402c0,iVar8);
    }
    return 0xffffffff;
  }
LAB_0c5ee584:
  if ((*(code **)(iVar8 + 0x28) != (code *)0xc5eacb1) &&
     (iVar7 = (**(code **)(iVar8 + 0x28))(param_1,param_4), 0 < iVar7)) {
    uVar4 = iVar7 + param_1[3];
    param_1[3] = uVar4;
    if (0x7bff < uVar4) {
      FUN_0c5edafc(param_1[5],param_1 + 6);
      iVar7 = *param_1;
      param_1[3] = 0;
      param_1[4] = param_1[4] + 1;
      if (*(code **)(iVar7 + 0x48) == (code *)0xc5edfe5) {
        if (param_1[2] != 0) {
          FUN_0ca4686c();
          FUN_0ca2ac70();
          FUN_0ca47014(param_1[2]);
          iVar7 = *param_1;
          param_1[2] = 0;
        }
      }
      else {
        (**(code **)(iVar7 + 0x48))(param_1);
        iVar7 = *param_1;
      }
      uVar4 = (**(code **)(iVar7 + 0x44))(param_1);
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


