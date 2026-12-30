// FUN_0c2d9020 @ 0xc2d9020  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2d9020(int *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uStack_2c;
  
  iVar6 = *param_1;
  FUN_0c06b0e8(7,0x2c6e308c);
  puVar1 = _FUN_0c2d91e0;
  if ((*(char *)(iVar6 + 0x1e8) != '\0') || (*(char *)(iVar6 + 0x1ee) != '\0')) {
    FUN_0c1c2cf2(*_FUN_0c2d91e0);
    FUN_0c1bba44(*puVar1,0x10);
    uVar2 = FUN_0c1debbc(*puVar1);
    close_audio_opus();
    uVar3 = async_cb();
    FUN_0c1c303a(uVar2,uVar3,0);
    FUN_0c1c304a(uVar2,0x99,0);
    get_connect_state(uVar2,0);
    FUN_0c1b913a(uVar2,0x130);
    FUN_0c1c308a(uVar2,2,0);
    FUN_0c1bafe2(uVar2,2,0,0x3c);
    vibrate_custom_timer_cb(uVar2,0x200d0364);
    uVar3 = FUN_0c1debbc(*puVar1);
    close_audio_opus();
    uVar4 = async_cb();
    FUN_0c1c303a(uVar3,uVar4,0);
    FUN_0c1c304a(uVar3,0xff,0);
    get_connect_state(uVar3,0);
    FUN_0c1b913a(uVar3,0x130);
    FUN_0c1c308a(uVar3,2,0);
    vibrate_custom_timer_cb(uVar3,0x2c6e304e);
    watch_sport_swim_outdoor(uVar3,uVar2,0xe,0,10);
    FUN_0c2d85e8(*puVar1);
    if (*(char *)(iVar6 + 0x1e8) != '\0') {
      FUN_0c06b0e8(7,0x2c6e30b8,*(undefined1 *)(iVar6 + 0x1ea));
      FUN_0c06b0e8(7,0x2c6e30d0,*(undefined2 *)(iVar6 + 0x1ec));
      if (*(char *)(iVar6 + 0x1ea) != '\0') {
        return;
      }
      FUN_0c260b3c(*(undefined2 *)(iVar6 + 0x1ec),0,0,uStack_2c,0,0,0);
      FUN_0c2d502c();
    }
    if (*(char *)(iVar6 + 0x1ee) != '\0') {
      iVar8 = 0x2c6e51d8;
      FUN_0c06b0e8(7,0x2c6e30e7,*(undefined4 *)(iVar6 + 0x1f0));
      iVar7 = 0;
      do {
        iVar5 = func_0x0c434c78(*(undefined4 *)(iVar6 + 0x1f0),*(undefined4 *)(iVar8 + 4));
        if (iVar5 == 0) {
          FUN_0c066740(0x200d0648,8);
          uRam200d0648 = *(undefined2 *)(iVar7 * 0xc + 0x2c6e51e0);
          iRam200d064c = iVar5;
          FUN_0c428df0();
          return;
        }
        iVar7 = iVar7 + 1;
        iVar8 = iVar8 + 0xc;
      } while (iVar7 != 0xf);
      FUN_0c06b0e8(7,0x2c6e30fd);
    }
  }
  return;
}


