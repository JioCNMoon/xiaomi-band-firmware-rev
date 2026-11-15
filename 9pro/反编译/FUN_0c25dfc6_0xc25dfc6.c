//  @ 0xc25dfc6  (thumb)

void FUN_0c25dfc6(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 byte param_9)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  undefined4 uVar8;
  uint *puVar9;
  int iVar10;
  int iVar11;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  uVar7 = param_3 & 0xff;
  param_5 = param_3;
  param_6 = param_4;
  if (param_9 < 5) {
    func_0x0c06b0e8(6,0x2c6b2a37,0x2c6bf31a,0x2c6b418e,param_1);
    iVar2 = FUN_0c2587a6();
    if (iVar2 != 0) {
      func_0x0c269504();
    }
    FUN_0c25b7d8(0x14);
    FUN_0c259d88(2,param_1,param_5,param_6,param_7,param_8,param_9,0);
    func_0x0c271730();
    FUN_0c258b4c();
    uVar4 = uVar7 - 1 & 0xff;
    if (uVar4 < 10) {
      func_0x0c06b0e8(6,0x2c6b2a51,0x2c6bf31a,0x2c6b4030,uVar7);
      iVar2 = 0;
      do {
        iVar3 = iVar2 * 0xc;
        if (uVar7 == *(uint *)(iVar3 + 0x200cd4f8)) {
          *(short *)(iVar3 + 0x200cd4fe) = *(short *)(iVar3 + 0x200cd4fe) + 1;
          break;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 != 10);
      iVar3 = 0;
      iVar10 = 1;
      iVar2 = 0;
      puVar9 = (uint *)0x200cd4f8;
      do {
        iVar11 = iVar2 + 1;
        if ((*(ushort *)((int)puVar9 + 6) <= *(ushort *)((int)puVar9 + 0x12)) &&
           ((*(ushort *)((int)puVar9 + 6) < *(ushort *)((int)puVar9 + 0x12) ||
            ((uVar7 != *puVar9 && (uVar7 == puVar9[3])))))) {
          iVar5 = iVar3 - iVar2;
          puVar6 = puVar9;
          while( true ) {
            puVar1 = puVar6;
            puVar6 = puVar1 + -3;
            iVar3 = iVar5 + iVar11;
            uStack_34 = *puVar1;
            uStack_30 = puVar1[1];
            uStack_2c = puVar1[2];
            *puVar1 = puVar1[3];
            puVar1[1] = puVar1[4];
            puVar1[2] = puVar1[5];
            puVar1[3] = uStack_34;
            puVar1[4] = uStack_30;
            puVar1[5] = uStack_2c;
            if (iVar11 == iVar2 + iVar10) break;
            iVar11 = iVar11 + 1;
            if ((*(ushort *)((int)puVar1 + 6) < *(ushort *)((int)puVar1 + -6)) ||
               ((*(ushort *)((int)puVar1 + 6) <= *(ushort *)((int)puVar1 + -6) &&
                ((uVar7 == *puVar6 || (uVar7 != *puVar1)))))) break;
          }
        }
        iVar2 = iVar11;
        iVar10 = iVar10 + 1;
        puVar9 = puVar9 + 3;
      } while (iVar10 != 10);
      func_0x0c06b0e8(6,0x2c6b2a79,0x2c6bf31a,0x2c6b3f32,iVar2,iVar3);
      func_0x0c06b0e8(6,0x2c6b2ab8,0x2c6bf31a,0x2c6b3d7a);
      iVar2 = func_0x0c07112c(0x78);
      if (iVar2 == 0) {
        func_0x0c06b0e8(3,0x2c6b2acc,0x2c6bf31a,0x2c6b3d7a,0x78,iVar3);
      }
      else {
        func_0x0c4349f0(iVar2,0x200cd4f8,0x78);
        iVar3 = func_0x0c3ea040(&UNK_0c2fb995,iVar2,0);
        if (iVar3 < 0) {
          func_0x0c06b0e8(4,0x2c6b2af1,0x2c6bf31a,0x2c6b3d7a);
          func_0x0c27b994(iVar2);
        }
      }
      uRam200cd6f5 = 1;
    }
    iVar2 = func_0x0c260674();
    if (iVar2 == 0) {
      iVar2 = func_0x0c260690();
      if (iVar2 == 0) {
        iVar2 = 1;
        uVar8 = 0;
      }
      else {
        iVar3 = func_0x0c27a9d0(param_1);
        if (iVar3 < 0) {
          func_0x0c06b0e8(3,0x2c6b2b10,0x2c6bf31a,0x2c6b41e2,param_1);
        }
        else {
          iVar3 = iRam200c8b48 + iVar3 * 0x10;
          iVar10 = *(int *)(iVar3 + 8);
          if (iVar10 != -1) {
            iVar10 = iVar10 + 1;
          }
          *(int *)(iVar3 + 8) = iVar10;
          func_0x0c06b0e8(6,0x2c6b2b31,0x2c6bf31a,0x2c6b41e2,param_1,iVar10);
          uVar7 = func_0x0c27a9d0(param_1);
          iVar3 = func_0x0c435f18(iRam200c8b48);
          if (iVar3 != 0) {
            func_0x0c27ec78();
            iVar3 = func_0x0c27a9d0(param_1);
            func_0x0c06b0e8(6,0x2c6b2b53,0x2c6bf31a,0x2c6b4122);
            func_0x0c3b466c(0xf0003,uVar7 & 0xffff | iVar3 << 0x10,0);
          }
        }
        uVar7 = func_0x0c27a9d0(param_1);
        if (uVar7 < 8) {
          FUN_0c25b55c(1);
          FUN_0c25b55c(2);
        }
        func_0x0c26584c(param_1,0);
        uVar8 = 2000;
      }
    }
    else {
      func_0x0c2ea340(&uStack_34,2);
      iVar2 = deleteProperty(param_1);
      if ((iVar2 != 0) && ((char)uStack_34 == '\x02')) {
        func_0x0c42e904(0x2a,0,1);
      }
      iVar2 = 0;
      uVar8 = 0;
    }
    FUN_0c25d3d4(param_1,iVar2);
    FUN_0c25ab50(0x66);
    FUN_0c25a53c();
    func_0x0c260dd4(param_9,0,0,0,0);
    func_0x0c260dbc();
    iVar2 = func_0x0c1da288(&UNK_0c2db6fd,uVar8,0);
    if (iVar2 == 0) {
      FUN_0c25b5c0();
    }
    else {
      *(undefined4 *)(iVar2 + 0x10) = 1;
    }
    if (uVar4 < 10) {
      FUN_0c25b708();
    }
    func_0x0c3b466c(0xf0001,0,1);
  }
  else {
    func_0x0c06b0e8(3,0x2c6b111e,0x2c6bf31a,0x2c6b418e,param_9);
  }
  return;
}


