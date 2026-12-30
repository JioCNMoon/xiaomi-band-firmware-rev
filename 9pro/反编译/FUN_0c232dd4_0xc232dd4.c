// FUN_0c232dd4 @ 0xc232dd4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c232dd4(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined1 auStack_7c [4];
  undefined4 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 uStack_48;
  undefined4 uStack_3c;
  
  puVar6 = *(undefined4 **)(param_1 + 0xc);
  iVar1 = FUN_0c3bba44(*puVar6);
  iVar2 = FUN_0c3bba44(puVar6[1]);
  if ((iVar1 == 0) || (iVar2 == 0)) {
    uVar3 = 4;
    uVar4 = 0x2c698a06;
  }
  else {
    uVar4 = FUN_0c065b16(iVar1);
    uVar3 = FUN_0c065b16(iVar2);
    FUN_0c06b0e8(6,0x2c6a32e0,0x2c6a5183,0x2c6a47f6,uVar4,uVar3);
    puVar5 = (undefined4 *)puVar6[5];
    uStack_50 = uVar3;
    uStack_4c = uVar4;
    if (puVar5[0x10] == 4) {
      FUN_0c06b0e8(6,0x2c6a3301,0x2c6a5183,0x2c6a47f6,puVar5[1],*puVar5,uVar4,uVar3);
      watch_breath(&uStack_50,puVar6[5],0x38);
      uStack_48 = 1;
      watch_breath(puVar6[5],&uStack_50,0x38);
      FUN_0c3c90b8();
      uVar4 = 0x2c6a332d;
    }
    else {
      FUN_0c06b0e8(6,0x2c6a3347,0x2c6a5183,0x2c6a47f6,puVar5[1],*puVar5,uVar4,uVar3);
      *(undefined4 *)(puVar6[5] + 0x40) = 1;
      func_0x0c4349c0(&uStack_50,0,0x38);
      uStack_3c = 0;
      *(undefined1 *)(puVar6[5] + 0x44) = 1;
      watch_breath(puVar6[5],&uStack_50,0x38);
      func_0x0c4349c0(auStack_7c,0,0x2c);
      uStack_78 = _FUN_0c232eec;
      uStack_70 = puVar6[5];
      FUN_0c3ca7b4(auStack_7c);
      uVar4 = 0x2c6a3372;
    }
    uVar3 = 6;
  }
  FUN_0c06b0e8(uVar3,uVar4,0x2c6a5183,0x2c6a47f6);
  return;
}


