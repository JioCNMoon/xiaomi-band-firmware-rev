//  @ 0xc349d9c  (thumb)

void FUN_0c349d9c(int param_1)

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
  if ((cRam200d5610 == '\0') ||
     (iVar4 = *(int *)(param_1 + 0x14) +
              (uint)CARRY4(*(uint *)(param_1 + 0x20),*(uint *)(param_1 + 0x10)),
     bVar8 = *(uint *)(param_1 + 0x20) + *(uint *)(param_1 + 0x10) < uStack_38,
     (int)((iVar4 - iStack_34) - (uint)bVar8) < 0 !=
     (SBORROW4(iVar4,iStack_34) != SBORROW4(iVar4 - iStack_34,(uint)bVar8)))) {
LAB_0c349e34:
    iVar4 = FUN_0c3413d0(7);
    if (iVar4 != 0) {
      func_0x0c06b0e8(7,0x2c703a80,*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x24),
                      uStack_38 - *(uint *)(param_1 + 0x10),
                      (iStack_34 - *(int *)(param_1 + 0x14)) -
                      (uint)(uStack_38 < *(uint *)(param_1 + 0x10)));
    }
    func_0x0c070790(param_1);
    func_0x0c3398b8(iRam200d5614);
    iRam200d5614 = 0;
    cRam200d5610 = '\0';
  }
  else {
    while( true ) {
      uVar7 = *(uint *)(param_1 + 0x28);
      uVar6 = *(uint *)(param_1 + 0x2c);
      if (uVar6 <= uVar7) break;
      iVar4 = FUN_0c345148(param_1);
      if ((iVar4 == 0) || (*(char *)(iVar4 + 0x10) != '\x02')) {
        iVar4 = FUN_0c3413d0(7);
        if (iVar4 != 0) {
          uVar1 = 7;
          iVar4 = 0x2c704cbf;
          uVar3 = 0x2c7039e1;
LAB_0c349e30:
          func_0x0c06b0e8(uVar1,uVar3,iVar4);
        }
        goto LAB_0c349e34;
      }
      if (4 < uRam200ad7d0) goto LAB_0c349de8;
      uVar6 = uVar6 - uVar7;
      uVar5 = (uint)*(ushort *)(iVar4 + 8);
      if (uVar6 <= *(ushort *)(iVar4 + 8)) {
        uVar5 = uVar6;
      }
      func_0x0c4349c0(param_1 + 0x30 + uVar7,*(undefined1 *)(param_1 + 0x24));
      iVar4 = (**(code **)(iRam200d55f8 + 0x24))
                        (uRam200d55f4,param_1,*(undefined4 *)(param_1 + 8),
                         param_1 + 0x30 + *(int *)(param_1 + 0x28),uVar5);
      uRam200ad7d0 = uRam200ad7d0 + 1;
      iVar2 = FUN_0c3413d0(7);
      if (iVar2 != 0) {
        func_0x0c06b0e8(7,0x2c703a0e,*(undefined4 *)(param_1 + 0x24),uRam200ad7d0);
      }
      if (iVar4 != 0) {
        iVar2 = FUN_0c3413d0(3);
        if (iVar2 != 0) {
          uVar1 = 3;
          uVar3 = 0x2c703a51;
          goto LAB_0c349e30;
        }
        goto LAB_0c349e34;
      }
      *(uint *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + uVar5;
      *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
    }
    *(undefined4 *)(param_1 + 0x28) = 0;
LAB_0c349de8:
    if (iRam200d5614 == 0) {
      iVar4 = func_0x0c0653c0();
      iRam200d5614 = func_0x0c339864(iVar4 % 5 + 10,1,&UNK_0c3c9d9d,param_1);
    }
  }
  return;
}


