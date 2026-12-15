// FUN_0c65f00c @ 0xc65f00c  (thumb)

void FUN_0c65f00c(int param_1,int param_2)

{
  ushort uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 unaff_r4;
  int iVar7;
  undefined4 unaff_r7;
  int iVar8;
  undefined4 in_lr;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    return;
  }
  iRam200dab34 = param_2;
  FUN_0c88997c();
  func_0x0c596f60(param_1,0);
  func_0x0c5964d0(param_1,0xff0000);
  *(undefined4 *)(param_1 + 0x540) = 0;
  func_0x0c595e00(param_1 + 0x144,0,0x3fc);
  if (*(int *)(param_1 + 0xa4) != 0) {
    func_0x0c5972e8();
  }
  func_0x0c596ba8(param_1 + 0xa8,0);
  uVar5 = uRam20116bb4;
  if (-1 < (int)((uint)*(byte *)(param_1 + 0xd9) << 0x1f)) {
    *(ushort *)(param_1 + 0xd8) = *(ushort *)(param_1 + 0xd8) & 0xfe00 | 0x100;
    if (uVar5 == 0) {
      uVar5 = func_0x0c596978(&UNK_0c886b91);
      uRam20116bb4 = uVar5;
    }
    func_0x0c596d90(param_1,uVar5 & 0xffff,0);
    func_0x0c5961c0(param_1,0xc);
  }
  if (*(char *)(param_1 + 0xd8) == '\0') {
    FUN_0c8875e0(param_1);
  }
  else if (*(char *)(param_1 + 0xd8) == '\x01') {
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x550) << 0x1f)) {
      uVar5 = (uint)*(byte *)(param_1 + 0x13d);
      *(byte *)(param_1 + 0x550) = *(byte *)(param_1 + 0x550) | 1;
      if ((int)(uVar5 << 0x1d) < 0) {
        func_0x0c5966b0(param_1,&UNK_0c88b401);
        uVar5 = (uint)*(byte *)(param_1 + 0x13d);
      }
      if ((int)(uVar5 << 0x1e) < 0) {
        func_0x0c5966b0(param_1,&UNK_0c88b37d);
      }
      *(byte *)(param_1 + 0x13d) = *(byte *)(param_1 + 0x13d) & 0xd8;
      *(undefined4 *)(param_1 + 0x134) = 0;
      *(undefined4 *)(param_1 + 0x138) = 0;
      *(undefined1 *)(param_1 + 0x122) = 0;
      *(undefined4 *)(param_1 + 0xd0) = 0;
      func_0x0c5964b8(param_1,0x300);
      *(byte *)(param_1 + 0x550) = *(byte *)(param_1 + 0x550) & 0xfe;
    }
    iVar8 = *(int *)(param_1 + 0xdc);
    if ((iVar8 != 0) && (uVar1 = *(ushort *)(param_1 + 0xe0), uVar1 != 0)) {
      iVar7 = 0;
      *(undefined4 *)(param_1 + 0xdc) = 0;
      *(undefined2 *)(param_1 + 0xe0) = 0;
      do {
        if (*(int *)(iVar8 + 0xc + iVar7 * 4) != 0) {
          func_0x0c597748();
        }
        iVar7 = iVar7 + 6;
      } while ((uint)uVar1 * 6 - iVar7 != 0);
      func_0x0c596b38(iVar8);
    }
    iVar7 = 0;
    *(undefined4 *)(param_1 + 0xb4) = 0;
    *(undefined4 *)(param_1 + 0xb8) = 0;
    iVar8 = (**(code **)(param_1 + 0x90))(param_1,*(undefined4 *)(param_1 + 0x7c));
    if (0 < iVar8) {
      *(int *)(param_1 + 0xbc) = iVar8;
      if (*(int *)(param_1 + 0x10c) <= iVar8) {
        iVar8 = *(int *)(param_1 + 0x10c);
      }
      if (iVar8 < 1) {
        iVar6 = *(int *)(param_1 + 0xb8) + -1;
      }
      else {
        do {
          FUN_0c888490(param_1,iVar7,1);
          iVar6 = *(int *)(param_1 + 0xb8);
          iVar7 = iVar7 + 1;
          *(int *)(param_1 + 0xb8) = iVar6 + 1;
        } while (iVar8 != iVar7);
      }
      *(int *)(param_1 + 0xb8) = iVar6;
      if (*(short *)(param_1 + 0xe0) != 0) {
        *(uint *)(param_1 + 0x128) = (uint)*(ushort *)(param_1 + 0xee);
        *(undefined4 *)(param_1 + 0x124) = 0x80;
        *(undefined4 *)(param_1 + 0x134) = 0;
        *(undefined4 *)(param_1 + 0x138) = 0;
        *(undefined1 *)(param_1 + 0x122) = 0;
        FUN_0c889490(param_1,1);
        func_0x0c5974f0(param_1);
        iVar7 = *(int *)(param_1 + 0xdc) + *(char *)(param_1 + 0x122) * 0x18;
        uVar3 = func_0x0c597298(*(undefined4 *)(iVar7 + 0xc));
        iVar8 = func_0x0c596100(uVar3,0,0x10);
        iVar7 = func_0x0c596100(*(undefined4 *)(iVar7 + 0xc),0,9);
        *(int *)(param_1 + 0x548) = iVar8 + iVar7;
      }
      *(byte *)(param_1 + 0xd9) = *(byte *)(param_1 + 0xd9) | 2;
    }
  }
  if ((*(int *)(param_1 + 0xbc) != 0) && (*(int *)(param_1 + 0x540) == 0)) {
    FUN_0c887524(param_1);
  }
  uVar5 = (uint)*(byte *)(param_1 + 0x3c);
  if (uVar5 != 1) {
    uVar2 = func_0x0c596fa0(param_1);
    uVar4 = *(uint *)(param_1 + 0xbc);
    if ((uVar4 != 0) && (uVar4 = *(uint *)(param_1 + 0x540), uVar4 == 0)) {
      uVar4 = FUN_0c887524(param_1);
    }
    if (uVar2 < uVar4) {
      *(uint *)(param_1 + 0x50) = uVar2;
      *(uint *)(param_1 + 0x54) = uVar4;
      *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) | 1;
      if ((*(char *)(param_1 + 0x3c) == '\x02') && (*(int *)(param_1 + 0x44) == 0)) {
        uVar3 = func_0x0c596ed8(&UNK_0c89d88d,100,param_1,0,uVar5,unaff_r4,unaff_r7,in_lr);
        *(undefined4 *)(param_1 + 0x44) = uVar3;
        func_0x0c595ea0();
      }
      (*(code *)0x1c02b969)(param_1);
      return;
    }
    *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) & 0xfe;
    return;
  }
  return;
}


