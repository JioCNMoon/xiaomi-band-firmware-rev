// FUN_0c6fd0e8 @ 0xc6fd0e8  (thumb)

void FUN_0c6fd0e8(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar5 = FUN_0c700190();
  if ((uVar5 & 0x10000) == 0) {
    uVar12 = 0xd0;
  }
  else {
    uVar12 = 0x80;
  }
  uVar13 = uVar5 & 0x8000;
  if (uVar13 == 0) {
    uStack_30 = 0xca;
  }
  else {
    uStack_30 = 0xa0;
  }
  if (param_2 - 1U < 0x100) {
    uStack_38 = func_0x0c596828(param_2,0,0x100,0x48,0x24);
    uStack_3c = func_0x0c596828(param_2,0,0x100,0x10,8);
    uStack_40 = func_0x0c596828(param_2,0,0x100,0x10,0x36);
    uStack_44 = func_0x0c596828(param_2,0,0x100,0x14,0xc);
    uVar1 = func_0x0c596828(param_2,0,0x100,0xff,0xff);
    uStack_4c = func_0x0c596828(param_2,0,0x100,100,0x5a);
    uStack_50 = func_0x0c596828(param_2,0,0x100,0x10,0xd);
    func_0x0c596828(param_2,0,0x100,uVar12,0xd0);
    uStack_2c = func_0x0c596828(param_2,0,0x100,0x100,0xd0);
    bVar2 = func_0x0c596828(param_2,0,0x100,0xff,0xff);
    uStack_58 = func_0x0c596828(param_2,0,0x100,100,0x5a);
    uStack_5c = func_0x0c596828(param_2,0,0x100,0x3c,0x28);
    uStack_60 = func_0x0c596828(param_2,0,0x100,0x10,0x36);
    uStack_64 = func_0x0c596828(param_2,0,0x100,0x70,0x3c);
    uStack_68 = func_0x0c596828(param_2,0,0x100,0x10,0x36);
    if (uVar13 == 0) {
      uStack_30 = func_0x0c596828(param_2,0,0x100,0xca,0x68);
    }
    else {
      uStack_30 = func_0x0c596828(param_2,0,0x100,0xa0,0x52);
    }
    func_0x0c596828(param_2,0,0x100,0x16,0x2c);
    func_0x0c596828(param_2,0,0x100,0xa0,0x52);
    uStack_70 = func_0x0c596828(param_2,0,0x100,0xf0,200);
    uStack_74 = func_0x0c596828(param_2,0,0x100,0x10,0x10);
    bVar3 = func_0x0c596828(param_2,0,0x100,0xff,0);
    bVar4 = func_0x0c596828(param_2,0,0x55,0xff,0);
  }
  else if (param_2 - 0x101U < 0x100) {
    uStack_38 = func_0x0c596828(param_2,0x100,0x200,0x24,0x14);
    uStack_3c = func_0x0c596828(param_2,0x100,0x200,8,5);
    uStack_40 = func_0x0c596828(param_2,0x100,0x200,0x36,0x96);
    uStack_44 = func_0x0c596828(param_2,0x100,0x200,0xc,0);
    uVar1 = func_0x0c596828(param_2,0x100,0x200,0xff,0x4c);
    uStack_4c = func_0x0c596828(param_2,0x100,0x200,0x5a,0xaa);
    uStack_50 = func_0x0c596828(param_2,0x100,0x200,0xd,0);
    func_0x0c596828(param_2,0x100,0x200,0xd0,0);
    uStack_2c = func_0x0c596828(param_2,0x100,0x200,0xd0,0xd0);
    bVar2 = func_0x0c596828(param_2,0x100,0x180,0xff,0);
    uStack_58 = func_0x0c596828(param_2,0x100,0x200,0x5a,0x5a);
    uStack_5c = func_0x0c596828(param_2,0x100,0x200,0x28,0x28);
    uStack_60 = func_0x0c596828(param_2,0x100,0x200,0x36,0x36);
    uStack_64 = func_0x0c596828(param_2,0x100,0x200,0x3c,0x3c);
    uStack_68 = func_0x0c596828(param_2,0x100,0x200,0x36,0x36);
    if (uVar13 == 0) {
      uVar12 = 0x68;
    }
    else {
      uVar12 = 0x52;
    }
    uStack_30 = func_0x0c596828(param_2,0x100,0x200,uVar12,uVar12);
    func_0x0c596828(param_2,0x100,0x200,0x2c,0x2c);
    func_0x0c596828(param_2,0x100,0x200,0x52,0x52);
    uStack_70 = func_0x0c596828(param_2,0x100,0x200,200,200);
    uStack_74 = func_0x0c596828(param_2,0x100,0x200,0x10,0x10);
    bVar3 = func_0x0c596828(param_2,0x100,0x200,0,0);
    bVar4 = func_0x0c596828(param_2,0x100,0x200,0,0);
  }
  else {
    uStack_70 = 0xf0;
    uStack_64 = 0x70;
    uStack_5c = 0x3c;
    bVar4 = 0xff;
    uStack_2c = 0x100;
    uStack_44 = 0x14;
    bVar3 = 0xff;
    uStack_68 = 0x10;
    bVar2 = 0xff;
    uStack_50 = 0x10;
    uStack_4c = 100;
    uVar1 = 0xff;
    uStack_40 = 0x10;
    uStack_3c = 0x10;
    uStack_74 = 0x10;
    uStack_58 = 100;
    uStack_38 = 0x48;
    uStack_60 = 0x10;
  }
  iVar6 = func_0x0c597210(param_1,0);
  iVar7 = func_0x0c597210(param_1,1);
  iVar8 = func_0x0c597210(param_1,2);
  iVar9 = func_0x0c597210(param_1,3);
  iVar10 = func_0x0c597210(param_1,4);
  iVar11 = func_0x0c597210(param_1,5);
  if (iVar6 != 0) {
    FUN_0c7001fc(iVar6,uStack_40,uStack_44);
    FUN_0c70031c(iVar6,uStack_38);
    func_0x0c597238(iVar6,uStack_3c,0);
    func_0x0c597338(0);
    func_0x0c596708(iVar6,uVar1,0);
    func_0x0c597338(1);
  }
  if (iVar7 != 0) {
    FUN_0c7001fc(iVar7,uStack_4c,uStack_50);
    FUN_0c7004f8(iVar7,uStack_2c);
    func_0x0c597338(0);
    func_0x0c596708(iVar7,bVar2,0);
    func_0x0c597338(1);
    if (bVar2 < 6) {
      uVar13 = *(uint *)(iVar7 + 0x2c) | 1;
    }
    else {
      uVar13 = *(uint *)(iVar7 + 0x2c) & 0xfffffffe;
    }
    *(uint *)(iVar7 + 0x2c) = uVar13;
  }
  if (iVar8 != 0) {
    FUN_0c7001fc(iVar8,uStack_58,uStack_5c);
    FUN_0c7004f8(iVar8,uStack_2c);
    func_0x0c597338(0);
    func_0x0c596708(iVar8,bVar3,0);
    func_0x0c597338(1);
    if (bVar3 < 6) {
      uVar13 = *(uint *)(iVar8 + 0x2c) | 1;
    }
    else {
      uVar13 = *(uint *)(iVar8 + 0x2c) & 0xfffffffe;
    }
    *(uint *)(iVar8 + 0x2c) = uVar13;
  }
  if (iVar9 == 0) {
    if (iVar10 == 0) goto LAB_0c6fd2c6;
    FUN_0c7001fc(iVar10,uStack_68,uStack_30);
    FUN_0c7004f8(iVar10,uStack_2c);
    func_0x0c597338(0);
    func_0x0c596708(iVar10,bVar4,0);
    func_0x0c597338(1);
    if (bVar4 < 6) {
      *(uint *)(iVar10 + 0x2c) = *(uint *)(iVar10 + 0x2c) | 1;
      goto LAB_0c6fd2c6;
    }
  }
  else {
    FUN_0c7001fc(iVar9,uStack_60,uStack_64);
    FUN_0c7004f8(iVar9,uStack_2c);
    func_0x0c597338(0);
    func_0x0c596708(iVar9,bVar4,0);
    func_0x0c597338(1);
    if (bVar4 < 6) {
      *(uint *)(iVar9 + 0x2c) = *(uint *)(iVar9 + 0x2c) | 1;
      if (iVar10 != 0) {
        FUN_0c7001fc(iVar10,uStack_68,uStack_30);
        FUN_0c7004f8(iVar10,uStack_2c);
        func_0x0c597338(0);
        func_0x0c596708(iVar10,bVar4,0);
        func_0x0c597338(1);
        *(uint *)(iVar10 + 0x2c) = *(uint *)(iVar10 + 0x2c) | 1;
      }
      goto LAB_0c6fd2c6;
    }
    *(uint *)(iVar9 + 0x2c) = *(uint *)(iVar9 + 0x2c) & 0xfffffffe;
    if (iVar10 == 0) goto LAB_0c6fd2c6;
    FUN_0c7001fc(iVar10,uStack_68,uStack_30);
    FUN_0c7004f8(iVar10,uStack_2c);
    func_0x0c597338(0);
    func_0x0c596708(iVar10,bVar4,0);
    func_0x0c597338(1);
  }
  *(uint *)(iVar10 + 0x2c) = *(uint *)(iVar10 + 0x2c) & 0xfffffffe;
LAB_0c6fd2c6:
  if (((uVar5 & 0x10000) != 0) && (iVar11 != 0)) {
    FUN_0c7004f8(iVar11,uStack_2c);
    func_0x0c597338(0);
    func_0x0c596708(iVar11,bVar4,0);
    func_0x0c597338(1);
    FUN_0c7001fc(iVar11,uStack_70,uStack_74);
    if (bVar4 < 6) {
      uVar5 = *(uint *)(iVar11 + 0x2c) | 1;
    }
    else {
      uVar5 = *(uint *)(iVar11 + 0x2c) & 0xfffffffe;
    }
    *(uint *)(iVar11 + 0x2c) = uVar5;
  }
  return;
}


