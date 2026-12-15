// FUN_0c6d9c28 @ 0xc6d9c28  (thumb)

void FUN_0c6d9c28(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 extraout_r1;
  undefined4 uVar6;
  byte bVar7;
  char *pcVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined4 uVar11;
  uint uStack_55c;
  uint auStack_558 [7];
  byte abStack_53a [2];
  uint uStack_538;
  char cStack_534;
  char cStack_533;
  char acStack_432 [41];
  byte bStack_409;
  byte bStack_408;
  byte bStack_407;
  uint uStack_32c;
  undefined1 auStack_230 [384];
  undefined8 uStack_b0;
  int iStack_a8;
  char cStack_a4;
  
  iVar2 = FUN_0c6e22b4(param_1,auStack_230);
  if (iVar2 != 0) goto LAB_0c6d9c4e;
  if (iStack_a8 == 0x79) {
    iVar2 = FUN_0c6e00c8();
    if (iVar2 == 0) goto LAB_0c6d9c4e;
    FUN_0c6e2db8(iVar2,0);
    func_0x0c596e18(&uStack_538,0,0x108);
    iVar5 = FUN_0c987314(iVar2,0x2cc4ae1c,&uStack_538);
    if (iVar5 == 0) {
      auStack_558[0] = 0x200;
      iVar5 = FUN_0c987530(iVar2,0,0x2cdd2da4,0xe,acStack_432 + 2,auStack_558);
      if ((((iVar5 == 0) && (1 < auStack_558[0])) && (acStack_432[auStack_558[0]] == -0x70)) &&
         (acStack_432[auStack_558[0] + 1] == '\0')) {
        auStack_558[0] = 0x200;
        iVar5 = FUN_0c987530(iVar2,0,0x2cdd2d94,0xe,acStack_432 + 2,auStack_558);
        FUN_0c9874c0(iVar2,0);
        if (((iVar5 == 0) && (1 < auStack_558[0])) &&
           ((acStack_432[auStack_558[0]] == -0x70 &&
            ((acStack_432[auStack_558[0] + 1] == '\0' && (0x29 < auStack_558[0])))))) {
          uVar3 = (uint)bStack_407 << 0x10 | (uint)bStack_408 << 8 | (uint)bStack_409 |
                  ((int)((uint)bStack_407 << 0x18) >> 0x1f) << 0x18;
          uVar11 = 0x2cdd2db4;
          uVar6 = 0x2cc6f604;
LAB_0c6d9e7c:
          FUN_0ca4ef40(6,0,uVar6,0x2cc6f468,uVar11,uVar3);
          FUN_0c6e2db8(iVar2,0x4c0);
          if (-1 < (int)uVar3) {
            *(uint *)(param_1 + 0x48) = uVar3;
            *(undefined1 *)(param_1 + 0x4c) = 1;
            uVar9 = FUN_0ca9d338((int)uVar3 % 100,extraout_r1,uVar3 * 0x51eb851f);
            uVar9 = FUN_0ca9d40c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0x47ae147b,0x3f847ae1);
            uVar10 = FUN_0ca9d338((int)uVar3 / 100);
            uVar9 = FUN_0ca9d0a0((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar10,
                                 (int)((ulonglong)uVar10 >> 0x20));
            iVar2 = FUN_0ca9d8dc((undefined4)uStack_b0,uStack_b0._4_4_,(int)uVar9,
                                 (int)((ulonglong)uVar9 >> 0x20));
            if (iVar2 != 0) {
              return;
            }
            uStack_b0 = uVar9;
            FUN_0c6e1ec8(param_1,auStack_230);
            *(undefined1 *)(param_1 + 0x4d) = 1;
            return;
          }
          goto LAB_0c6d9c4e;
        }
        FUN_0ca4ef40(3,0,0x2cc6f5e0,0x2cc6f468,0x2cdd2db4);
      }
      else {
        FUN_0ca4ef40(3,0,0x2cc6f5b8,0x2cc6f468,0x2cdd2db4);
        FUN_0c9874c0(iVar2,0);
      }
    }
    else {
      FUN_0ca4ef40(3,0,0x2cc6f584,0x2cc6f468,0x2cdd2db4);
    }
LAB_0c6d9d6c:
    FUN_0c6e2db8(iVar2,0x4c0);
    goto LAB_0c6d9c4e;
  }
  if (((cStack_a4 == '\0') || (cStack_a4 != '\x01')) || (iVar2 = FUN_0c6e00c8(), iVar2 == 0))
  goto LAB_0c6d9c4e;
  uVar3 = func_0x0c5975d8(param_1);
  if ((0x41 < uVar3) || (uVar4 = FUN_0c6e4698(param_1,auStack_558,0x20), uVar4 != uVar3 >> 1))
  goto LAB_0c6d9c4e;
  pcVar8 = acStack_432 + 2;
  FUN_0c6e2db8(iVar2,0);
  func_0x0c596e18(pcVar8,0,0x108);
  iVar5 = FUN_0c9873d0(iVar2,0x2cc4ae1c,auStack_558,uVar4,pcVar8);
  if (iVar5 != 0) {
    FUN_0ca4ef40(3,0,0x2cc6f628,0x2cc6f468,0x2cdd2d84);
    goto LAB_0c6d9d6c;
  }
  if (((uStack_32c < 2) || (acStack_432[uStack_32c + 1] != -0x70)) || (pcVar8[uStack_32c] != '\0'))
  {
    FUN_0ca4ef40(3,0,0x2cc6f654,0x2cc6f468,0x2cdd2d84);
    FUN_0c9874c0(iVar2,acStack_432[2]);
    FUN_0c6e2db8(iVar2,0x4c0);
    goto LAB_0c6d9c4e;
  }
  uStack_55c = 0x40;
  iVar5 = FUN_0c987530(iVar2,acStack_432[2],0x2cdd2dc4,5,&uStack_538,&uStack_55c);
  FUN_0c9874c0(iVar2,acStack_432[2]);
  if (iVar5 != 0) {
    FUN_0ca4ef40(3,0,0x2cc6f680,0x2cc6f468,0x2cdd2d84);
    FUN_0c6e2db8(iVar2,0x4c0);
    goto LAB_0c6d9c4e;
  }
  if (uStack_55c == 6) {
    if ((cStack_534 == -0x70) && (cStack_533 == '\0')) {
      uVar3 = uStack_538 << 0x18 | (uStack_538 >> 8 & 0xff) << 0x10 |
              (uStack_538 >> 0x10 & 0xff) << 8 | uStack_538 >> 0x18;
      uVar11 = 0x2cdd2d84;
      uVar6 = 0x2cc6f6ac;
      goto LAB_0c6d9e7c;
    }
LAB_0c6d9e4e:
    bVar1 = abStack_53a[uStack_55c];
    bVar7 = abStack_53a[uStack_55c + 1];
  }
  else {
    if (1 < uStack_55c) goto LAB_0c6d9e4e;
    bVar7 = 0;
    bVar1 = 0;
  }
  FUN_0ca4ef40(3,0,0x2cc6f6cc,0x2cc6f468,0x2cdd2d84,uStack_55c,bVar1,bVar7);
  FUN_0c6e2db8(iVar2,0x4c0);
LAB_0c6d9c4e:
  *(undefined1 *)(param_1 + 0x4c) = 0;
  return;
}


