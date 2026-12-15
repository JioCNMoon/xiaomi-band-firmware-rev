// FUN_0c81703a @ 0xc81703a  (thumb)

void FUN_0c81703a(void)

{
  int iVar1;
  int *piVar2;
  undefined2 in_r3;
  undefined2 auStack_ec [2];
  undefined2 auStack_e8 [2];
  char acStack_e4 [2];
  undefined2 uStack_e2;
  undefined2 uStack_e0;
  undefined2 uStack_de;
  undefined1 uStack_dc;
  undefined2 uStack_72;
  undefined1 uStack_70;
  undefined1 auStack_6f [91];
  
  auStack_ec[0] = in_r3;
  FUN_0c8176d4(9,auStack_ec);
  piVar2 = piRam201150d8;
  if ((piRam201150d8 == (int *)0x0) && (piVar2 = (int *)FUN_0c9c1e5c(8), piVar2 != (int *)0x0)) {
    FUN_0c816e60();
  }
  piRam201150d8 = piVar2;
  if (*(code **)(*piRam201150d8 + 0x50) == (code *)0xc8162ed) {
    FUN_0c9005fc(acStack_e4,1);
    if (acStack_e4[0] == '\x02') {
LAB_0c81709a:
      iVar1 = FUN_0c8fff2c();
      if ((iVar1 == 2) && (iVar1 = FUN_0c816158(), *(char *)(iVar1 + 0x603) == '\0')) {
        FUN_0ca4ef40(6,0,0x2ccae404,0x2ccc1534,0x2ccae430);
        func_0x0c596e18(acStack_e4,0,0xcc);
        uStack_e2 = 0xb;
        acStack_e4[0] = '\t';
        uStack_e0 = 0x801;
        uStack_72 = 0x101;
        uStack_70 = 1;
        func_0x0c596378(auStack_6f,0x2ccae348);
        FUN_0ca4ef40(6,0,0x2ccae350,0x2ccc1534,0x2ccae378,1);
        FUN_0c8ee76c(acStack_e4,0,0);
        uRam20115140 = 1;
        FUN_0c280bc0(0x201150e0,0xc816c25,7000,0,0);
        return;
      }
      func_0x0c596e18(acStack_e4,0,0xcc);
      acStack_e4[0] = '\x06';
      uStack_e2 = 8;
      uStack_dc = uRam20115158;
      uStack_de = 2;
      auStack_e8[0] = 1;
      FUN_0c8176d4(9,auStack_e8);
      FUN_0c8ee76c(acStack_e4,0);
      if (piRam201150d8 == (int *)0x0) {
        return;
      }
      (**(code **)(*piRam201150d8 + 8))();
      return;
    }
  }
  else {
    iVar1 = (**(code **)(*piRam201150d8 + 0x50))(piRam201150d8);
    if (iVar1 != 0) goto LAB_0c81709a;
  }
  if (piRam201150d8 != (int *)0x0) {
    if (*(code **)(*piRam201150d8 + 0x24) == (code *)0xc8169f5) {
      (**(code **)(*(int *)piRam201150d8[1] + 0x24))((int *)piRam201150d8[1],0xc);
    }
    else {
      (**(code **)(*piRam201150d8 + 0x24))(piRam201150d8,0xc);
    }
  }
  return;
}


