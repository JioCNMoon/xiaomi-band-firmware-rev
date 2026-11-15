// FUN_0c7b4d4c @ 0xc7b4d4c  (FUN_0c3a2658)

void FUN_0c7b4d4c(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = app_weather_get_local_weather_des();
  if (iVar1 != 0) {
    func_0x0c227128(*(undefined4 *)(iVar1 + 0x54),0);
    uVar3 = *(undefined4 *)(iVar1 + 4);
    func_0x0c7b4450(1,0x2cc8d54c,0x2cc8d4c4,0xa0);
    func_0x0c226c30(*(undefined4 *)(iVar1 + 0x54));
    iVar2 = func_0x0c7a20a0(uVar3,*(undefined4 *)(iVar1 + 0x14),0x2cc8d580,0xca);
    if (iVar2 == 0) {
      func_0x0c7b4328(3,0x2cc8d594,0x2cc8d4c4,0xa2);
      *(undefined1 *)(iVar1 + 0xc) = 1;
      *(undefined4 *)(iVar1 + 0x54) = 0;
    }
    else {
      *(undefined1 *)(iVar1 + 0xc) = 1;
      *(undefined4 *)(iVar1 + 0x54) = 0;
    }
  }
  return;
}


