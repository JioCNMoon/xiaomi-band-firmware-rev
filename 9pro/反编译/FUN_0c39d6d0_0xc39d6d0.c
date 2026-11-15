//  @ 0xc39d6d0  (thumb)

undefined4 FUN_0c39d6d0(int param_1,undefined4 param_2,undefined4 param_3)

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
  
  uVar1 = func_0x0c434888(param_2);
  func_0x0c0781a8(auStack_50,param_2,uVar1);
  uStack_44 = *(undefined4 *)(param_1 + 0x240);
  iVar2 = *(int *)(param_1 + 4);
  func_0x0c07813e(&uStack_40,auStack_50);
  puStack_20 = (undefined4 *)0x0;
  uStack_34 = param_3;
  puStack_20 = (undefined4 *)func_0x0c4916d8(0x18);
  *puStack_20 = 0x2c746018;
  puStack_20[1] = uStack_44;
  puStack_20[2] = uStack_40;
  puStack_20[3] = uStack_3c;
  puStack_20[4] = uStack_38;
  puStack_20[5] = uStack_34;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  func_0x0c3a09c8(iVar2 + 4,auStack_30);
  func_0x0c37de68(auStack_30);
  func_0x0c0761d8(&uStack_40);
  uVar1 = FUN_0c397558(param_1);
  func_0x0c0761d8(auStack_50);
  return uVar1;
}


