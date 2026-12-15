// FUN_0c743bd8 @ 0xc743bd8  (thumb)

void FUN_0c743bd8(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (puRam2010cce0 == (undefined4 *)0x0) {
    puRam2010cce0 = (undefined4 *)func_0x0c596910(0x18);
    if (puRam2010cce0 == (undefined4 *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9818,0x2cc86ec8,0x2cc52434);
      return;
    }
  }
  puVar1 = puRam2010cce0;
  uVar3 = FUN_0c735098(0xc743c85,puRam2010cce0);
  puVar2 = puRam2010cce0;
  puVar1[3] = uVar3;
  iVar4 = puVar2[3];
  uVar3 = (**(code **)(iVar4 + 0x50))(iVar4,0,param_2);
  puVar2[4] = uVar3;
  puVar1 = puRam2010cce0;
  uVar3 = func_0x0c596910(0x58);
  puVar1[2] = uVar3;
  *puRam2010cce0 = param_2;
  FUN_0c89e70c(param_2,1);
  FUN_0c7439ec();
  *(undefined1 *)(puRam2010cce0 + 5) = 1;
  return;
}


