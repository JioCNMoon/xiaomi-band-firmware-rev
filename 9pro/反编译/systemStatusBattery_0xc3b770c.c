// systemStatusBattery @ 0xc3b770c  (thumb)

undefined4 systemStatusBattery(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar3 = 0;
  puVar4 = (undefined4 *)0x2c6ed09c;
  while( true ) {
    uVar2 = *puVar4;
    iVar1 = func_0x0c06683a(param_1,uVar2);
    if (iVar1 != 0) {
      return 0;
    }
    iVar1 = transform_pivot_y(uVar2);
    if (iVar1 != 0) break;
    iVar3 = iVar3 + 1;
    puVar4 = puVar4 + 1;
    if (iVar3 == 4) {
      return 0;
    }
  }
  return uVar2;
}


