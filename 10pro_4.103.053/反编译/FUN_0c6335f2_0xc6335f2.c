// FUN_0c6335f2 @ 0xc6335f2  (thumb)

void FUN_0c6335f2(void)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  byte *pbVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  undefined4 uVar7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 *puVar8;
  
  uVar6 = unaff_r7[1];
  unaff_r7[3] = unaff_r7[3];
  unaff_r7[2] = unaff_r7[2];
  puVar8 = unaff_r7 + 1;
  *puVar8 = *unaff_r7;
  iVar1 = FUN_0c633804();
  if (iVar1 == 0) {
    unaff_r7[-0xe] = 0x2cdc8c28;
    FUN_0ca4ef40(3,0,0x2cc4f010,0x2cc4e0d8);
  }
  else {
    iVar1 = FUN_0c62ed84();
    if (iVar1 == 0) {
      unaff_r7[-0xe] = 0x2cdc8c28;
      FUN_0ca4ef40(3,0,0x2cc4e8b0,0x2cc4e0d8);
    }
    else if ((((*(char *)(iVar1 + 0x105) != '\0') && (*(int *)(iVar1 + 0x120) != -1)) &&
             (*(int *)(iVar1 + 0x114) != -1)) && (*(int *)(iVar1 + 0x110) != -1)) {
      iVar1 = FUN_0c6336e0();
      if (iVar1 == 0) {
        func_0x0c596e18(unaff_r7 + -0xb,0,0x2c);
        *(undefined2 *)((int)unaff_r7 + -0x26) = 0x53;
        unaff_r7[-8] = 0x55;
        unaff_r7[-6] = 0xc871e21;
        unaff_r7[-3] = 0xc871e51;
        (*pcRam200eae98)(unaff_r7 + -0xb);
        return;
      }
      uVar2 = FUN_0c6336e0();
      uVar5 = *puVar8;
      uVar7 = unaff_r7[2];
      unaff_r7[3] = unaff_r7[3];
      unaff_r7[2] = unaff_r9;
      *puVar8 = unaff_r8;
      *unaff_r7 = uVar7;
      unaff_r7[-1] = unaff_r6;
      unaff_r7[-2] = uVar6;
      unaff_r7[-3] = uVar5;
      if (pbRam201066dc == (byte *)0x0) {
        unaff_r7[-8] = 0x2cdc7bb4;
        FUN_0ca4ef40(3,0,0x2cc4efdc,0x2cc4e0d8);
      }
      else {
        if (*pbRam201066dc != 7) {
          uVar6 = *(undefined4 *)((uint)*pbRam201066dc * 0x10 + 0x2cdc7cd4);
          unaff_r7[-8] = 0x2cdc7bb4;
          unaff_r7[-7] = uVar6;
          FUN_0ca4ef40(6,0,0x2cc4f074,0x2cc4e0d8);
          pcVar3 = *(code **)((uint)*pbRam201066dc * 0x10 + 0x2cdc7cdc);
          pbVar4 = pbRam201066dc;
          if (pcVar3 != (code *)0x0) {
            (*pcVar3)(uVar2,0);
            pbVar4 = pbRam201066dc;
          }
          do {
            pbRam201066dc = pbVar4;
            if (pbVar4 == (byte *)0x0) {
              unaff_r7[-8] = 0x2cdc7bfc;
              FUN_0ca4ef40(3,0,0x2cc4efdc,0x2cc4e0d8);
LAB_0c62f4c0:
              func_0x0c5972e8(uVar2);
              pbVar4 = pbRam201066dc;
              pbVar4[0] = 7;
              pbVar4[1] = 10;
              pbVar4[8] = 0;
              pbVar4[9] = 0;
              pbVar4[10] = 0;
              pbVar4[0xb] = 0;
              unaff_r7[-7] = 0x2cc4f170;
              unaff_r7[-6] = 0;
              unaff_r7[-8] = 0x2cdc7bb4;
              FUN_0ca4ef40(6,0,0x2cc4f0e0,0x2cc4e0d8);
                    /* WARNING: Could not recover jumptable at 0x0c62f500. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (**(code **)((uint)*pbRam201066dc * 0x10 + 0x2cdc7cd8))
                        (uVar2,*(undefined4 *)(pbRam201066dc + 8));
              return;
            }
            do {
              if (*(int *)(pbVar4 + 0xc) < 0) {
                unaff_r7[-8] = 0x2cdc7bfc;
                FUN_0ca4ef40(4,0,0x2cc4f10c,0x2cc4e0d8);
                goto LAB_0c62f4c0;
              }
              FUN_0c62ec24();
              pbVar4 = pbRam201066dc;
              iVar1 = *(int *)(pbRam201066dc + 0xc);
              *(int *)(pbRam201066dc + 0xc) = iVar1 + -1;
            } while (*(int *)((uint)pbVar4[iVar1 * 8 + 0x10] * 0x10 + 0x2cdc7cdc) == 0);
            uVar6 = *(undefined4 *)((uint)pbVar4[iVar1 * 8 + 0x10] * 0x10 + 0x2cdc7cd4);
            unaff_r7[-8] = 0x2cdc7bb4;
            unaff_r7[-7] = uVar6;
            FUN_0ca4ef40(6,0,0x2cc4f074,0x2cc4e0d8);
            (**(code **)((uint)pbVar4[iVar1 * 8 + 0x10] * 0x10 + 0x2cdc7cdc))(uVar2,0);
            pbVar4 = pbRam201066dc;
          } while( true );
        }
        unaff_r7[-8] = 0x2cdc7bb4;
        FUN_0ca4ef40(6,0,0x2cc4f150,0x2cc4e0d8);
      }
      return;
    }
  }
  unaff_r7[-0xe] = 0x2cdc8c44;
  FUN_0ca4ef40(3,0,0x2cc50f08,0x2cc4e0d8);
  return;
}


