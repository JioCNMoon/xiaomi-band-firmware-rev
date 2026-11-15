// bluelet_gap_start_discovery @ 0xc0544ac  (thumb)

undefined4 bluelet_gap_start_discovery(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_1c [8];
  
  if ((param_2 == 0) || (*(int *)(param_2 + 0x10) == 0)) {
    func_0x0c06b0e8(3,0x2c5dc836,0x2c5dccea,0x2bf);
    uVar1 = 0xffffffff;
  }
  else {
    if (param_3 == 0) {
      iVar2 = func_0x0c4865a8(uRam200b45e0,uRam200b45e4,0,0);
      if ((iVar2 == 0) || (iVar2 = func_0x0c4865a8(uRam200b45d8,uRam200b45dc,0,0), iVar2 == 0)) {
        uVar1 = FUN_0c043d90();
        func_0x0c068350(0x200b40bc,0x80,0x2c5dc7ff,uVar1,uRam200b45e0,uRam200b45e4,uRam200b45d8,
                        uRam200b45dc,1);
        iVar2 = func_0x0c417d3a(0x2c5dc86e,0x200b40bc);
        if (iVar2 != 0) {
          func_0x0c06b0e8(3,0x2c5dc87a,0x2c5dcf82,0x57c);
        }
      }
      if (iRam20097ac0 != 0) {
        bluelet_gatts_service_add(0x70);
      }
      func_0x0c06e82c(20000);
      auStack_1c[0] = 2;
      uRam20097acc = 0;
      uVar1 = 0x2c5dc8b0;
      uVar3 = 0x2db;
    }
    else {
      auStack_1c[0] = 1;
      uRam20097acc = 1;
      uVar3 = 0x2cf;
      uVar1 = 0x2c5dc859;
    }
    func_0x0c06b0e8(4,uVar1,0x2c5dccea,uVar3);
    func_0x0c48443c(auStack_1c);
    uVar1 = 1;
  }
  return uVar1;
}


