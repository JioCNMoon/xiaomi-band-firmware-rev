// FUN_0c88e260 @ 0xc88e260  (thumb)

/* WARNING: Possible PIC construction at 0x0c88dcf4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c88e2be: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c88e2fa: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c88e2c2) */
/* WARNING: Removing unreachable block (ram,0x0c88e2c8) */
/* WARNING: Removing unreachable block (ram,0x0c88e2d2) */
/* WARNING: Removing unreachable block (ram,0x0c88e48c) */
/* WARNING: Removing unreachable block (ram,0x0c88e4b8) */
/* WARNING: Removing unreachable block (ram,0x0c88e492) */
/* WARNING: Removing unreachable block (ram,0x0c88e4a2) */
/* WARNING: Removing unreachable block (ram,0x0c88e2da) */
/* WARNING: Removing unreachable block (ram,0x0c88e2e4) */
/* WARNING: Removing unreachable block (ram,0x0c88dcf8) */
/* WARNING: Removing unreachable block (ram,0x0c88e1ac) */
/* WARNING: Removing unreachable block (ram,0x0c88e1be) */
/* WARNING: Removing unreachable block (ram,0x0c88dd02) */
/* WARNING: Removing unreachable block (ram,0x0c88dd14) */
/* WARNING: Removing unreachable block (ram,0x0c88e19a) */
/* WARNING: Removing unreachable block (ram,0x0c88e1aa) */
/* WARNING: Removing unreachable block (ram,0x0c88dd24) */
/* WARNING: Removing unreachable block (ram,0x0c88dd30) */
/* WARNING: Removing unreachable block (ram,0x0c88dd58) */
/* WARNING: Removing unreachable block (ram,0x0c88dd5a) */
/* WARNING: Removing unreachable block (ram,0x0c88ddb2) */
/* WARNING: Removing unreachable block (ram,0x0c88ddb8) */
/* WARNING: Removing unreachable block (ram,0x0c88ddd2) */
/* WARNING: Removing unreachable block (ram,0x0c88df90) */
/* WARNING: Removing unreachable block (ram,0x0c88df9e) */
/* WARNING: Removing unreachable block (ram,0x0c88dfc6) */
/* WARNING: Removing unreachable block (ram,0x0c88dfc8) */
/* WARNING: Removing unreachable block (ram,0x0c88e024) */
/* WARNING: Removing unreachable block (ram,0x0c88e032) */
/* WARNING: Removing unreachable block (ram,0x0c88e0a2) */
/* WARNING: Removing unreachable block (ram,0x0c88e0d0) */
/* WARNING: Removing unreachable block (ram,0x0c88e0d2) */
/* WARNING: Removing unreachable block (ram,0x0c88e12c) */
/* WARNING: Removing unreachable block (ram,0x0c88de22) */
/* WARNING: Removing unreachable block (ram,0x0c88de32) */
/* WARNING: Removing unreachable block (ram,0x0c88de7c) */
/* WARNING: Removing unreachable block (ram,0x0c88de7e) */
/* WARNING: Removing unreachable block (ram,0x0c88dece) */
/* WARNING: Removing unreachable block (ram,0x0c88dedc) */
/* WARNING: Removing unreachable block (ram,0x0c88df0a) */
/* WARNING: Removing unreachable block (ram,0x0c88df0c) */
/* WARNING: Removing unreachable block (ram,0x0c88df6e) */
/* WARNING: Removing unreachable block (ram,0x0c88e2fe) */
/* WARNING: Removing unreachable block (ram,0x0c88e30c) */
/* WARNING: Removing unreachable block (ram,0x0c88e2e6) */
/* WARNING: Removing unreachable block (ram,0x0c88e312) */
/* WARNING: Removing unreachable block (ram,0x0c88e2ee) */
/* WARNING: Removing unreachable block (ram,0x0c596a48) */

