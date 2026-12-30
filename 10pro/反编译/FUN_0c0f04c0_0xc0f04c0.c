// FUN_0c0f04c0 @ 0xc0f04c0  (thumb)

int FUN_0c0f04c0(undefined4 param_1,int param_2,uint param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int extraout_r1;
  uint unaff_r4;
  int in_r12;
  undefined4 in_cr2;
  undefined8 uVar4;
  undefined8 unaff_d14;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [18];
  undefined2 uStack_7e;
  
  if (param_2 == 0) {
    FUN_0c124180(0x2cb25704,0x9a,0);
  }
  else {
    do {
      iVar2 = lv_cache_entry_dec_ref(0x200c847c);
      if (iVar2 < 0) {
        FUN_0c130d20(3,0x2cb25614,0x2ccbed6c,iVar2);
        goto LAB_0c0f051c;
      }
      unaff_r4 = uRam200eef20 + 1;
      uRam200eef20 = unaff_r4;
      FUN_0c12697c(0x200c847c);
      FUN_0c12a8bc(auStack_a0,0x10,0x2cb2572c,unaff_r4 & 0xffffff);
      iVar2 = FUN_0c111df0(auStack_a0,auStack_90,1);
    } while (-1 < iVar2);
    if (iVar2 == -2) {
      iVar2 = FUN_0c1306d8(auStack_a0);
      if (iVar2 != 0) {
        iVar3 = tKQF(param_2,iVar2,((param_3 ^ 2) << 0x1e) >> 0x1f);
        if (iVar3 < 0) {
          FUN_0c130d20(3,0x2cb2573c,0x2ccbed7c,param_2,iVar2,iVar3);
        }
        else {
          iVar3 = FUN_0c11083c(param_1,iVar2,param_3 & 0xffffffc3);
          if (iVar3 < 0) {
            FUN_0c130d20(3,0x2cb242b0,0x2ccbed7c,iVar2,iVar3);
            exceeded(iVar2);
          }
          else {
            iVar3 = exceeded(iVar2);
            if (-1 < iVar3) {
              aod_alarm_cb(iVar2);
              return 0;
            }
            FUN_0c130d20(3,0x2cb2576c,0x2ccbed7c,iVar2,iVar3);
          }
        }
        aod_alarm_cb(iVar2);
        return iVar3;
      }
LAB_0c0f051c:
      FUN_0c130d20(3,0x2cb2566c,0x2ccbed7c);
      return -0xc;
    }
  }
  uVar4 = FUN_0c124180(0x2cb25704,0x75);
  piVar1 = piRam00000020;
  uStack_7e = (undefined2)unaff_r4;
  VectorHalvingAdd(uVar4,unaff_d14,4,0);
  coprocessor_storelong(0xc,in_cr2,in_r12 + -0x32c);
  coprocessor_loadlong(0xc,in_cr2,in_r12 + -0x658);
  iVar3 = *(int *)(iRam0000001c + 0x18) + 0x8064;
  iVar2 = lv_cache_entry_dec_ref(iVar3);
  if (-1 < iVar2) {
    *piVar1 = *piVar1 + 1;
    *(int **)(extraout_r1 + 0x14) = piVar1;
    FUN_0c12697c(iVar3);
  }
  return iVar2;
}


