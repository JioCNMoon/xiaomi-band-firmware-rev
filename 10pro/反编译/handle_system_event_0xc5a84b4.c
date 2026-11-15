// handle_system_event @ 0xc5a84b4  (FUN_0c3a2658)

void handle_system_event(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  switch(param_1) {
  case 8:
    uRam2011f9c8 = func_0x0c125c38(0x2cbe6a5c);
    uRam2011f9c4 = func_0x0c125c38(0x2cbe6aec);
    uRam2011f9ec = func_0x0c125c38(0x2cbe6a14);
    uRam2011f9f0 = func_0x0c125c38(0x2cbe6a24);
    uRam2011f9f4 = func_0x0c125c38(0x2cbe6a34);
    uRam2011f9f8 = func_0x0c125c38(0x2cbe6a40);
    uRam2011f9fc = func_0x0c125c38(0x2cbe6a4c);
    uRam2011f9e8 = 0;
    return;
  case 9:
    uRam2011f9c8 = func_0x0c125c38(0x2cbe6a68);
    uRam2011f9c4 = func_0x0c125c38(0x2cbe6b00);
    uRam2011f9ec = func_0x0c125c38(0x2cbe6a68);
    uRam2011f9e8 = 0;
    return;
  case 10:
    uRam2011f9c8 = func_0x0c125c38(0x2cbe6a8c);
    uRam2011f9c4 = func_0x0c125c38(0x2cbe6b18);
    uRam2011f9ec = func_0x0c125c38(0x2cbe6a14);
    iVar2 = 100;
    puVar4 = (undefined4 *)0x2011f9ec;
    piVar3 = (int *)0x2011f9cc;
    do {
      piVar3 = piVar3 + 1;
      *piVar3 = iVar2;
      uVar1 = func_0x0c59e990(iVar2);
      iVar2 = iVar2 + 10;
      puVar4 = puVar4 + 1;
      *puVar4 = uVar1;
    } while (iVar2 != 0xa0);
    uRam2011f9e8 = 1;
    break;
  case 0xb:
    uRam2011f9c8 = func_0x0c125c38(0x2cbe6a9c);
    uRam2011f9c4 = func_0x0c125c38(0x2cbe6b2c);
    uRam2011f9ec = func_0x0c125c38(0x2cbe6a14);
    uRam2011f9d0 = 0x28;
    uRam2011f9f0 = func_0x0c59e990(0x28);
    uRam2011f9d4 = 0x2d;
    uRam2011f9f4 = func_0x0c59e990(0x2d);
    uRam2011f9d8 = 0x32;
    uRam2011f9f8 = func_0x0c59e990(0x32);
    uRam2011f9e8 = 1;
    return;
  }
  return;
}


