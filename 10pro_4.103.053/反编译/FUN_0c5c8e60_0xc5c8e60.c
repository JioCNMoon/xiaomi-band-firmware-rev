// FUN_0c5c8e60 @ 0xc5c8e60  (thumb)

void FUN_0c5c8e60(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined4 uVar16;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  uint uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  uint uStack_20;
  undefined4 uStack_4;
  
  if (*param_2 != '\x01') {
    return;
  }
  switch(param_2[10]) {
  case '\x02':
  case '\t':
    uStack_20 = (uint)*(ushort *)(param_2 + 8);
    FUN_0ca4ef40(6,0,0x2cc37334,0x2cc3aac8);
    *(undefined1 *)(param_1 + 0x38) = 4;
    break;
  case '\x03':
    uStack_20 = (uint)*(ushort *)(param_2 + 8);
    FUN_0ca4ef40(6,0,0x2cc37258,0x2cc3aac8);
    *(undefined4 *)(param_1 + 0x4c) = 0;
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
    *(undefined4 *)(param_1 + 0x58) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined1 *)(param_1 + 0x38) = 1;
    *(undefined4 *)(param_1 + 0x5c) = 0;
    *(undefined2 *)(param_1 + 0x48) = *(undefined2 *)(param_2 + 8);
    break;
  default:
    break;
  case '\x05':
    uStack_20 = (uint)*(ushort *)(param_2 + 8);
    FUN_0ca4ef40(6,0,0x2cc372ec,0x2cc3aac8);
    *(undefined1 *)(param_1 + 0x38) = 2;
    break;
  case '\x06':
    uStack_20 = (uint)*(ushort *)(param_2 + 8);
    FUN_0ca4ef40(6,0,0x2cc37324,0x2cc3aac8);
    *(undefined1 *)(param_1 + 0x38) = 3;
  }
  FUN_0c5c8d50(param_1,&stack0xffffffee,param_1 + 0x38);
  switch(param_2[10]) {
  case '\x02':
    if (*(int *)(param_1 + 0x2c) != 0) {
      FUN_0caf5a7c(*(int *)(param_1 + 0x2c),*(undefined2 *)(param_1 + 0x48),4);
      FUN_0caf6b94(*(undefined4 *)(param_1 + 0x2c));
      *(undefined4 *)(param_1 + 0x2c) = 0;
    }
    FUN_0c54f124(param_1,0x2cd93e0c,0x19,0);
    if (*(char *)(param_1 + 0x7a) != '\0') {
      FUN_0c54f124(param_1,0x2cd93e1c,1,0);
    }
    if (*(char *)(param_1 + 0x39) != '\0') {
      FUN_0c54f124(param_1,0x2ce0a7f0,0,*(undefined4 *)(param_1 + 0x3c));
      *(undefined1 *)(param_1 + 0x39) = 0;
      *(undefined4 *)(param_1 + 0x3c) = 0xffffffff;
    }
    if (*(int *)(param_1 + 0x34) != 0) {
      FUN_0c54f3e8(param_1);
      *(undefined4 *)(param_1 + 0x34) = 0;
    }
    if (*(int *)(param_1 + 0x30) != 0) {
      FUN_0c54f3e8(param_1);
      *(undefined4 *)(param_1 + 0x30) = 0;
    }
    if (((*(short *)(param_1 + 0x48) == 3) && (*(int *)(param_2 + 0x20) != 0)) &&
       (*(int *)(param_2 + 0x24) != 0)) {
      func_0x0c596e18(&uStack_f8,0,0xcc);
      FUN_0c5c7580(&uStack_f8);
      iVar2 = FUN_0caf6924((float)*(uint *)(param_2 + 0x20),*(undefined4 *)(param_1 + 0x50),
                           &uStack_f8,*(undefined4 *)(param_2 + 0x24),
                           *(undefined4 *)(param_1 + 0x4c),0,0xc5c768d);
      if (iVar2 != 0) {
        FUN_0ca4ef40(3,0,0x2cc3aeb0,0x2cc3aac8,iVar2);
      }
    }
    FUN_0ca4ef40(6,0,0x2cc3ac00,0x2cc3aac8,param_2[0x18]);
    if ((param_2[0x18] != '\a') && (*(int *)(param_1 + 0x28) != 0)) {
      FUN_0caf8d24(*(int *)(param_1 + 0x28),0);
      FUN_0caf8de0(*(undefined4 *)(param_1 + 0x28));
      *(undefined4 *)(param_1 + 0x28) = 0;
    }
    break;
  case '\x03':
    func_0x0c596e18(param_1 + 0x60,0,0x68);
    uStack_f8 = 0;
    uStack_f4 = 0;
    uStack_f0 = 0;
    uStack_ec = 0;
    FUN_0ca61a5c(2,&uStack_f8);
    *(undefined4 *)(param_1 + 0x80) = uStack_f8;
    *(undefined4 *)(param_1 + 0x84) = uStack_f4;
    FUN_0c5c7a74(param_1);
    FUN_0c5c79c0(param_1,param_2);
    if ((*(int *)(param_1 + 0x2c) != 0) || (*(int *)(param_1 + 0x28) != 0)) {
      *(undefined2 *)(param_1 + 0x48) = *(undefined2 *)(param_2 + 8);
      if (*(char *)(param_1 + 0x78) != '\0') {
        uVar4 = FUN_0c561704();
        FUN_0ca4ef40(6,0,0x2cc3adf4,0x2cc3aac8,*(undefined2 *)(param_1 + 0x48),uVar4,0x294);
        FUN_0c54f0a8(param_1,0x2ce0a7f0,0,0,uVar4);
        *(undefined4 *)(param_1 + 0x3c) = uVar4;
        *(undefined1 *)(param_1 + 0x39) = 1;
      }
      if (*(int *)(param_1 + 0x30) == 0) {
        uVar4 = FUN_0c54f370(param_1,1,1000,0,1000,0,1,1);
        *(undefined4 *)(param_1 + 0x30) = uVar4;
      }
      FUN_0c54f0a8(param_1,0x2cd93e0c,0x19,400000,0);
      if (*(char *)(param_1 + 0x7a) != '\0') {
        FUN_0c54f0a8(param_1,0x2cd93e1c,1,0,0);
      }
    }
    break;
  case '\x05':
    if ((*(char *)(param_1 + 0x78) != '\0') && (*(int *)(param_1 + 0x34) == 0)) {
      uVar4 = FUN_0c54f370(param_1,1,300000,0,0,0,1,0);
      *(undefined4 *)(param_1 + 0x34) = uVar4;
    }
    if (*(char *)(param_1 + 0x7a) != '\0') {
      FUN_0c54f124(param_1,0x2cd93e1c,1,0);
    }
    if (*(int *)(param_1 + 0x2c) == 0) {
      uStack_4 = 0x2cc3aac8;
      iVar2 = FUN_0ca4efc4();
      if (iVar2 != 0) {
        puStack_24 = &uStack_4;
        FUN_0c9fbb04(3,0,0x2cc3ae14,&puStack_24);
      }
      return;
    }
    FUN_0caf5a7c(*(int *)(param_1 + 0x2c),*(undefined2 *)(param_1 + 0x48),4);
    FUN_0caf6b94(*(undefined4 *)(param_1 + 0x2c));
    *(undefined4 *)(param_1 + 0x2c) = 0;
    break;
  case '\x06':
    if (*(char *)(param_1 + 0x7d) != '\0') {
      *(undefined4 *)(param_1 + 200) = *(undefined4 *)(param_1 + 0x88);
      *(undefined4 *)(param_1 + 0xcc) = *(undefined4 *)(param_1 + 0x8c);
      *(undefined4 *)(param_1 + 0xd0) = *(undefined4 *)(param_1 + 0x90);
      *(undefined4 *)(param_1 + 0xd4) = *(undefined4 *)(param_1 + 0x94);
      *(undefined4 *)(param_1 + 0xd8) = *(undefined4 *)(param_1 + 0x98);
      *(undefined4 *)(param_1 + 0xdc) = *(undefined4 *)(param_1 + 0x9c);
      *(undefined4 *)(param_1 + 0xe0) = *(undefined4 *)(param_1 + 0xa0);
      *(undefined4 *)(param_1 + 0xe4) = *(undefined4 *)(param_1 + 0xa4);
      *(undefined4 *)(param_1 + 0xe8) = *(undefined4 *)(param_1 + 0xa8);
      *(undefined4 *)(param_1 + 0xec) = *(undefined4 *)(param_1 + 0xac);
      *(undefined4 *)(param_1 + 0xf0) = *(undefined4 *)(param_1 + 0xb0);
      *(undefined4 *)(param_1 + 0xf4) = *(undefined4 *)(param_1 + 0xb4);
      *(undefined4 *)(param_1 + 0xf8) = *(undefined4 *)(param_1 + 0xb8);
      *(undefined4 *)(param_1 + 0xfc) = *(undefined4 *)(param_1 + 0xbc);
      *(undefined4 *)(param_1 + 0x100) = *(undefined4 *)(param_1 + 0xc0);
      *(undefined4 *)(param_1 + 0x104) = *(undefined4 *)(param_1 + 0xc4);
    }
    func_0x0c596e18(param_1 + 0x60,0,0x68);
    uStack_f8 = 0;
    uStack_f4 = 0;
    uStack_f0 = 0;
    uStack_ec = 0;
    FUN_0ca61a5c(2,&uStack_f8);
    *(undefined4 *)(param_1 + 0x80) = uStack_f8;
    *(undefined4 *)(param_1 + 0x84) = uStack_f4;
    FUN_0c5c7a74(param_1);
    if (*(int *)(param_1 + 0x2c) != 0) {
      iVar2 = FUN_0caf678c(*(int *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x104),
                           *(undefined4 *)(param_1 + 200),*(undefined4 *)(param_1 + 0xcc),
                           *(undefined4 *)(param_1 + 0xd0),*(undefined4 *)(param_1 + 0xd4),
                           *(undefined4 *)(param_1 + 0xd8),*(undefined4 *)(param_1 + 0xdc),
                           *(undefined4 *)(param_1 + 0xe0),*(undefined4 *)(param_1 + 0xe4),
                           *(undefined4 *)(param_1 + 0xe8),*(undefined4 *)(param_1 + 0xec),
                           *(undefined4 *)(param_1 + 0xf0),*(undefined4 *)(param_1 + 0xf4),
                           *(undefined4 *)(param_1 + 0xf8),*(undefined4 *)(param_1 + 0xfc),
                           *(undefined4 *)(param_1 + 0x100),*(undefined4 *)(param_1 + 0x104));
      uStack_f8 = 0;
      uStack_f4 = 0;
      uStack_f0 = 0;
      uStack_ec = 0;
      FUN_0ca61a5c(1,&uStack_f8);
      uVar16 = uStack_f4;
      uVar4 = uStack_f8;
      FUN_0ca9d35c(*(undefined4 *)(param_1 + 0xf8));
      FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x100));
      FUN_0ca9d35c(*(undefined4 *)(param_1 + 0xfc));
      uVar11 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0xf0));
      uVar12 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0xec));
      uVar13 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0xe8));
      uVar14 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0xe4));
      uVar15 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0xe0));
      uVar3 = *(undefined4 *)(param_1 + 0xd8);
      uVar5 = *(undefined4 *)(param_1 + 0xdc);
      uVar7 = *(undefined4 *)(param_1 + 0xd0);
      uVar9 = *(undefined4 *)(param_1 + 0xd4);
      uVar8 = *(undefined4 *)(param_1 + 200);
      uVar10 = *(undefined4 *)(param_1 + 0xcc);
      FUN_0ca4ef40(6,0,0x2cc3ae2c,0x2cc3aac8,uVar4,uVar16,uVar8,uVar10,uVar7,uVar9,uVar3,uVar5,
                   uVar15,uVar14,uVar13,uVar12,uVar11);
      if (iVar2 != 0) {
        FUN_0ca4ef40(3,0,0x2cc3aba0,0x2cc3aac8,iVar2,uVar16,uVar8,uVar10,uVar7,uVar9,uVar3,uVar5,
                     uVar15,uVar14,uVar13,uVar12);
      }
      if (*(char *)(param_1 + 0x78) != '\0') {
        if (*(int *)(param_1 + 0x34) != 0) {
          FUN_0c54f3e8(param_1);
          *(undefined4 *)(param_1 + 0x34) = 0;
        }
        if (*(char *)(param_1 + 0x39) == '\0') {
          uVar4 = FUN_0c561704(*(undefined2 *)(param_1 + 0x48));
          FUN_0ca4ef40(6,0,0x2cc3adf4,0x2cc3aac8,*(undefined2 *)(param_1 + 0x48),uVar4,0x2e9,uVar10,
                       uVar7,uVar9,uVar3,uVar5,uVar15);
          FUN_0c54f0a8(param_1,0x2ce0a7f0,0,0,uVar4);
          *(undefined4 *)(param_1 + 0x3c) = uVar4;
          *(undefined1 *)(param_1 + 0x39) = 1;
        }
      }
      if (*(char *)(param_1 + 0x7a) != '\0') {
        FUN_0c54f0a8(param_1,0x2cd93e1c,1,0,0);
      }
      uStack_f8 = 0;
      uStack_f4 = 0;
      uStack_f0 = 0;
      uStack_ec = 0;
      FUN_0ca61a5c(2,&uStack_f8);
      *(undefined4 *)(param_1 + 0x80) = uStack_f8;
      *(undefined4 *)(param_1 + 0x84) = uStack_f4;
      return;
    }
    break;
  case '\x1c':
    if (param_2[0xb] != '\x01') {
      FUN_0ca4ef40(3,0,0x2cc3aec4,0x2cc3aac8,param_2[0xb]);
      return;
    }
    FUN_0c5c8298();
    uVar6 = (uint)*(ushort *)(param_2 + 8);
    iVar2 = FUN_0c924c18(uVar6,1);
    if (iVar2 == 0) {
      if (*(char *)(param_1 + 0x39) != '\0') {
        FUN_0c54f124(param_1,0x2ce0a7f0,0,*(undefined4 *)(param_1 + 0x3c));
        *(undefined1 *)(param_1 + 0x39) = 0;
        *(undefined4 *)(param_1 + 0x3c) = 0xffffffff;
      }
      *(undefined1 *)(param_1 + 0x78) = 0;
      uStack_30 = uVar6;
      FUN_0ca4ef40(6,0,0x2cc3ada4,0x2cc3aac8);
      return;
    }
    if (*(int *)(param_1 + 0x2c) == 0) {
      if (*(int *)(param_1 + 0x28) == 0) {
        return;
      }
      iVar2 = FUN_0c561704(uVar6);
      cVar1 = *(char *)(param_1 + 0x39);
    }
    else {
      iVar2 = FUN_0c561704(uVar6);
      cVar1 = *(char *)(param_1 + 0x39);
    }
    if (cVar1 != '\0') {
      if (iVar2 == *(int *)(param_1 + 0x3c)) goto LAB_0c5c83d4;
      FUN_0c54f124(param_1,0x2ce0a7f0,0);
    }
    uStack_30 = iVar2;
    FUN_0c54f0a8(param_1,0x2ce0a7f0,0);
    *(int *)(param_1 + 0x3c) = iVar2;
    *(undefined1 *)(param_1 + 0x39) = 1;
LAB_0c5c83d4:
    *(undefined1 *)(param_1 + 0x78) = 1;
    uStack_28 = 0;
    puStack_24 = (undefined4 *)0x0;
    uStack_20 = 0;
    FUN_0ca61a5c(2,&uStack_28);
    uStack_2c = *(undefined4 *)(param_1 + 0x3c);
    *(ulonglong *)(param_1 + 0x80) = CONCAT44(puStack_24,uStack_28);
    uStack_30 = uVar6;
    FUN_0ca4ef40(6,0,0x2cc3adc8,0x2cc3aac8);
    return;
  }
  return;
}


