//  @ 0xc453d54  (thumb)

int FUN_0c453d54(int *param_1,undefined4 param_2,uint param_3)

{
  ushort uVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  undefined *puVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  
  if (param_1 == (int *)0x0) {
    func_0x0c06b0e8(3,0x2c77cf30,0x2c6923b3,0x2c77e66b);
    return 0;
  }
  if (param_3 == 0) {
    param_3 = 1;
  }
  if (99 < param_3) {
    param_3 = 100;
  }
  iVar7 = param_1[1];
  piVar9 = param_1 + 5;
  switch(param_2) {
  case 0:
  case 1:
  case 5:
  case 6:
    bVar2 = false;
    bVar3 = true;
    bVar4 = false;
    break;
  case 2:
    bVar3 = false;
    bVar2 = false;
    bVar4 = true;
    break;
  case 3:
  case 4:
    bVar2 = false;
    goto LAB_0c453e5a;
  default:
    bVar2 = true;
LAB_0c453e5a:
    bVar3 = false;
    bVar4 = false;
  }
  uVar1 = (ushort)param_3;
  if ((iVar7 != 0) && (param_3 != (int)*(short *)(iVar7 + 0x2e))) {
    cRam200cb430 = '\x01';
    uRam200e1260 = uVar1;
    func_0x0c06b0e8(6,0x2c77cf4b,0x2c69cd8a,0x2c77e66b);
  }
  if ((uint)uRam200e1260 != (param_3 & 0xffff)) {
    cRam200cb430 = '\x01';
    uRam200e1260 = uVar1;
    func_0x0c06b0e8(6,0x2c77cf82,0x2c69cd8a,0x2c77e66b);
  }
  if (cRam200cb430 != '\0') {
    cRam200cb430 = '\0';
    uRam200a3954 = uVar1;
  }
  iVar10 = *param_1;
  if (iVar10 != 0) {
    if (iVar7 == 0) {
      iVar7 = func_0x0c1d8cfc(iVar10);
      if (iVar7 == 0) {
        func_0x0c06b0e8(3,0x2c77cfbb,0x2c6923b3,0x2c77e62f);
        iVar10 = iVar7;
        goto LAB_0c453e28;
      }
      func_0x0c1baf58(iVar7,(int)(short)param_1[8],(int)*(short *)((int)param_1 + 0x22));
      func_0x0c1bafe2(iVar7,(char)param_1[9],(int)*(short *)((int)param_1 + 0x26),
                      (int)(short)param_1[10]);
      func_0x0c1c301a(iVar7,0xffffffff,0x20000);
      func_0x0c1c300a(iVar7,10,0x20000);
      func_0x0c1c302a(iVar7,0x19,0);
      func_0x0c1c301a(iVar7,0xffffffff,0);
      func_0x0c1c300a(iVar7,10,0);
      func_0x0c1dca2a(iVar7,0);
    }
    *(undefined2 *)(iVar7 + 0x24) = 0x10e;
    func_0x0c1bb38a(iVar7);
    func_0x0c1dc944(iVar7,0,0x168);
    func_0x0c1dd05c(iVar7,(int)*(short *)((int)param_1 + 0x2a),(int)(short)param_1[0xb]);
    func_0x0c1bbaba(iVar7,2);
    func_0x0c1c0d2c(iVar7,0,0x30000);
    iVar10 = iVar7;
  }
LAB_0c453e28:
  if (bVar3) {
    func_0x0c220ec0(iVar10,piVar9);
    func_0x0c1dca2a(iVar10,0);
  }
  else {
    if (bVar4) {
      uVar8 = (uint)(byte)uRam200a3954;
      if (iVar10 == 0) {
        return 0;
      }
      if ((short)param_1[0x20] != 0) {
        func_0x0c220ec0(iVar10,piVar9);
      }
      func_0x0c1d9218();
      cVar5 = cRam200cb410;
      puVar6 = &UNK_0c29f949;
      param_1[0x15] = uVar8;
      param_1[0x16] = uVar8;
      if (cVar5 == '\0') {
        puVar6 = &UNK_0c29f929;
      }
      param_1[0xe] = (int)puVar6;
      param_1[0x18] = (short)param_1[0xc] * 1000;
      param_1[0xd] = iVar10;
      param_1[0x17] = 100;
      func_0x0c1dbb58(param_1 + 0xd);
      *(undefined2 *)(param_1 + 0x20) = 1;
      goto LAB_0c453f64;
    }
    func_0x0c1dca2a(iVar10,param_3);
    func_0x0c220ec0(iVar10,piVar9);
  }
  if (iVar10 == 0) {
    return 0;
  }
LAB_0c453f64:
  if (bVar2) {
    func_0x0c1bba44();
  }
  else {
    func_0x0c1bbaba(iVar10,1);
  }
  func_0x0c3b48e0(iVar10);
  return iVar10;
}


