// FUN_0c578928 @ 0xc578928  (thumb)

undefined4 FUN_0c578928(int *param_1)

{
  undefined4 uVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint *puVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  undefined8 uVar12;
  ulonglong uVar13;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  int iStack_c4;
  int iStack_c0;
  int iStack_bc;
  int iStack_b8;
  int iStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  int iStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_98 [32];
  uint uStack_78;
  int iStack_74;
  
  uVar9 = uRam2ce07f10;
  if (*param_1 == 0 && param_1[1] == 0) {
    FUN_0ca4ef40(3,0,0x2cc33630,0x2cc331a8);
    return 0xffffffff;
  }
  iVar3 = FUN_0ca53f70(uRam2ce07f10,0);
  if (iVar3 != 0) {
    FUN_0ca4ef40(6,0,0x2cc33648,0x2cc331a8);
    uVar1 = uRam2ce07f0c;
    iVar3 = FUN_0ca53f70(uRam2ce07f0c,0);
    if (iVar3 != 0) {
      FUN_0ca4ef40(3,0,0x2cc33664,0x2cc331a8);
      return 0xffffffff;
    }
    iVar3 = FUN_0ca28f60(uVar1,uVar9);
    if (-1 < iVar3) {
      return 0;
    }
    puVar7 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc3367c,0x2cc331a8,*puVar7);
    return 0xffffffff;
  }
  iVar4 = FUN_0c565878(uVar9,uRam200eb898);
  uVar1 = uRam2ce07f0c;
  if (iVar4 < 0) {
    puVar7 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc33698,0x2cc331a8,*puVar7);
    return 0xffffffff;
  }
  iVar4 = FUN_0ca284b8(uRam2ce07f0c,0x401);
  if (iVar4 < 0) {
    puVar7 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc336b0,0x2cc331a8,*puVar7);
    return 0xffffffff;
  }
  iVar5 = FUN_0ca284b8(uRam200eb898,0x403);
  if (iVar5 < 0) {
    puVar7 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc336c8,0x2cc331a8,*puVar7);
    goto LAB_0c578b4a;
  }
  func_0x0c596e18(auStack_98,0,0x68);
  uVar12 = FUN_0ca27958(iVar4,auStack_98);
  if ((int)uVar12 < 0) {
    puVar7 = (undefined4 *)FUN_0ca40254();
    uVar9 = 0x2cc336e0;
    goto LAB_0c578b9e;
  }
  uVar10 = uStack_78 - 0x18;
  iVar11 = iStack_74 + -1 + (uint)(0x17 < uStack_78);
  if (iVar11 < (int)(uint)(uVar10 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc336f8,0x2cc331a8,uStack_78,0x18);
    FUN_0ca2661c(iVar5);
    goto LAB_0c578b4a;
  }
  uStack_d8 = FUN_0ca27eb8(iVar5,(int)((ulonglong)uVar12 >> 0x20),0,0,2);
  if (uStack_d8 < 0) {
    puVar7 = (undefined4 *)FUN_0ca40254();
    uVar9 = 0x2cc33718;
LAB_0c578b9e:
    FUN_0ca4ef40(3,0,uVar9,0x2cc331a8,*puVar7);
  }
  else {
    iStack_c4 = iVar3;
    iStack_c0 = iVar3;
    iStack_bc = iVar3;
    iStack_b8 = iVar3;
    iStack_b4 = iVar3;
    if ((int)((ulonglong)uStack_d8 >> 0x20) < (int)(uint)((uint)uStack_d8 < 0x19)) {
      uStack_c8 = 0x4955;
      iStack_c4 = FUN_0ca4fa14(0);
      FUN_0c56197c();
      iStack_c0 = FUN_0c561990();
      iStack_bc = 0x1600000;
      uStack_c8 = CONCAT13(0x15,(undefined3)uStack_c8);
      iStack_b8 = iVar3;
      uVar2 = FUN_0c91589c();
      uStack_d8 = 0x18;
      uStack_c8._0_3_ = CONCAT12(uVar2,(undefined2)uStack_c8);
      iStack_b4 = iVar3;
    }
    else {
      uStack_c8 = iVar3;
      iVar3 = FUN_0ca28b64(iVar5,&uStack_c8);
      if (iVar3 != 0x18) {
        puVar7 = (undefined4 *)FUN_0ca40254();
        uVar9 = 0x2cc33730;
        goto LAB_0c578b9e;
      }
    }
    uStack_b0 = 0;
    uStack_ac = 0;
    uStack_a8 = 0;
    uStack_a4 = 0;
    iStack_a0 = 0;
    uStack_9c = 0;
    uVar12 = FUN_0ca28b64(iVar4,&uStack_b0,0x18);
    iVar3 = (int)uVar12;
    if (iVar3 != 0x18) {
      puVar7 = (undefined4 *)FUN_0ca40254(iVar3,(int)((ulonglong)uVar12 >> 0x20),iVar3);
      uVar9 = 0x2cc3374c;
      goto LAB_0c578b9e;
    }
    iStack_b8 = iStack_b8 + iStack_a0;
    iVar3 = FUN_0ca28c08(iVar5,&uStack_c8,0x18,iStack_b8,0);
    if (iVar3 != 0x18) {
      puVar7 = (undefined4 *)FUN_0ca40254();
      uVar9 = 0x2cc33768;
      goto LAB_0c578b9e;
    }
    uVar13 = (ulonglong)uVar10;
    uStack_d0 = 0x18;
    uVar6 = FUN_0c56585c(iVar4,&uStack_d0,iVar5,&uStack_d8,uVar10,0);
    if (iVar11 == (int)uVar6 >> 0x1f && uVar10 == uVar6) {
      FUN_0ca2661c(iVar4);
      FUN_0ca2661c(iVar5);
      iVar3 = FUN_0ca28f60(uRam200eb898,uVar9);
      if (iVar3 < 0) {
        puVar7 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(3,0,0x2cc337b0,0x2cc331a8,*puVar7);
        return 0xffffffff;
      }
      iVar3 = FUN_0ca46c70(uVar1);
      if (iVar3 != 0) {
        puVar8 = (uint *)FUN_0ca40254();
        uVar13 = (ulonglong)*puVar8;
        FUN_0ca4ef40(3,0,0x2cc337cc,0x2cc331a8,*puVar8);
      }
      *param_1 = 0;
      param_1[1] = 0;
      FUN_0ca4ef40(6,0,0x2cc337e0,0x2cc331a8,uVar13);
      FUN_0c576ff8(param_1);
      return 0;
    }
    puVar7 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc33784,0x2cc331a8,uVar6,uVar10,*puVar7);
  }
  FUN_0ca2661c(iVar5);
LAB_0c578b4a:
  FUN_0ca2661c(iVar4);
  return 0xffffffff;
}


