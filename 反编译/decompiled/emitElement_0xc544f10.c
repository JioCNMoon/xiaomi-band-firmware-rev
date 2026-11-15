/* emitElement @ 0xc544f10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void emitElement(void)

{
  short sVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int *unaff_r4;
  undefined1 *puVar14;
  undefined4 *unaff_r5;
  int unaff_r6;
  int in_stack_000000e0;
  undefined1 *puVar15;
  
  func_0x0c130d74(6,uRam0c544f58,uRam0c544f54,uRam0c544f50);
  func_0x0c4c89d4(*unaff_r4,0,0x44b8);
  iVar4 = func_0x0c139090(0x2944);
  piVar10 = _emitElement;
  *_emitElement = iVar4;
  if (iVar4 == 0) {
    func_0x0c130d74(6,uRam0c544f60,uRam0c544f54,uRam0c544f50);
    iVar4 = *piVar10;
  }
  func_0x0c4c89d4(iVar4,0,0x2944);
  iVar4 = func_0x0c139090(0x1982);
  piVar10 = piRam0c544f14;
  *piRam0c544f14 = iVar4;
  if (iVar4 == 0) {
    func_0x0c130d74(6,uRam0c544f5c,uRam0c544f54,uRam0c544f50);
    iVar4 = *piVar10;
  }
  func_0x0c4c89d4(iVar4,0,0x1982);
  if (unaff_r6 == 0) {
    func_0x0c5432dc();
    if (*unaff_r4 == 0) {
      func_0x0c130d74(6,uRam0c544f0c,uRam0c544e94,uRam0c544ebc);
    }
    else {
      iVar4 = func_0x0c54314c(uRam0c544eac,*unaff_r4 + 8,1);
      iVar5 = func_0x0c54314c(uRam0c544eb0,*unaff_r4 + 9,1);
      iVar6 = func_0x0c54314c(uRam0c544eb4,*unaff_r4 + 0x198c,1);
      iVar7 = func_0x0c54314c(uRam0c544e8c,*unaff_r4 + 10,0x1982);
      iVar8 = func_0x0c54314c(uRam0c544e9c,*unaff_r4 + 0x1b78,0x2940);
      iVar9 = func_0x0c54314c(uRam0c544eb8,*unaff_r5,0x2c);
      func_0x0c130d74(6,uRam0c544ec0,uRam0c544e94,uRam0c544ebc);
      func_0x0c130d74(6,uRam0c544ec4,uRam0c544e94,uRam0c544ebc);
      if (((((iVar4 != 0 || iVar5 != 0) || iVar6 != 0) || iVar7 != 0) || iVar8 != 0) || iVar9 != 0)
      {
        func_0x0c4c89d4(*unaff_r4);
      }
    }
  }
  else {
    func_0x0c543254();
    func_0x0c5431d4();
    if (*unaff_r4 == 0) {
      func_0x0c130d74(6,uRam0c544f0c,uRam0c544e94,uRam0c544e90);
    }
    else {
      func_0x0c542ffc(uRam0c544e8c,*unaff_r4 + 10,0x1982);
      func_0x0c130d74(6,uRam0c544e98,uRam0c544e94,uRam0c544e90);
    }
    if (*unaff_r4 != 0) {
      func_0x0c542ffc(uRam0c544e9c,*unaff_r4 + 0x1b78,0x2940);
      func_0x0c130d74(6,uRam0c544e98,uRam0c544e94,uRam0c544ea0);
      func_0x0c543b78();
      iVar4 = func_0x0c54349c();
      iVar4 = *(int *)(iVar4 + 4);
      uVar11 = uRam0c544e94;
      uVar13 = uRam0c544ea4;
      iVar5 = iRam0c544ec8;
      uVar3 = uRam0c544ecc;
      goto joined_r0x0c544d2c;
    }
    func_0x0c130d74(6,uRam0c544f0c,uRam0c544e94,uRam0c544ea0);
  }
  func_0x0c543b78();
  iVar4 = func_0x0c54349c();
  iVar4 = *(int *)(iVar4 + 4);
  uVar11 = uRam0c544e94;
  uVar13 = uRam0c544ea4;
  iVar5 = iRam0c544ec8;
  uVar3 = uRam0c544ecc;
joined_r0x0c544d2c:
  uRam0c544e94 = uVar11;
  uRam0c544ea4 = uVar13;
  iRam0c544ec8 = iVar5;
  uRam0c544ecc = uVar3;
  if (iVar4 == 0) {
    func_0x0c130d74(4,uRam0c544ea8,uVar11,uVar13);
  }
  else {
    *(undefined2 *)(iVar5 + 4) = *(undefined2 *)(iVar4 + 200);
    func_0x0c130d74(6,uVar3,uVar11,uVar13);
    uVar11 = *(undefined4 *)(iVar4 + 0xca);
    uVar13 = *(undefined4 *)(iVar4 + 0xd2);
    *(undefined4 *)(iVar5 + 0xc) = *(undefined4 *)(iVar4 + 0xce);
    *(undefined4 *)(iVar5 + 8) = uVar11;
    *(undefined4 *)(iVar5 + 0x10) = uVar13;
    func_0x0c130b0c(iVar5 + 0x18,iVar4 + 0xda,0x20);
    sVar1 = *(short *)(iVar4 + 0x17c);
    *(undefined4 *)(iVar5 + 0x14) = *(undefined4 *)(iVar4 + 0xc4);
    if (sVar1 != 0) {
      uVar11 = *(undefined4 *)(iVar4 + 0x182);
      uVar2 = *(undefined2 *)(iVar4 + 0xd4);
      uVar13 = *(undefined4 *)(iVar4 + 0xd6);
      *(undefined4 *)(iVar5 + 0x78) = *(undefined4 *)(iVar4 + 0x17e);
      *(undefined4 *)(iVar5 + 0x7c) = uVar11;
      *(undefined2 *)(iVar5 + 0x80) = uVar2;
      *(undefined4 *)(iVar5 + 0x82) = uVar13;
    }
    func_0x0c9814a4(0x30,uRam0c544ed0,0);
  }
  uVar11 = puRam0c544ed4[1];
  uVar12 = puRam0c544ed4[2];
  *(undefined4 *)(in_stack_000000e0 + 4) = *puRam0c544ed4;
  *(undefined4 *)(in_stack_000000e0 + 8) = uVar11;
  uVar3 = uRam0c544f18;
  uVar13 = uRam0c544efc;
  uVar11 = uRam0c544ed8;
  *(short *)(in_stack_000000e0 + 0xc) = (short)uVar12;
  puVar15 = (undefined1 *)(in_stack_000000e0 + 4);
  do {
    while( true ) {
      puVar14 = puVar15 + 1;
      iVar4 = func_0x0c9e51ac(10,*puVar15,uVar11,0);
      puVar15 = puVar14;
      if (iVar4 != 0) break;
      func_0x0c130d74(3,uRam0c544edc,uRam0c544e94,uVar13);
      if (puVar14 == (undefined1 *)(in_stack_000000e0 + 0xe)) goto code_r0x0c544dec;
    }
    piVar10 = (int *)func_0x0c4c91f4(uVar3);
    if (piVar10 == (int *)0x0) {
      func_0x0c130d74(3,uRam0c544f00,uRam0c544e94,uRam0c544efc);
      func_0x0c9e51d8(iVar4);
      break;
    }
    *piVar10 = iVar4;
  } while (puVar14 != (undefined1 *)(in_stack_000000e0 + 0xe));
code_r0x0c544dec:
  uVar11 = func_0x0c4c7f24(uRam0c544ee4,uRam0c544ee0,0);
  *puRam0c544ee8 = uVar11;
  func_0x0c4c7bfc();
  func_0x0c9e509c(uRam0c544ef0,uRam0c544eec,0);
  func_0x0c9e509c(uRam0c544ef8,uRam0c544ef4,0);
  func_0x0c54da10();
  return;
}

