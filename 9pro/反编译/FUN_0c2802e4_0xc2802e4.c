//  @ 0xc2802e4  (thumb)

void FUN_0c2802e4(undefined4 param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  short sVar11;
  float fVar12;
  undefined8 uVar13;
  undefined4 uStack_b0;
  undefined1 auStack_ac [128];
  
  uVar1 = FUN_0c279774(param_1,*param_2);
  iVar9 = *(int *)(param_2 + 4);
  uVar7 = *(undefined4 *)(iVar9 + 0x10);
  uVar2 = FUN_0c265498(uVar7);
  func_0x0c27b374(uVar7);
  uVar8 = *(uint *)(iVar9 + 0x12e);
  if (uVar8 == 0) {
    uVar8 = *(uint *)(iVar9 + 0x128);
    if (uVar8 == 0) {
      uVar8 = (uint)*(ushort *)(iVar9 + 300);
      if (uVar8 == 0) {
        uVar8 = (uint)*(ushort *)(iVar9 + 0x13c);
        if (uVar8 == 0) {
          uVar8 = (uint)*(ushort *)(iVar9 + 0x13e);
          if (uVar8 == 0) goto LAB_0c280726;
          if (*(ushort *)(iVar9 + 0x4c) - 0x2c4 < 2) goto LAB_0c2803c6;
          sVar11 = 0xf;
        }
        else {
          if (*(int *)(param_2 + 0x1c) - 9U < 2) {
LAB_0c2803c6:
            sVar11 = 0xd;
            uVar10 = (uint)*(ushort *)(iVar9 + 0x100);
            goto LAB_0c28037e;
          }
          sVar11 = 0xe;
        }
        if (*(ushort *)(iVar9 + 0x4c) - 0x2c4 < 2) {
          uVar10 = *(uint *)(iVar9 + 0xfc);
        }
        else {
          uVar10 = *(uint *)(iVar9 + 0xc1);
        }
      }
      else {
        sVar11 = 0xc;
        uVar10 = (uint)*(ushort *)(iVar9 + 0x5e);
      }
    }
    else {
      if (*(ushort *)(iVar9 + 0x4c) - 0x2c4 < 2) {
        uVar10 = *(uint *)(iVar9 + 0xad);
      }
      else {
        uVar10 = *(uint *)(iVar9 + 0x56);
      }
      sVar11 = 0xb;
    }
LAB_0c28037e:
    fVar12 = ((float)uVar10 * 100.0) / (float)uVar8;
    iVar9 = (uint)(0.0 < fVar12) * (int)fVar12;
  }
  else {
    uVar10 = *(uint *)(iVar9 + 0x5a);
    if (uVar10 < 0x3e9) {
      sVar11 = 10;
      goto LAB_0c28037e;
    }
    uVar13 = func_0x0c486028(((float)uVar10 * 100.0) / (float)uVar8);
    func_0x0c485d6c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0x3fe00000);
    iVar9 = func_0x0c486688();
    sVar11 = 10;
  }
  func_0x0c06b0e8(6,0x2c6bf2d1,0x2c6bf31a,0x2c6bc8e2,sVar11,uVar10,uVar8,iVar9);
  iVar6 = 0;
  do {
    if (*(short *)(iVar6 * 8 + 0x2c6c06e8) == sVar11) {
      iVar6 = *(int *)(iVar6 * 8 + 0x2c6c06ec);
      goto LAB_0c280432;
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 != 0x11);
  iVar6 = 0x2b;
LAB_0c280432:
  uVar7 = func_0x0c3c8430(uVar1);
  func_0x0c1baf58(uVar7,0x128,8);
  func_0x0c1c309a(uVar7,100,0);
  func_0x0c1c2f3a(uVar7,0xff646464,0);
  uVar3 = func_0x0c1c13ec();
  func_0x0c1c2f3a(uVar7,uVar3,0x20000);
  func_0x0c1dbc78(uVar7,0,100);
  func_0x0c1dbc38(uVar7,iVar9,0);
  func_0x0c1bafe2(uVar7,1,0x10,0xa0);
  uVar7 = func_0x0c1debbc(uVar1);
  func_0x0c1b913a(uVar7,0x128);
  uVar3 = func_0x0c0645e0(0x2c6bf300);
  func_0x0c1e4450(uVar7,uVar3,iVar9);
  func_0x0c1bafe2(uVar7,2,0,0x6e);
  func_0x0c2eee14(uVar7,0x200c90b8,0x99,0);
  uStack_b0 = 0;
  func_0x0c4349c0(auStack_ac,0,0x7c);
  uVar7 = func_0x0c260900(0,iVar6,0xc);
  uVar3 = func_0x0c1f0224(uVar1);
  func_0x0c1b913a(uVar3,0x128);
  func_0x0c1bafe2(uVar3,2,0,0xbc);
  iVar9 = func_0x0c42a064(uVar10,iVar6,&uStack_b0);
  if (iVar9 != 0) {
    uVar7 = func_0x0c0645e0(0x2c6b092c);
  }
  if (iVar6 - 6U < 3) {
    uVar4 = func_0x0c2f3b20(0x200ba284);
    uVar5 = func_0x0c1c13ec();
    func_0x0c1f1e9c(uVar3,uVar4,uVar5,0x2c64bb12,&uStack_b0);
  }
  else if (iVar6 == 3) {
    func_0x0c431320(uVar3,uVar10);
  }
  else {
    uVar4 = func_0x0c2f3b20(0x200ba284);
    uVar5 = func_0x0c1c13ec();
    func_0x0c1f1e9c(uVar3,uVar4,uVar5,0x2c64bb12,&uStack_b0);
    uVar4 = func_0x0c2f3b20(0x200c90b8);
    uVar5 = func_0x0c1c13ec();
    func_0x0c1f1e9c(uVar3,uVar4,uVar5,0x2c64bb12,uVar7);
    FUN_0c2796d8(uVar3);
  }
  func_0x0c06b0e8(6,0x2c6bf320,0x2c6bf31a,0x2c6bff88,iVar6,uVar10,uVar8,&uStack_b0,uVar7);
  uVar7 = func_0x0c260900(0,iVar6,0xc);
  uVar3 = func_0x0c1f0224(uVar1);
  func_0x0c1b913a(uVar3,0x128);
  func_0x0c1bafe2(uVar3,2,0,0x140);
  iVar9 = func_0x0c42a064(uVar8,iVar6,&uStack_b0);
  if (iVar9 != 0) {
    uVar7 = func_0x0c0645e0(0x2c6b092c);
  }
  if (iVar6 - 6U < 3) {
    uVar7 = func_0x0c2f3b20(0x200ba284);
    func_0x0c1f1e9c(uVar3,uVar7,0xffffffff,0x2c64bb12,&uStack_b0);
  }
  else if (iVar6 == 3) {
    func_0x0c431320(uVar3,uVar8);
  }
  else {
    uVar4 = func_0x0c2f3b20(0x200ba284);
    func_0x0c1f1e9c(uVar3,uVar4,0xffffffff,0x2c64bb12,&uStack_b0);
    uVar4 = func_0x0c2f3b20(0x200c90b8);
    func_0x0c1f1e9c(uVar3,uVar4,0xffffffff,0x2c64bb12,uVar7);
    FUN_0c2796d8(uVar3);
  }
  uVar7 = func_0x0c1debbc(uVar1);
  func_0x0c1b913a(uVar7,0x128);
  func_0x0c1bafe2(uVar7,2,0,0x102);
  func_0x0c2eee14(uVar7,0x200c90b8,0x99,0);
  uVar1 = func_0x0c1debbc(uVar1);
  func_0x0c1b913a(uVar1,0x128);
  func_0x0c1bafe2(uVar1,2,0,0x186);
  func_0x0c2eee14(uVar1,0x200c90b8,0x99,0);
  switch(iVar6) {
  case 0:
    uVar3 = func_0x0c0645e0(0x2c6bf357);
    func_0x0c1e3e08(uVar7,uVar3);
    uVar7 = 0x2c6bf36f;
    break;
  default:
    goto LAB_0c28071c;
  case 3:
    uVar3 = func_0x0c0645e0(0x2c6bf385);
    func_0x0c1e3e08(uVar7,uVar3);
    uVar7 = 0x2c6bf39d;
    break;
  case 5:
    uVar3 = func_0x0c0645e0(0x2c6bf3b3);
    func_0x0c1e3e08(uVar7,uVar3);
    uVar7 = 0x2c6bf3c6;
    break;
  case 6:
    uVar3 = func_0x0c0645e0(0x2c6bf3d7);
    func_0x0c1e3e08(uVar7,uVar3);
    uVar7 = 0x2c6bf3ec;
    break;
  case 7:
    uVar3 = func_0x0c0645e0(0x2c6bf3ff);
    func_0x0c1e3e08(uVar7,uVar3);
    uVar7 = 0x2c6bf414;
    break;
  case 8:
    uVar3 = func_0x0c0645e0(0x2c6bf428);
    func_0x0c1e3e08(uVar7,uVar3);
    uVar7 = 0x2c6bf43d;
  }
  uVar7 = func_0x0c0645e0(uVar7);
  func_0x0c1e3e08(uVar1,uVar7);
LAB_0c28071c:
  func_0x0c1bbaba(param_1,2);
LAB_0c280726:
  func_0x0c26081c(uVar2);
  return;
}


