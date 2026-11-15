//  @ 0xc39cecc  (thumb)

undefined4 FUN_0c39cecc(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_50 [12];
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [16];
  undefined4 *puStack_20;
  
  uVar1 = func_0x0c434888(param_3);
  func_0x0c0781a8(auStack_50,param_3,uVar1);
  uStack_44 = *(undefined4 *)(param_1 + 0x240);
  iVar2 = *(int *)(param_1 + 4);
  uStack_40 = param_2;
  func_0x0c07813e(&uStack_3c,auStack_50);
  puStack_20 = (undefined4 *)0x0;
  puStack_20 = (undefined4 *)func_0x0c4916d8(0x18);
  *puStack_20 = 0x2c745f64;
  puStack_20[1] = uStack_44;
  puStack_20[2] = uStack_40;
  puStack_20[3] = uStack_3c;
  puStack_20[4] = uStack_38;
  puStack_20[5] = uStack_34;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  func_0x0c3a09c8(iVar2 + 4,auStack_30);
  func_0x0c37de68(auStack_30);
  func_0x0c0761d8(&uStack_3c);
  func_0x0c0761d8(auStack_50);
  return 0;
}


