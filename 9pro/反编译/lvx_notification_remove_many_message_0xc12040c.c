// lvx_notification_remove_many_message @ 0xc12040c  (thumb)

void lvx_notification_remove_many_message
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined1 *param_5,byte param_6)

{
  int iVar1;
  uint uVar2;
  uint unaff_r4;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined1 uStack_114;
  byte bStack_113;
  undefined1 auStack_112 [34];
  undefined1 auStack_f0 [204];
  char cStack_24;
  
  uVar2 = unaff_r4 >> 5;
  uVar4 = (uint)param_6;
  uVar5 = uVar2;
  func_0x0c06b0e8(4,0x2c6512aa,0x2c653934,0x2c653c7b,param_1,uVar2,param_4);
  func_0x0c4349c0(auStack_f0,0,0xd0);
  func_0x0c4349c0(&uStack_114,0,0x24);
  iVar1 = func_0x0c452d58(auStack_f0);
  if (iVar1 < 0) {
    func_0x0c06b0e8(3,0x2c650961,0x2c653934,0x2c6512ea,param_1,uVar5,param_4);
    func_0x0c06b0e8(4,0x2c65131f,0x2c653934);
  }
  func_0x0c06b0e8(4,0x2c651335,0x2c653934,cStack_24);
  if ((uVar2 == 0) || (uVar2 == 0xf0)) {
    uVar5 = uVar4;
    func_0x0c06b0e8(4,0x2c6513bc,0x2c653934,0x2c653c7b,uVar4);
    for (puVar3 = param_5; puVar3 != param_5 + uVar4; puVar3 = puVar3 + 1) {
      func_0x0c06b0e8(4,0x2c6513da,0x2c653934,*puVar3,uVar5);
    }
    func_0x0c06b0e8(4,0x2c6513ef,0x2c653934,cRam200bd5a0,uVar5);
    if ((cStack_24 != '\0') && (cRam200bd5a0 == '\x03')) {
      func_0x0c06b0e8(4,0x2c651414,0x2c653934,3,uVar5);
      cRam200bd5a0 = '\x02';
      func_0x0c06b0e8(4,0x2c651438,0x2c653934,2);
      func_0x0c06b0e8(4,0x2c65145d,0x2c653934);
      func_0x0c480384(uRam200bd494);
      uStack_114 = 2;
      bStack_113 = param_6;
      func_0x0c4349f0(auStack_112,param_5,uVar4);
      title_string_deal(&uStack_114);
    }
    func_0x0c06b0e8(4,0x2c651240,0x2c653934);
  }
  else {
    func_0x0c06b0e8(4,0x2c65135b,0x2c653934,uVar2);
    if ((cStack_24 != '\0') && (cRam200bd5a0 == '\x01')) {
      cRam200bd5a0 = '\x03';
      func_0x0c06b0e8(4,0x2c65138f,0x2c653934);
    }
  }
  return;
}


