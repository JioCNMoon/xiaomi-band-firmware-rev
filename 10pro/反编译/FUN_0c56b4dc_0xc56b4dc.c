// FUN_0c56b4dc @ 0xc56b4dc  (FUN_0c3a2658)

undefined4 FUN_0c56b4dc(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)func_0x0c5692c8();
  switch(param_1) {
  case 0:
    uVar2 = func_0x0c125c54(0x2cbda178,0x2cbda160,*puVar1);
    return uVar2;
  case 1:
    uVar2 = func_0x0c125c54(0x2cbda1a8,0x2cbda190,puVar1[2]);
    return uVar2;
  case 2:
    uVar2 = func_0x0c125c54(0x2cbda1d8,0x2cbda1c0,puVar1[4]);
    return uVar2;
  case 3:
    uVar2 = func_0x0c125c54(0x2cbda20c,0x2cbda1f0,puVar1[6]);
    return uVar2;
  default:
    return 0x2cb31d9c;
  }
}


