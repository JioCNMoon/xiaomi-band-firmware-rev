// FUN_0c4f9140 @ 0xc4f9140  (thumb)

undefined4 FUN_0c4f9140(int param_1,ushort param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uStack_178;
  undefined1 auStack_174 [128];
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [60];
  undefined4 uStack_94;
  undefined1 auStack_90 [124];
  ushort uStack_14;
  ushort uStack_12;
  int iStack_10;
  ushort uStack_a;
  
  uStack_a = 0;
  uStack_12 = 0;
  uStack_14 = 0;
  uStack_94 = 0;
  func_0x0c4349c0(auStack_90,0,0x7c);
  uStack_d4 = 0;
  func_0x0c4349c0(auStack_d0,0,0x3c);
  uStack_f4 = 0;
  uStack_f0 = 0;
  uStack_ec = 0;
  uStack_e8 = 0;
  uStack_e4 = 0;
  uStack_e0 = 0;
  uStack_dc = 0;
  uStack_d8 = 0;
  for (iStack_10 = 0; iStack_10 < (int)(uint)param_2; iStack_10 = iStack_10 + 1) {
    if (*(char *)(iStack_10 + param_1) == '&') {
      uStack_a = (ushort)iStack_10;
    }
  }
  if (uStack_a == 0) {
    uVar2 = 0x18;
  }
  else {
    uStack_12 = uStack_a;
    uStack_14 = (param_2 - uStack_a) - 1;
    if ((uStack_a == 0x80) && (0x1f < uStack_14)) {
      FUN_0c4e468e(param_1,&uStack_d4,0x80);
      FUN_0c4e468e(uStack_a + 1 + param_1,&uStack_94,uStack_14);
      uStack_178 = 0;
      func_0x0c4349c0(auStack_174,0,0x7d);
      FUN_0c4e4598(0x200efb4c,&uStack_178,0x20);
      FUN_0c4e4dc0(0x2c7c1c50,0x2c7c1c48,0x2c7c1a9e,0x2c7c1d94,0x6a,&uStack_178);
      func_0x0c4349c0(&uStack_178,0,0x81);
      FUN_0c4e4598(&uStack_d4,&uStack_178,0x40);
      puVar3 = &uStack_178;
      FUN_0c4e4dc0(0x2c7c1c7c,0x2c7c1c48,0x2c7c1a9e,0x2c7c1d94,0x6d,puVar3);
      iVar1 = FUN_0c4e7638(&uStack_d4,0x200efb4c,&uStack_f4);
      if (iVar1 == 0) {
        func_0x0c4349c0(0x200efb4c,0,0x20);
        iVar1 = FUN_0c4f8daa(1,&uStack_f4,0x20);
        if (iVar1 == 0) {
          iVar1 = FUN_0c4f8daa(2,&uStack_94,uStack_14 >> 1);
          if (iVar1 == 0) {
            uVar2 = 0;
          }
          else {
            FUN_0c4e4dc0(0x2c7c1d14,0x2c7c1aac,0x2c7c1a9e,0x2c7c1d94,0x7b);
            uVar2 = 1;
          }
        }
        else {
          FUN_0c4e4dc0(0x2c7c1ce0,0x2c7c1aac,0x2c7c1a9e,0x2c7c1d94,0x77,puVar3);
          uVar2 = 1;
        }
      }
      else {
        FUN_0c4e4dc0(0x2c7c1cac,0x2c7c1c48,0x2c7c1a9e,0x2c7c1d94,0x70,puVar3);
        func_0x0c4349c0(0x200efb4c,0,0x20);
        uVar2 = 9;
      }
    }
    else {
      uVar2 = 0x18;
    }
  }
  return uVar2;
}


