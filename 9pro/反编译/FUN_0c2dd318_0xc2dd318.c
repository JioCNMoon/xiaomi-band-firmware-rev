// FUN_0c2dd318 @ 0xc2dd318  (thumb)

void FUN_0c2dd318(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_70 [4];
  undefined1 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (((bRam200d05cc & 0x1c) == 4) || ((bRam200d05cc & 0x60) == 0x20)) {
    FUN_0c06b0e8(6,0x2c6e4086,0x2c68b4ac,0x2c6e4c6d);
  }
  else {
    puVar2 = *(undefined4 **)(param_1 + 0xc);
    iVar1 = FUN_0c2dd1cc(puVar2);
    if (iVar1 != 0) {
      func_0x0c4349c0(auStack_70,0,0x60);
      uStack_6c = (undefined1)iVar1;
      uStack_68 = *puVar2;
      uStack_64 = puVar2[1];
      uStack_60 = puVar2[2];
      uStack_5c = puVar2[3];
      uStack_58 = puVar2[4];
      uStack_54 = puVar2[5];
      uStack_50 = puVar2[6];
      uStack_4c = puVar2[7];
      uStack_48 = puVar2[8];
      uStack_44 = puVar2[9];
      uStack_40 = puVar2[10];
      uStack_3c = puVar2[0xb];
      uStack_38 = puVar2[0xc];
      uStack_34 = puVar2[0xd];
      gnss_mq_send(0x430005,auStack_70);
    }
  }
  return;
}


