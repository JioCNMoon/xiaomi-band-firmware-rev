// FUN_0c0ea9c0 @ 0xc0ea9c0  (thumb)

int FUN_0c0ea9c0(int param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  if (param_4 == 5) {
    puVar1 = (undefined4 *)screen_init(0x268);
    if (puVar1 != (undefined4 *)0x0) {
      iVar2 = FUN_0c126cd4(0x100);
      if (iVar2 != 0) {
        *(undefined **)(param_1 + 4) = &UNK_0c1aa891;
        *(undefined4 **)(param_1 + 0xc) = puVar1;
        *(undefined **)(param_1 + 8) = &UNK_0c1aa78d;
        puVar1[0x34] = param_1;
        cache_add_internal_no_lock(puVar1 + 0x36);
        cache_add_internal_no_lock(puVar1 + 0x3a);
        FUN_0c12a25c(puVar1 + 0x3e,0);
        puVar1[0x8c] = 0x7fc00000;
        puVar1[0x8d] = 0x7fc00000;
        puVar1[0x8e] = 0x7fc00000;
        puVar1[0x8f] = 0x7fc00000;
        puVar1[0x90] = 0x7fc00000;
        puVar1[0x91] = 0x7fc00000;
        puVar1[0x92] = 0x7fc00000;
        puVar1[0x93] = 0x7fc00000;
        puVar1[0x94] = 0x7fc00000;
        puVar1[0x95] = 0x7fc00000;
        puVar1[0x96] = 0x7fc00000;
        *puVar1 = 0x31;
        puVar1[0x32] = puVar1 + 0x32;
        puVar1[0x33] = puVar1 + 0x32;
        puVar1[0x97] = 0xffffffff;
        puVar1[0x88] = 0xffffffff;
        puVar1[0x89] = 0;
        puVar1[0x8a] = 0xffffffff;
        puVar1[0x8b] = 0;
        puVar1[3] = 0x2ccbe9f0;
        puVar1[1] = *param_3;
        puVar1[9] = puVar1;
        iVar3 = FUN_0c0e9c78(puVar1,param_2);
        if (-1 < iVar3) {
          puVar1[0xd] = 0x2ccbe9f0;
          puVar1[10] = 0x32;
          puVar1[0xb] = param_3[1];
          puVar1[0x13] = puVar1;
          iVar3 = FUN_0c0e9c78(puVar1 + 10,param_2);
          if (-1 < iVar3) {
            puVar1[0x17] = 0x2ccbe9f0;
            puVar1[0x14] = 0x33;
            puVar1[0x15] = param_3[2];
            puVar1[0x1d] = puVar1;
            iVar3 = FUN_0c0e9c78(puVar1 + 0x14,param_2);
            if (-1 < iVar3) {
              puVar1[0x21] = 0x2ccbe9f0;
              puVar1[0x1e] = 0x34;
              puVar1[0x1f] = param_3[3];
              puVar1[0x27] = puVar1;
              iVar3 = FUN_0c0e9c78(puVar1 + 0x1e,param_2);
              if (-1 < iVar3) {
                puVar1[0x2b] = 0x2ccbe9f0;
                puVar1[0x28] = 0x35;
                puVar1[0x29] = param_3[4];
                puVar1[0x31] = puVar1;
                iVar3 = FUN_0c0e9c78(puVar1 + 0x28,param_2);
                if (-1 < iVar3) {
                  iVar3 = FUN_0c1261ec(puVar1 + 0x82,0,0x800);
                  if (-1 < iVar3) {
                    FUN_0c12a8bc(iVar2,0x100,0x2cb251c4,param_2);
                    iVar3 = FUN_0c0eff60(iVar2,0x2ccbe9c0,0x1b6,puVar1);
                    if (-1 < iVar3) {
                      FUN_0c126d28(iVar2);
                      return iVar3;
                    }
                    FUN_0c126314(puVar1 + 0x82);
                  }
                  FUN_0c0e9cfc(puVar1 + 0x28,param_2);
                }
                FUN_0c0e9cfc(puVar1 + 0x1e,param_2);
              }
              FUN_0c0e9cfc(puVar1 + 0x14,param_2);
            }
            FUN_0c0e9cfc(puVar1 + 10,param_2);
          }
          FUN_0c0e9cfc(puVar1,param_2);
        }
        lv_cache_create(puVar1 + 0x36);
        lv_cache_create(puVar1 + 0x3a);
        FUN_0c14690c(puVar1 + 0x3e);
        FUN_0c126d28(iVar2);
        aod_alarm_cb(puVar1);
        return iVar3;
      }
      aod_alarm_cb(puVar1);
    }
    iVar2 = -0xc;
  }
  else {
    iVar2 = -0x16;
  }
  return iVar2;
}


