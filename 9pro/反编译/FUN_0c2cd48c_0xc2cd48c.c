//  @ 0xc2cd48c  (thumb)

void FUN_0c2cd48c(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int aiStack_14 [2];
  
  if ((param_1 == (int *)0x0) || (*param_1 != 10)) {
    uVar5 = 0x2c69228c;
LAB_0c2cd4a2:
    uVar7 = 0x2c6e0d44;
    uVar6 = 0x2c6526b4;
    uVar2 = 6;
  }
  else {
    func_0x0c06b0e8(6,0x2c6425db,0x2c6526b4,0x2c6e0d44);
    cVar1 = *(char *)param_1[2];
    if (cVar1 == '\x01') {
      func_0x0c06b0e8(6,0x2c6dd0fb,0x2c6526b4,0x2c6e0d44);
      iVar3 = func_0x0c11f9fc(0x200bd12c,0x15,0);
      if (iVar3 < 0) {
        func_0x0c06b0e8(3,0x2c650961,0x2c6e1790,0x2c6dd130);
      }
    }
    else if (cVar1 == '\x04') {
      aiStack_14[0] = 0;
      iVar4 = formatPrimitive(aiStack_14);
      iVar3 = aiStack_14[0];
      if (iVar4 == -1) {
        if (aiStack_14[0] == 0) {
          return;
        }
        func_0x0c070790(aiStack_14[0]);
        return;
      }
      if (aiStack_14[0] == 0) {
        func_0x0c06b0e8(6,0x2c6dd202,0x2c6526b4,0x2c6e0d44);
        iVar3 = func_0x0c06756c(0x2c651d26);
      }
      else {
        func_0x0c06b0e8(6,0x2c6dd1e2,0x2c6526b4,0x2c6e0d44);
      }
      func_0x0c11fab8(iVar3);
      if (iRam200c90cc != 0) {
        func_0x0c3b5ca0();
        iRam200c90cc = 0;
      }
      uVar5 = 0x2c648f93;
      goto LAB_0c2cd4a2;
    }
    func_0x0c06b0e8(6,0x2c6dd16b,0x2c6526b4,0x2c6e0d44,cVar1);
    iVar3 = func_0x0c11f9fc(0x200bd12c,0xc,0);
    if (-1 < iVar3) {
      return;
    }
    uVar2 = 3;
    uVar7 = 0x2c6dd1a4;
    uVar6 = 0x2c6e181a;
    uVar5 = 0x2c650961;
  }
  func_0x0c06b0e8(uVar2,uVar5,uVar6,uVar7);
  return;
}


