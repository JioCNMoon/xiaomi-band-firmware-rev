// FUN_0c73cbbc @ 0xc73cbbc  (thumb)

void FUN_0c73cbbc(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (puRam2010cba0 == (undefined4 *)0x0) {
    puRam2010cba0 = (undefined4 *)func_0x0c596910(0x48);
    if (puRam2010cba0 == (undefined4 *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9048,0x2cc85e7c,0x2cc52434);
      return;
    }
  }
  puVar1 = puRam2010cba0;
  uVar3 = FUN_0c7347f8(0xc73c739,puRam2010cba0);
  puVar2 = puRam2010cba0;
  puVar1[10] = uVar3;
  iVar4 = puVar2[10];
  if (iVar4 != 0) {
    uVar3 = (**(code **)(iVar4 + 0x10))(iVar4,0,param_2);
    puVar1 = puRam2010cba0;
    puVar2[0xc] = uVar3;
    iVar4 = puVar1[10];
    uVar3 = (**(code **)(iVar4 + 0x14))(iVar4,0,param_2);
    puVar2 = puRam2010cba0;
    puVar1[0xd] = uVar3;
    iVar4 = puVar2[10];
    uVar3 = (**(code **)(iVar4 + 0x18))(iVar4,0,param_2);
    puVar1 = puRam2010cba0;
    puVar2[0xe] = uVar3;
    iVar4 = puVar1[10];
    uVar3 = (**(code **)(iVar4 + 0x1c))(iVar4,0,param_2);
    puVar2 = puRam2010cba0;
    puVar1[0xf] = uVar3;
    iVar4 = puVar2[10];
    uVar3 = (**(code **)(iVar4 + 0x24))(iVar4,0,param_2);
    puVar1 = puRam2010cba0;
    puVar2[0x10] = uVar3;
    iVar4 = puVar1[10];
    uVar3 = (**(code **)(iVar4 + 0x20))(iVar4,0,param_2);
    puVar2 = puRam2010cba0;
    puVar1[0x11] = uVar3;
    if (puVar2[10] != 0) {
      *puVar2 = param_2;
      FUN_0c73c790(param_2);
      FUN_0c89e70c(param_2,1);
      *(undefined1 *)((int)puRam2010cba0 + 0x2d) = 1;
      return;
    }
  }
  FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9048,0x2cc85e7c,0x2cc6581c);
  if (puRam2010cba0 != (undefined4 *)0x0) {
    func_0x0c596b38();
  }
  puRam2010cba0 = (undefined4 *)0x0;
  return;
}


