// FUN_0c2dc3dc @ 0xc2dc3dc  (thumb)

void FUN_0c2dc3dc(int param_1)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 auStack_60 [8];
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
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  bVar1 = *(byte *)(param_1 + 8);
  if (bVar1 < 7) {
    if (bVar1 < 5) {
      if (bVar1 == 1) {
        uRam200d0658 = FUN_0c0e10b8();
      }
    }
    else {
      uVar2 = min_label(uRam200d0658);
      if (3000 < uVar2) {
        func_0x0c4349c0(auStack_60,0,0x60);
        puVar4 = *(undefined4 **)(param_1 + 0xc);
        uStack_58 = *puVar4;
        uStack_54 = puVar4[1];
        uStack_50 = puVar4[2];
        uStack_4c = puVar4[3];
        uStack_48 = puVar4[4];
        uStack_44 = puVar4[5];
        uStack_40 = puVar4[6];
        uStack_3c = puVar4[7];
        uStack_38 = puVar4[8];
        uStack_34 = puVar4[9];
        uStack_30 = puVar4[10];
        uStack_2c = puVar4[0xb];
        uStack_28 = puVar4[0xc];
        uStack_24 = puVar4[0xd];
        gnss_mq_send(0x430002,auStack_60);
        uVar3 = move_device_to_index(param_1);
        FUN_0c1ba178(uVar3,*(undefined4 *)(param_1 + 4));
        uRam200d0658 = 0;
      }
    }
  }
  else if (bVar1 == 7) {
    uRam200d0658 = 0;
  }
  return;
}


