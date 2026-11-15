//  @ 0xc229624  (thumb)

void FUN_0c229624(char *param_1)

{
  undefined8 uVar1;
  char cVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  
  if (param_1 == (char *)0x0) {
    uVar4 = 3;
    uVar6 = 0x2c69f893;
LAB_0c229638:
    func_0x0c06b0e8(uVar4,uVar6,0x2c69cf80,0x2c6a1266);
    uVar1 = uRam200cb670;
  }
  else {
    func_0x0c06b0e8(6,0x2c69f8a9,0x2c69cf80,0x2c6a1266,*param_1,param_1[1]);
    cVar3 = cRam200cb830;
    cVar2 = cRam200cb5e8;
    uVar1 = CONCAT44(uRam200cb670._4_4_,(undefined4)uRam200cb670);
    if ((*param_1 != '\x04') ||
       (uVar1 = CONCAT44(uRam200cb670._4_4_,(undefined4)uRam200cb670), cRam200cb06c == '\x02'))
    goto LAB_0c22963c;
    uRam200cb670._0_4_ = 0;
    uRam200cb670._4_4_ = 0;
    uRam200cb670 = 0;
    switch(param_1[1]) {
    case '\x01':
      cRam200cb5e8 = '\x02';
      uRam200cb670 = func_0x0c06b470(0);
      break;
    case '\x02':
      cRam200cb5e8 = '\x03';
      break;
    case '\x03':
      cRam200cb5e8 = '\x04';
      uRam200cb670 = 0;
      break;
    default:
      cRam200cb5e8 = '\0';
      uRam200cb670 = 0;
      break;
    case '\n':
      cRam200cb5e8 = '\x06';
      uRam200cb670 = 0;
    }
    func_0x0c06b0e8(6,0x2c69f8e1,0x2c69cf80,0x2c6a1266,uRam200cb670);
    quarticInOut(param_1[2]);
    uRam200cb66a = (ushort)*(undefined4 *)(param_1 + 4) &
                   ~(ushort)((int)*(undefined4 *)(param_1 + 4) >> 0x1f);
    uRam200cb66c = (ushort)*(undefined4 *)(param_1 + 8) &
                   ~(ushort)((int)*(undefined4 *)(param_1 + 8) >> 0x1f);
    func_0x0c4349c0(0x200cb5e9,0,0x40);
    func_0x0c4349c0(0x200cb629,0,0x40);
    uVar4 = FUN_0c220eb4(param_1 + 0x4c);
    FUN_0c220f1c(0x200cb5e9,0x40,param_1 + 0x4c,uVar4);
    uVar4 = FUN_0c220eb4(param_1 + 0x8c);
    FUN_0c220f1c(0x200cb629,0x40,param_1 + 0x8c,uVar4);
    func_0x0c06b0e8(6,0x2c69f900,0x2c69cf80,0x2c6a1266,cVar2);
    uVar4 = func_0x0c434888(0x200cb5e9);
    iVar5 = func_0x0c066608(0x200cb831,0x200cb5e9,uVar4);
    if (iVar5 == 0) {
      uVar4 = func_0x0c434888(0x200cb629);
      iVar5 = func_0x0c066608(0x200cb871,0x200cb629,uVar4);
      if ((((iVar5 == 0) && (uRam200cb8b2 == uRam200cb66a)) && (uRam200cb8b4 == uRam200cb66c)) &&
         (((cVar3 != cVar2 && (cRam200cb5e8 == cVar2)) && ((uint)bRam200cb8c0 == (int)param_1[2]))))
      {
        uVar4 = 6;
        uVar6 = 0x2c69f925;
        goto LAB_0c229638;
      }
    }
    func_0x0c4349c0(0x200cb831,0,0x40);
    func_0x0c4349c0(0x200cb871,0,0x40);
    uVar4 = FUN_0c220eb4(0x200cb5e9);
    FUN_0c220f1c(0x200cb831,0x40,0x200cb5e9,uVar4);
    uVar4 = FUN_0c220eb4(0x200cb629);
    FUN_0c220f1c(0x200cb871,0x40,0x200cb629,uVar4);
    uRam200cb8b2 = uRam200cb66a;
    uRam200cb8b4 = uRam200cb66c;
    cRam200cb830 = cRam200cb5e8;
    bRam200cb8c0 = param_1[2];
    func_0x0c06b0e8(6,0x2c69f950,0x2c69cf80,0x2c6a1266);
    FUN_0c227e0c(0);
    uVar1 = uRam200cb670;
  }
LAB_0c22963c:
  uRam200cb670._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
  uRam200cb670._0_4_ = (undefined4)uVar1;
  return;
}


