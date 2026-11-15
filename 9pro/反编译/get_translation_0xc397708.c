// get_translation @ 0xc397708  (thumb)

void get_translation(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined1 uStack_34;
  undefined1 auStack_33 [3];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 auStack_24 [16];
  
  uStack_34 = *(undefined1 *)(param_1 + 0xc0);
  func_0x0c0774d0(auStack_24,&uStack_34,auStack_33);
  puVar1 = (undefined4 *)func_0x0c07833a(auStack_24,0x2c6ba5dc);
  uStack_30 = *puVar1;
  uStack_2c = puVar1[1];
  uStack_28 = puVar1[2];
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  func_0x0c0761d8(auStack_24);
  if (*(int *)(param_1 + 0xc4) == 0) {
    uVar2 = 0x2c744a20;
  }
  else {
    uVar2 = 0x2c744a2a;
  }
  func_0x0c07833a(&uStack_30,uVar2);
  uVar2 = func_0x0c37e620(param_1,&uStack_30);
  *param_2 = uVar2;
  func_0x0c0761d8(&uStack_30);
  return;
}


