// dragRate @ 0xc34a044  (thumb)

void dragRate(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  char *in_r3;
  uint uVar6;
  int unaff_r4;
  uint *unaff_r7;
  uint uVar7;
  bool bVar8;
  
  if (*in_r3 != '\0') {
    iVar4 = *(int *)(unaff_r4 + 0x2c) +
            (uint)CARRY4(*(uint *)(unaff_r4 + 0x38),*(uint *)(unaff_r4 + 0x28));
    bVar8 = *(uint *)(unaff_r4 + 0x38) + *(uint *)(unaff_r4 + 0x28) < *unaff_r7;
    uVar6 = unaff_r7[1];
    if ((int)((iVar4 - uVar6) - (uint)bVar8) < 0 ==
        (SBORROW4(iVar4,uVar6) != SBORROW4(iVar4 - uVar6,(uint)bVar8))) {
      do {
        uVar7 = *(uint *)(unaff_r4 + 0x40);
        uVar6 = *(uint *)(unaff_r4 + 0x44);
        if (uVar6 <= uVar7) {
          *(undefined4 *)(unaff_r4 + 0x40) = 0;
LAB_0c34a074:
          if (iRam200d5618 != 0) {
            return;
          }
          iVar4 = func_0x0c0653c0();
          iRam200d5618 = func_0x0c339864(iVar4 % 5 + 10,1,&UNK_0c3ca031);
          return;
        }
        iVar4 = FUN_0c345174();
        if ((iVar4 == 0) || (*(char *)(iVar4 + 0x14) != '\x02')) {
          iVar4 = FUN_0c3413d0(7);
          if (iVar4 != 0) {
            uVar1 = 7;
            iVar4 = 0x2c704f76;
            uVar3 = 0x2c703bb2;
LAB_0c34a0be:
            func_0x0c06b0e8(uVar1,uVar3,iVar4);
          }
          break;
        }
        if (1 < uRam200ad7d2) goto LAB_0c34a074;
        uVar6 = uVar6 - uVar7;
        uVar5 = (uint)*(ushort *)(iVar4 + 0xc);
        if (uVar6 <= *(ushort *)(iVar4 + 0xc)) {
          uVar5 = uVar6;
        }
        func_0x0c4349c0(unaff_r4 + 0x48 + uVar7,*(undefined1 *)(unaff_r4 + 0x3c));
        iVar4 = (**(code **)(iRam200d55f0 + 0x14))
                          (*(undefined4 *)(iVar4 + 8),unaff_r4 + 8,
                           *(int *)(unaff_r4 + 0x40) + unaff_r4 + 0x48,uVar5 & 0xffff);
        uRam200ad7d2 = uRam200ad7d2 + 1;
        iVar2 = FUN_0c3413d0(7);
        if (iVar2 != 0) {
          func_0x0c06b0e8(7,0x2c703bdf,*(undefined4 *)(unaff_r4 + 0x3c),uRam200ad7d2);
        }
        if (iVar4 != 0) {
          iVar2 = FUN_0c3413d0(3);
          if (iVar2 != 0) {
            uVar1 = 3;
            uVar3 = 0x2c703c24;
            goto LAB_0c34a0be;
          }
          break;
        }
        *(uint *)(unaff_r4 + 0x40) = *(int *)(unaff_r4 + 0x40) + uVar5;
        *(int *)(unaff_r4 + 0x3c) = *(int *)(unaff_r4 + 0x3c) + 1;
      } while( true );
    }
  }
  iVar4 = FUN_0c3413d0(7);
  if (iVar4 != 0) {
    func_0x0c06b0e8(7,0x2c703c55,*(undefined4 *)(unaff_r4 + 0x44),*(undefined4 *)(unaff_r4 + 0x3c));
  }
  func_0x0c070790();
  func_0x0c3398b8(iRam200d5618);
  iRam200d5618 = 0;
  uRam200d5611 = 0;
  return;
}


