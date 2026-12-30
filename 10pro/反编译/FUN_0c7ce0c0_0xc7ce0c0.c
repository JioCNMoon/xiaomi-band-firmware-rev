// FUN_0c7ce0c0 @ 0xc7ce0c0  (thumb)

void FUN_0c7ce0c0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar1 = app_weather_get_local_weather_des(param_2);
  if (iVar1 != 0) {
    iVar3 = *(int *)(iVar1 + 8);
    iVar2 = *(int *)(iVar1 + 0xc);
    if (iVar2 != iVar3) {
      uVar4 = 0;
      do {
        while (*(int *)(iVar3 + uVar4 * 4) != 0) {
          FUN_0c221330();
          *(undefined4 *)(*(int *)(iVar1 + 8) + uVar4 * 4) = 0;
          iVar3 = *(int *)(iVar1 + 8);
          iVar2 = *(int *)(iVar1 + 0xc);
          uVar4 = uVar4 + 1;
          if ((uint)(iVar2 - iVar3 >> 2) <= uVar4) goto joined_r0x0c7ce12a;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < (uint)(iVar2 - iVar3 >> 2));
    }
joined_r0x0c7ce12a:
    if (iVar3 != 0) {
      *(int *)(iVar1 + 0xc) = iVar3;
      FUN_0c688864(iVar3,*(int *)(iVar1 + 0x10) - iVar3);
    }
    FUN_0c688864(iVar1,0x14);
  }
  FUN_0c7a1eac(param_2,0);
  return;
}


