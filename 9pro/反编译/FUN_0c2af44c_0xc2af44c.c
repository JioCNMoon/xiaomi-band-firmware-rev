// FUN_0c2af44c @ 0xc2af44c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2af44c(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [8];
  undefined1 uStack_68;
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
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (*param_1 == 9) {
    cVar1 = *(char *)param_1[2];
    if (cRam200cf34c == cVar1) {
      FUN_0c06b0e8(4,0x2c6d3a63,_FUN_0c2af508,0x2c6d4ce2);
    }
    else {
      cRam200cf34c = cVar1;
      func_0x0c4349c0(&uStack_b0,0,0x40);
      if (cVar1 != '\0') {
        FUN_0c2ac8a0(0);
        FUN_0c2ac918(0);
      }
      else {
        FUN_0c2ac8a0(cRam200c8ac8 == '\x01');
        FUN_0c2ac918(cRam200c8ac9 == '\x01');
      }
      func_0x0c4349c0(auStack_70,0,0x60);
      uStack_78 = CONCAT13(cVar1 == '\0',(undefined3)uStack_78);
      auStack_70[0] = 5;
      uStack_68 = 0x17;
      uStack_64 = uStack_b0;
      uStack_60 = uStack_ac;
      uStack_5c = uStack_a8;
      uStack_58 = uStack_a4;
      uStack_54 = uStack_a0;
      uStack_50 = uStack_9c;
      uStack_4c = uStack_98;
      uStack_48 = uStack_94;
      uStack_44 = uStack_90;
      uStack_40 = uStack_8c;
      uStack_3c = uStack_88;
      uStack_38 = uStack_84;
      uStack_34 = uStack_80;
      uStack_30 = uStack_7c;
      uStack_2c = uStack_78;
      uStack_28 = uStack_74;
      uVar2 = FUN_0c2f40fc(auStack_70);
      FUN_0c06b0e8(6,0x2c6d3aa6,_FUN_0c2af508,0x2c6d4ce2,uVar2);
    }
  }
  return;
}


