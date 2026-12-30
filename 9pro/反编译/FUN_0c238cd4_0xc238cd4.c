// FUN_0c238cd4 @ 0xc238cd4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c238cd4(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 == 0) {
    uVar2 = 0x2c79bcac;
  }
  else {
    uVar2 = _FUN_0c238e20;
    if (param_3 != 0) {
      FUN_0c1bbaba(param_1,0x10);
      FUN_0c1c2cf2(param_1);
      if (*(int *)(param_3 + 0x10) <= param_2) {
        uVar2 = FUN_0c1c13a8();
        FUN_0c1c2f3a(param_1,uVar2,0);
        return;
      }
      FUN_0c1c2f3a(param_1,0xff222222,0);
      FUN_0c1c2f4a(param_1,0xff,0);
      iVar1 = FUN_0c1f02b4(param_1);
      FUN_0c1c309a(iVar1,0x18,0);
      if (*(int *)(param_3 + 0x10) <= param_2) {
        return;
      }
      iVar3 = param_2 * 0x1c + param_3;
      system_network_init(iVar1,0,*(undefined4 *)(iVar3 + 0x14),0,0,*(undefined1 *)(iVar3 + 0x1c),
                          *(undefined1 *)(iVar3 + 0x24));
      if (iVar1 == 0) {
        FUN_0c06b0e8(6,0x2c63b1de,0x2c6a5183,_FUN_0c238e2c,0x2c7599a2);
      }
      else {
        iVar4 = *(int *)(iVar1 + 0x60);
        *(undefined1 *)(iVar1 + 0x71) = 0;
        if (param_2 < 5) {
          if (iVar4 == 0) goto LAB_0c238d78;
          if (*(int *)(iVar3 + 0x2c) != 0) {
            FUN_0c1c11e4(iVar1);
            FUN_0c1c11e4(iVar4,*(undefined4 *)(iVar3 + 0x2c));
            close_sync_timer(iVar1,*(undefined4 *)(iVar3 + 0x2c),7,param_3);
            close_sync_timer(iVar4,*(undefined4 *)(iVar3 + 0x2c),7,param_3);
          }
        }
        else if (iVar4 == 0) goto LAB_0c238d78;
        FUN_0c1bbaba(iVar4,4);
        if (*(int *)(param_2 * 0x1c + param_3 + 0x24) == 6) {
          FUN_0c3be218(*(undefined4 *)(param_3 + 0xc),iVar4);
        }
      }
LAB_0c238d78:
      FUN_0c1c2f3a(iVar1,0xff222222,0);
      if (*(int *)(iVar1 + 0x50) != 0) {
        close_audio_opus();
      }
      if (*(int *)(iVar1 + 0x54) == 0) {
        return;
      }
      FUN_0c4336dc();
      return;
    }
  }
  FUN_0c06b0e8(6,0x2c63b1de,0x2c6a5183,_FUN_0c238e14,uVar2);
  return;
}


