// local_ip @ 0xc06a57c  (thumb)

uint local_ip(undefined4 *param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (param_2 < 0) {
    FUN_0c064b8a(0x2c5e433b,0x47,0);
  }
  puVar1 = (undefined4 *)func_0x0c07112c(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0xc;
  }
  else {
    puVar1[2] = param_2;
    puVar1[3] = param_3;
    *(undefined1 *)(puVar1 + 1) = 2;
    uVar2 = func_0x0c2fdbc0(param_2,1);
    if (((int)uVar2 < 0) || (uVar2 = func_0x0c2fdbc0(param_2,8,uVar2 & 0xfffffffe), (int)uVar2 < 0))
    {
      func_0x0c070790(puVar1);
    }
    else {
      puVar3 = (undefined4 *)0x0;
      for (puVar4 = (undefined4 *)*param_1; puVar4 != (undefined4 *)0x0;
          puVar4 = (undefined4 *)*puVar4) {
        puVar3 = puVar4;
      }
      if (puVar3 == (undefined4 *)0x0) {
        *param_1 = puVar1;
      }
      else {
        *puVar3 = puVar1;
      }
      uVar2 = 0;
      *puVar1 = 0;
    }
  }
  return uVar2;
}