void FUN_0c88e260(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_r4;
  bool bVar4;
  undefined8 unaff_d8;
  int iStack_a8;
  int iStack_a4;
  int aiStack_a0 [8];
  undefined *puStack_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_28 = (undefined4)unaff_d8;
  uStack_24 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
  iVar1 = func_0x0c5971f8(param_2);
  iVar2 = func_0x0c596998(param_2);
  if (iVar2 == 7) {
    uVar3 = 0x2cdfa718;
  }
  else if (iVar2 == 0x1b) {
    uStack_2c = uStack_28;
    uStack_28 = uStack_24;
    uStack_24 = unaff_r4;
    func_0x0c5971f8();
    func_0x0c596218(param_2);
    uVar3 = 0x2cdfa0b4;
  }
  else {
    if (iVar2 == 0x21) {
      iVar2 = func_0x0c5965c0(iVar1);
      if (*(char *)(iVar1 + 0x88) == '\0') {
        func_0x0c5966b0(iVar1,0xc88d9d5);
        func_0x0c5966b0(iVar1,0xc88d945);
        func_0x0c5966b0(iVar1,0xc88d97d);
        *(undefined4 *)(iVar1 + 0x74) = 0;
        *(undefined4 *)(iVar1 + 0x78) = 0;
        aiStack_a0[0] = iVar1;
        if (iVar2 << 0x1f < 0) {
          *(undefined4 *)(iVar1 + 0x68) = 0;
          *(undefined4 *)(iVar1 + 0x6c) = 0;
          *(undefined4 *)(iVar1 + 0x70) = 0x437f0000;
          func_0x0c595d30(aiStack_a0);
          aiStack_a0[1] = 0xc88d9d5;
          uStack_78 = 0;
          uStack_74 = 0xcf000000;
          uStack_70 = 0x43800000;
          puStack_80 = &UNK_0c38ee7d;
          uStack_6c = 5000;
          FUN_0c38ee18(0x3f733333,0x3eb33333,0,0x3f000000,aiStack_a0);
          func_0x0c597680(aiStack_a0);
          iVar2 = func_0x0c597770();
          if ((iVar2 != 0) && (*(int *)(iVar1 + 0x84) != 0)) {
            func_0x0c5968d0(iVar2,&iStack_a8);
            *(int *)(iVar1 + 0x7c) = iStack_a8 - *(int *)(*(int *)(iVar1 + 0x84) + 0x1c);
            iVar2 = *(int *)(*(int *)(iVar1 + 0x84) + 0x20);
            *(undefined4 *)(iVar1 + 0x74) = 0;
            *(int *)(iVar1 + 0x80) = iStack_a4 - iVar2;
            *(undefined4 *)(iVar1 + 0x78) = 0x437f0000;
            bVar4 = *(char *)(iVar1 + 0x89) == '\0';
            func_0x0c595d30(aiStack_a0);
            uStack_78 = 0;
            puStack_80 = &UNK_0c38ee7d;
            aiStack_a0[1] = 0xc88d97d;
            uStack_74 = 0xcf000000;
            uStack_70 = 0x43800000;
            uStack_6c = 5000;
            aiStack_a0[0] = iVar1;
            FUN_0c38ee18((uint)bVar4 * 0x3f733333 + (uint)!bVar4 * 0x3f70a3d7,0x3f1c28f6,0,
                         0x3f000000,aiStack_a0);
            func_0x0c597680(aiStack_a0);
          }
        }
        else {
          uVar3 = *(undefined4 *)(iVar1 + 0x70);
          func_0x0c595d30(aiStack_a0);
          uStack_70 = 0;
          puStack_80 = &UNK_0c38ee7d;
          uStack_74 = 0xcf000000;
          uStack_6c = 5000;
          aiStack_a0[1] = 0xc88d945;
          uStack_78 = uVar3;
          FUN_0c38ee18(0x3f733333,0x3eb33333,0,0x3f000000,aiStack_a0);
          func_0x0c597680(aiStack_a0);
        }
      }
      return;
    }
    uVar3 = 0x2cdfa718;
  }
  (*(code *)0x2c6bd5)(uVar3,param_2);
  return;
}


