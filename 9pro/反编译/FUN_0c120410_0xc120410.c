//  @ 0xc120410  (thumb)

void FUN_0c120410(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 *param_5,byte param_6)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined1 uStack_114;
  byte bStack_113;
  undefined1 auStack_112 [34];
  undefined1 auStack_f0 [204];
  char cStack_24;
  
  uVar3 = (uint)param_6;
  iVar5 = param_2;
  func_0x0c06b0e8(4,0x2c6512aa,0x2c653934,0x2c653c7b,param_1,param_2,param_4);
  func_0x0c4349c0(auStack_f0,0,0xd0);
  func_0x0c4349c0(&uStack_114,0,0x24);
  iVar1 = func_0x0c452d58(auStack_f0);
  if (iVar1 < 0) {
    func_0x0c06b0e8(3,0x2c650961,0x2c653934,0x2c6512ea,param_1,iVar5,param_4);
    func_0x0c06b0e8(4,0x2c65131f,0x2c653934);
  }
  func_0x0c06b0e8(4,0x2c651335,0x2c653934,cStack_24);
  if ((param_2 == 0) || (param_2 == 0xf0)) {
    uVar4 = uVar3;
    func_0x0c06b0e8(4,0x2c6513bc,0x2c653934,0x2c653c7b,uVar3);
    for (puVar2 = param_5; puVar2 != param_5 + uVar3; puVar2 = puVar2 + 1) {
      func_0x0c06b0e8(4,0x2c6513da,0x2c653934,*puVar2,uVar4);
    }
    func_0x0c06b0e8(4,0x2c6513ef,0x2c653934,cRam200bd5a0,uVar4);
    if ((cStack_24 != '\0') && (cRam200bd5a0 == '\x03')) {
      func_0x0c06b0e8(4,0x2c651414,0x2c653934,3,uVar4);
      cRam200bd5a0 = '\x02';
      func_0x0c06b0e8(4,0x2c651438,0x2c653934,2);
      func_0x0c06b0e8(4,0x2c65145d,0x2c653934);
      func_0x0c480384(uRam200bd494);
      uStack_114 = 2;
      bStack_113 = param_6;
      func_0x0c4349f0(auStack_112,param_5,uVar3);
      title_string_deal(&uStack_114);
    }
    func_0x0c06b0e8(4,0x2c651240,0x2c653934);
  }
  else {
    func_0x0c06b0e8(4,0x2c65135b,0x2c653934,param_2);
    if ((cStack_24 != '\0') && (cRam200bd5a0 == '\x01')) {
      cRam200bd5a0 = '\x03';
      func_0x0c06b0e8(4,0x2c65138f,0x2c653934);
    }
  }
  return;
}


