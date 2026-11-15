//  @ 0xc2849e0  (thumb)

void FUN_0c2849e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_2c [8];
  
  uRam200ce6d4 = func_0x0c1debbc();
  func_0x0c1e3e08(uRam200ce6d4,param_3);
  func_0x0c1c303a(uRam200ce6d4,0xff277af7,0);
  func_0x0c2eee14(uRam200ce6d4,0x200ba28c,0xff,0);
  func_0x0c1c308a(uRam200ce6d4,2,0);
  func_0x0c1b913a(uRam200ce6d4,0x130);
  func_0x0c1e44d8(uRam200ce6d4,3);
  func_0x0c1bafe2(uRam200ce6d4,2,0,param_2);
  iRam200ce6cc = func_0x0c1deba0(param_1);
  iVar1 = func_0x0c1c4020(param_4,auStack_2c);
  if (iVar1 == 1) {
    func_0x0c1e17d8(iRam200ce6cc,param_4);
    iVar1 = func_0x0c1debbc(param_1);
    iRam200ce6d0 = iVar1;
    iVar2 = func_0x0c29b6b8();
    if (iVar2 == 0) {
      uVar3 = 0x2c6c1e5a;
    }
    else {
      uVar3 = 0x2c6c1e50;
    }
    func_0x0c1e4450(iVar1,uVar3,param_6,param_5);
    uVar3 = func_0x0c1c13ec();
    func_0x0c1c303a(iRam200ce6d0,uVar3,0);
    func_0x0c2eee14(iRam200ce6d0,0x200c90a8,0xff,0);
    func_0x0c1bc880(param_1);
    iVar1 = (0x144 - (short)((*(short *)(iRam200ce6d0 + 0x18) + 1) - *(short *)(iRam200ce6d0 + 0x14)
                            )) -
            (int)(short)((*(short *)(iRam200ce6cc + 0x18) + 1) - *(short *)(iRam200ce6cc + 0x14));
    func_0x0c1baf42(iRam200ce6cc,(iVar1 - (iVar1 >> 0x1f)) * 0x8000 >> 0x10,
                    (int)(short)((short)param_2 + 0x36));
    func_0x0c1bc8b8(iRam200ce6d0,iRam200ce6cc,0x13,0xc,0);
  }
  else {
    func_0x0c06b0e8(3,0x2c6c1e2c,0x2c6c1b50,0x2c6c3b28,param_4);
  }
  return;
}


