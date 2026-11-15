//  @ 0xc34a030  (thumb)

void FUN_0c34a030(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  uint uStack_38;
  int iStack_34;
  
  func_0x0c03b094(4,&uStack_38);
  if ((cRam200d5611 == '\0') ||
     (iVar4 = *(int *)(param_1 + 0x2c) +
              (uint)CARRY4(*(uint *)(param_1 + 0x38),*(uint *)(param_1 + 0x28)),
     bVar8 = *(uint *)(param_1 + 0x38) + *(uint *)(param_1 + 0x28) < uStack_38,
     (int)((iVar4 - iStack_34) - (uint)bVar8) < 0 !=
     (SBORROW4(iVar4,iStack_34) != SBORROW4(iVar4 - iStack_34,(uint)bVar8)))) {
LAB_0c34a0c2:
    iVar4 = FUN_0c3413d0(7);
    if (iVar4 != 0) {
      func_0x0c06b0e8(7,0x2c703c55,*(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x3c),
                      uStack_38 - *(uint *)(param_1 + 0x28),
                      (iStack_34 - *(int *)(param_1 + 0x2c)) -
                      (uint)(uStack_38 < *(uint *)(param_1 + 0x28)));
    }
    func_0x0c070790(param_1);
    func_0x0c3398b8(iRam200d5618);
    iRam200d5618 = 0;
    cRam200d5611 = '\0';
  }
  else {
    while( true ) {
      uVar7 = *(uint *)(param_1 + 0x40);
      uVar6 = *(uint *)(param_1 + 0x44);
      if (uVar6 <= uVar7) break;
      iVar4 = FUN_0c345174(param_1);
      if ((iVar4 == 0) || (*(char *)(iVar4 + 0x14) != '\x02')) {
        iVar4 = FUN_0c3413d0(7);
        if (iVar4 != 0) {
          uVar1 = 7;
          iVar4 = 0x2c704f76;
          uVar3 = 0x2c703bb2;
LAB_0c34a0be:
          func_0x0c06b0e8(uVar1,uVar3,iVar4);
        }
        goto LAB_0c34a0c2;
      }
      if (1 < uRam200ad7d2) goto LAB_0c34a074;
      uVar6 = uVar6 - uVar7;
      uVar5 = (uint)*(ushort *)(iVar4 + 0xc);
      if (uVar6 <= *(ushort *)(iVar4 + 0xc)) {
        uVar5 = uVar6;
      }
      func_0x0c4349c0(param_1 + 0x48 + uVar7,*(undefined1 *)(param_1 + 0x3c));
      iVar4 = (**(code **)(iRam200d55f0 + 0x14))
                        (*(undefined4 *)(iVar4 + 8),param_1 + 8,
                         *(int *)(param_1 + 0x40) + param_1 + 0x48,uVar5 & 0xffff);
      uRam200ad7d2 = uRam200ad7d2 + 1;
      iVar2 = FUN_0c3413d0(7);
      if (iVar2 != 0) {
        func_0x0c06b0e8(7,0x2c703bdf,*(undefined4 *)(param_1 + 0x3c),uRam200ad7d2);
      }
      if (iVar4 != 0) {
        iVar2 = FUN_0c3413d0(3);
        if (iVar2 != 0) {
          uVar1 = 3;
          uVar3 = 0x2c703c24;
          goto LAB_0c34a0be;
        }
        goto LAB_0c34a0c2;
      }
      *(uint *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + uVar5;
      *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
    }
    *(undefined4 *)(param_1 + 0x40) = 0;
LAB_0c34a074:
    if (iRam200d5618 == 0) {
      iVar4 = func_0x0c0653c0();
      iRam200d5618 = func_0x0c339864(iVar4 % 5 + 10,1,&UNK_0c3ca031,param_1);
    }
  }
  return;
}


