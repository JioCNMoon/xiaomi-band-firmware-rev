// FUN_0c7e57dc @ 0xc7e57dc  (thumb)

void FUN_0c7e57dc(undefined4 param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 unaff_r4;
  int iVar8;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cca46b4,0x2cc966e4,0x2cde77dc);
    return;
  }
  FUN_0c7ee618();
  iVar2 = func_0x0c596e28(param_2,0x2cdfa648);
  if (iVar2 != 0) {
    (**(code **)(*(int *)(iRam201122c8 + 0x24) + 0x58))(*(int *)(iRam201122c8 + 0x24),0x4d);
    (**(code **)(*(int *)(iRam201122c8 + 0x24) + 0x58))(*(int *)(iRam201122c8 + 0x24),0xe);
    *(undefined4 *)(param_2 + 0x540) = 0;
    func_0x0c595e00(param_2 + 0x144,0,0x3fc);
    if (*(int *)(param_2 + 0xa4) != 0) {
      func_0x0c5972e8();
    }
    func_0x0c596ba8(param_2 + 0xa8,0);
    uVar6 = uRam20116bb4;
    if (-1 < (int)((uint)*(byte *)(param_2 + 0xd9) << 0x1f)) {
      *(ushort *)(param_2 + 0xd8) = *(ushort *)(param_2 + 0xd8) & 0xfe00 | 0x100;
      if (uVar6 == 0) {
        uVar6 = func_0x0c596978(&UNK_0c886b91);
        uRam20116bb4 = uVar6;
      }
      func_0x0c596d90(param_2,uVar6 & 0xffff,0);
      func_0x0c5961c0(param_2,0xc);
    }
    if (*(char *)(param_2 + 0xd8) == '\0') {
      FUN_0c8875e0(param_2);
    }
    else if (*(char *)(param_2 + 0xd8) == '\x01') {
      if (-1 < (int)((uint)*(byte *)(param_2 + 0x550) << 0x1f)) {
        uVar6 = (uint)*(byte *)(param_2 + 0x13d);
        *(byte *)(param_2 + 0x550) = *(byte *)(param_2 + 0x550) | 1;
        if ((int)(uVar6 << 0x1d) < 0) {
          func_0x0c5966b0(param_2,&UNK_0c88b401);
          uVar6 = (uint)*(byte *)(param_2 + 0x13d);
        }
        if ((int)(uVar6 << 0x1e) < 0) {
          func_0x0c5966b0(param_2,&UNK_0c88b37d);
        }
        *(byte *)(param_2 + 0x13d) = *(byte *)(param_2 + 0x13d) & 0xd8;
        *(undefined4 *)(param_2 + 0x134) = 0;
        *(undefined4 *)(param_2 + 0x138) = 0;
        *(undefined1 *)(param_2 + 0x122) = 0;
        *(undefined4 *)(param_2 + 0xd0) = 0;
        func_0x0c5964b8(param_2,0x300);
        *(byte *)(param_2 + 0x550) = *(byte *)(param_2 + 0x550) & 0xfe;
      }
      iVar2 = *(int *)(param_2 + 0xdc);
      if ((iVar2 != 0) && (uVar1 = *(ushort *)(param_2 + 0xe0), uVar1 != 0)) {
        iVar8 = 0;
        *(undefined4 *)(param_2 + 0xdc) = 0;
        *(undefined2 *)(param_2 + 0xe0) = 0;
        do {
          if (*(int *)(iVar2 + 0xc + iVar8 * 4) != 0) {
            func_0x0c597748();
          }
          iVar8 = iVar8 + 6;
        } while ((uint)uVar1 * 6 - iVar8 != 0);
        func_0x0c596b38(iVar2);
      }
      iVar8 = 0;
      *(undefined4 *)(param_2 + 0xb4) = 0;
      *(undefined4 *)(param_2 + 0xb8) = 0;
      iVar2 = (**(code **)(param_2 + 0x90))(param_2,*(undefined4 *)(param_2 + 0x7c));
      if (0 < iVar2) {
        *(int *)(param_2 + 0xbc) = iVar2;
        if (*(int *)(param_2 + 0x10c) <= iVar2) {
          iVar2 = *(int *)(param_2 + 0x10c);
        }
        if (iVar2 < 1) {
          iVar7 = *(int *)(param_2 + 0xb8) + -1;
        }
        else {
          do {
            FUN_0c888490(param_2,iVar8,1);
            iVar7 = *(int *)(param_2 + 0xb8);
            iVar8 = iVar8 + 1;
            *(int *)(param_2 + 0xb8) = iVar7 + 1;
          } while (iVar2 != iVar8);
        }
        *(int *)(param_2 + 0xb8) = iVar7;
        if (*(short *)(param_2 + 0xe0) != 0) {
          *(uint *)(param_2 + 0x128) = (uint)*(ushort *)(param_2 + 0xee);
          *(undefined4 *)(param_2 + 0x124) = 0x80;
          *(undefined4 *)(param_2 + 0x134) = 0;
          *(undefined4 *)(param_2 + 0x138) = 0;
          *(undefined1 *)(param_2 + 0x122) = 0;
          FUN_0c889490(param_2,1);
          func_0x0c5974f0(param_2);
          iVar8 = *(int *)(param_2 + 0xdc) + *(char *)(param_2 + 0x122) * 0x18;
          uVar4 = func_0x0c597298(*(undefined4 *)(iVar8 + 0xc));
          iVar2 = func_0x0c596100(uVar4,0,0x10);
          iVar8 = func_0x0c596100(*(undefined4 *)(iVar8 + 0xc),0,9);
          *(int *)(param_2 + 0x548) = iVar2 + iVar8;
        }
        *(byte *)(param_2 + 0xd9) = *(byte *)(param_2 + 0xd9) | 2;
      }
    }
    if ((*(int *)(param_2 + 0xbc) != 0) && (*(int *)(param_2 + 0x540) == 0)) {
      FUN_0c887524(param_2);
    }
    uVar6 = (uint)*(byte *)(param_2 + 0x3c);
    if (uVar6 != 1) {
      uVar3 = func_0x0c596fa0(param_2);
      uVar5 = *(uint *)(param_2 + 0xbc);
      if ((uVar5 != 0) && (uVar5 = *(uint *)(param_2 + 0x540), uVar5 == 0)) {
        uVar5 = FUN_0c887524(param_2);
      }
      if (uVar3 < uVar5) {
        *(uint *)(param_2 + 0x50) = uVar3;
        *(uint *)(param_2 + 0x54) = uVar5;
        *(byte *)(param_2 + 0x58) = *(byte *)(param_2 + 0x58) | 1;
        if ((*(char *)(param_2 + 0x3c) == '\x02') && (*(int *)(param_2 + 0x44) == 0)) {
          uVar4 = func_0x0c596ed8(&UNK_0c89d88d,100,param_2,0,uVar6,unaff_r4,unaff_r7,in_lr);
          *(undefined4 *)(param_2 + 0x44) = uVar4;
          func_0x0c595ea0();
        }
        (*(code *)0x1c02b969)(param_2);
        return;
      }
      *(byte *)(param_2 + 0x58) = *(byte *)(param_2 + 0x58) & 0xfe;
      return;
    }
    return;
  }
  FUN_0ca4ef40(3,0,0x2cca46cc,0x2cc966e4,0x2cde77dc,param_2);
  return;
}


