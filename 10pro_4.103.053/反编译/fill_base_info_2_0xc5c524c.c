// fill_base_info_2 @ 0xc5c524c  (thumb)

void fill_base_info_2(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *apuStack_24 [2];
  undefined4 uStack_1c;
  int *piStack_18;
  undefined4 uStack_4;
  
  uStack_1c = 0xc5c3dfd;
  param_1[0x17] = param_1[0x17] & 0xfffffffe;
  piStack_18 = param_1;
  FUN_0c560f8c(param_1 + 1,0x2cdbc23c,&uStack_1c,0,0);
  if (*(code **)(*param_1 + 0x14) == (code *)0xc5c4e31) {
    if (*(char *)((int)param_1 + 0x65) == '\v') {
      puVar2 = (undefined4 *)(param_1[0x17] & 0xfffffffb);
    }
    else {
      puVar2 = (undefined4 *)(param_1[0x17] | 4);
    }
    param_1[0x17] = (int)puVar2;
    if ((((uint)puVar2 ^ param_1[0x16]) & 7) != 0) {
      apuStack_24[0] = puVar2;
      FUN_0ca4ef40(6,0,0x2cc3a5dc,0x2cc3a494,param_1[0x16]);
      uVar3 = param_1[0x17];
      if (((param_1[0x16] ^ uVar3) & 7) != 0) {
        param_1[0x16] = uVar3;
        if ((~uVar3 & 7) == 0) {
          FUN_0c5c4a8c();
        }
        else {
          FUN_0c5c4d8c(param_1);
        }
      }
    }
  }
  else {
    (**(code **)(*param_1 + 0x14))(param_1);
  }
  uStack_4 = 0x2cc3a494;
  iVar1 = FUN_0ca4efc4();
  if (iVar1 != 0) {
    apuStack_24[0] = &uStack_4;
    FUN_0c9fbb04(6,0,0x2cc3a630,apuStack_24);
  }
  return;
}


