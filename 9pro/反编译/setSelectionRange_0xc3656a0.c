// setSelectionRange @ 0xc3656a0  (thumb)

undefined4 setSelectionRange(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  byte bStack_24;
  undefined1 auStack_23 [7];
  undefined1 *puStack_1c;
  
  if (param_4 == 0) {
    FUN_0c35e5e0(3,0x2c711f9c,0x2c711f91,0x144);
    uVar2 = 0;
  }
  else {
    if ((*(char *)(param_1 + 1) == '\x02') &&
       (iVar1 = func_0x0c06683a(*param_1,0x2c711fdc), iVar1 != 0)) {
      uVar2 = func_0x0c434888(param_2);
      func_0x0c0781a8(&bStack_24,param_2,uVar2);
      uVar2 = func_0x0c07833a(&bStack_24,0x2c65f041);
      func_0x0c07833a(uVar2,*param_1);
      puVar3 = puStack_1c;
      if (-1 < (int)((uint)bStack_24 << 0x1f)) {
        puVar3 = auStack_23;
      }
      FUN_0c35e5e0(1,0x2c711fe9,0x2c711f91,0x14a,puVar3);
      if (-1 < (int)((uint)bStack_24 << 0x1f)) {
        puStack_1c = auStack_23;
      }
      FUN_0c36552c(param_4,puStack_1c);
      func_0x0c0761d8(&bStack_24);
    }
    uVar2 = 1;
  }
  return uVar2;
}


