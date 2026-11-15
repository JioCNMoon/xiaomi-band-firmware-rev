//  @ 0xc453ac0  (thumb)

int FUN_0c453ac0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_348 [24];
  undefined1 auStack_330 [4];
  undefined4 uStack_32c;
  char cStack_328;
  char cStack_327;
  
  iVar1 = func_0x0c2fe30c(0x2c670cbc,0x401);
  if (iVar1 == -1) {
    func_0x0c06b0e8(3,0x2c77ce75,0x2c63fb00,0x2c77e52f);
    iVar4 = -1;
  }
  else {
    func_0x0c4349c0(auStack_348,0,0x18);
    func_0x0c4349c0(auStack_330,0,0x318);
    iVar2 = func_0x0c2ff458(iVar1,auStack_348,0x18);
    if (iVar2 == 0x18) {
      func_0x0c06b470(0);
      iVar4 = func_0x0c0e0c30();
      iVar2 = func_0x0c071170(0x318);
      if (iVar2 == 0) {
        func_0x0c06b0e8(3,0x2c77ce50,0x2c63fb00,0x2c77e52f);
        iVar4 = -1;
        iVar2 = iRam200cf8dc;
      }
      else {
        do {
          iVar3 = func_0x0c2ff458(iVar1,auStack_330,0x318);
          if (iVar3 != 0x318) {
            iVar4 = 0;
            goto LAB_0c453b96;
          }
          iVar3 = func_0x0c0e0c6c(uStack_32c,0,(int)cStack_328);
        } while ((iVar4 != iVar3) || (cStack_327 == '\0'));
        func_0x0c4349f0(iVar2,auStack_330,0x318);
        iVar4 = 1;
LAB_0c453b96:
        func_0x0c06b0e8(6,0x2c77ce64,0x2c63fb00,0x2c77e52f,iVar4);
        if (iVar4 != 1) {
          func_0x0c070790(iVar2);
          iVar2 = iRam200cf8dc;
        }
      }
    }
    else {
      func_0x0c06b0e8(3,0x2c77ce90,0x2c63fb00,0x2c77e52f);
      iVar4 = 0;
      iVar2 = iRam200cf8dc;
    }
    iRam200cf8dc = iVar2;
    func_0x0c2fdba4(iVar1);
  }
  return iVar4;
}


