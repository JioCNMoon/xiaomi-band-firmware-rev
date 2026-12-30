// FUN_0c0f033c @ 0xc0f033c  (thumb)

int FUN_0c0f033c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int extraout_r1;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 in_cr2;
  undefined8 unaff_d12;
  undefined8 unaff_d14;
  int iStack_c4;
  int iStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  int iStack_a8;
  int iStack_a4;
  undefined4 auStack_a0 [4];
  int aiStack_90 [27];
  
  do {
    iVar2 = lv_cache_entry_dec_ref(0x200c846c);
    if (iVar2 < 0) {
      FUN_0c130d20(3,0x2cb25614,0x2ccbed50,iVar2);
      goto LAB_0c0f0394;
    }
    uVar6 = uRam200eef1c + 1;
    uRam200eef1c = uVar6;
    FUN_0c12697c(0x200c846c);
    uVar5 = uVar6 & 0xffffff;
    FUN_0c12a8bc(auStack_a0,0x10,0x2cb25638);
    iVar2 = FUN_0c111df0(auStack_a0,aiStack_90,1);
  } while (-1 < iVar2);
  if (iVar2 != -2) {
    uVar4 = 0;
    uVar7 = 0xc0f043f;
    FUN_0c124180(0x2cb25648,0x6e);
    uRam200c848e = (undefined2)uVar6;
    VectorHalvingAdd(unaff_d12,unaff_d14,2,0);
    coprocessor_loadlong(0xc,in_cr2,0xfffffce0);
    coprocessor_storelong(0xc,in_cr2,0xfffffce0);
    iStack_c0 = (int)*(char *)(extraout_r1 + uVar5);
    cVar1 = *(char *)((int)auStack_a0 + (int)*(char *)(extraout_r1 * 2));
    uStack_b8 = 0x200eef1c;
    uStack_bc = 0x200c846c;
    puStack_b4 = auStack_a0;
    uStack_b0 = param_3;
    uStack_ac = uVar7;
    iVar2 = FUN_0c0f023c(uVar4,&iStack_c4);
    if (-1 < iVar2) {
      iVar2 = FUN_0c0e4bd0(*(undefined4 *)(iStack_c4 + 0x10),iStack_c4,iStack_a8,iStack_a4,
                           auStack_a0[0],auStack_a0[1]);
      if (iVar2 == 0) {
        iVar2 = -0x16;
      }
      else {
        iVar2 = FUN_0c0f02e8((int)cVar1,iVar2,extraout_r1,iVar2);
      }
      FUN_0c0fa7e4(iStack_c4);
    }
    return iVar2;
  }
  iVar2 = FUN_0c1306d8(auStack_a0);
  if (iVar2 != 0) {
    iVar3 = FUN_0c0f023c(param_1,aiStack_90);
    if (iVar3 < 0) {
      FUN_0c130d20(3,0x2cb256a0,0x2ccbed60,param_1);
    }
    else {
      iVar3 = FUN_0c0e4474(iVar2,*(undefined4 *)(aiStack_90[0] + 0x10));
      FUN_0c0fa7e4(aiStack_90[0]);
      if (iVar3 < 0) {
        iStack_a8 = iVar2;
        iStack_a4 = iVar3;
        FUN_0c130d20(3,0x2cb256cc,0x2ccbed60,param_1);
      }
      else {
        iVar3 = FUN_0c0f0188(iVar2,param_2,param_3);
        if (iVar3 < 0) {
          iStack_a8 = iVar3;
          FUN_0c130d20(3,0x2cb242b0,0x2ccbed60,iVar2);
        }
        exceeded(iVar2);
      }
    }
    aod_alarm_cb(iVar2);
    return iVar3;
  }
LAB_0c0f0394:
  FUN_0c130d20(3,0x2cb2566c,0x2ccbed60);
  return -0xc;
}


