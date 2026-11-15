//  @ 0xc28db44  (thumb)

void FUN_0c28db44(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (param_2 == 0) {
    uVar4 = 0x2c6d12c4;
LAB_0c28db52:
    func_0x0c06b0e8(3,0x2c63b1de,0x2c69d82e,0x2c6c5dca,uVar4);
  }
  else {
    if (param_1 == 0) {
      uVar4 = 0x2c6c4bd6;
    }
    else {
      iVar1 = func_0x0c1c073c(param_1,0);
      if (iVar1 != 0) {
        iVar2 = func_0x0c1c073c(iVar1,0);
        iVar3 = func_0x0c1c073c(iVar1,1);
        if (iVar3 != 0) {
          if (param_3 == 0) {
            func_0x0c1bbaba(iVar1,0x10);
            func_0x0c1c090c(iVar1,&UNK_0c30b06d,0);
            if (cRam200ce8dc == '\0') {
              FUN_0c28afec(iVar3);
            }
          }
          else {
            func_0x0c1bba44();
            func_0x0c1c090c(iVar1,&UNK_0c30b04d,0);
            if (cRam200ce8dc == '\0') {
              FUN_0c28b014(iVar3,1);
            }
          }
          if (iVar2 == 0) {
            return;
          }
          func_0x0c1c2fca(iVar2,0xff,0);
          return;
        }
        uVar4 = 0x2c683876;
        goto LAB_0c28db52;
      }
      uVar4 = 0x2c6c4bf1;
    }
    func_0x0c06b0e8(3,uVar4,0x2c6c4bc8,0x2c6c5dca);
  }
  return;
}


