// FUN_0c63780c @ 0xc63780c  (thumb)

void FUN_0c63780c(void)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  byte *pbVar4;
  undefined1 auStack_3c [6];
  undefined2 uStack_36;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_1c;
  
  iVar1 = FUN_0c633804();
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4f010,0x2cc4e0d8,0x2cdc8c28);
  }
  else {
    iVar1 = FUN_0c62ed84();
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cc4e8b0,0x2cc4e0d8,0x2cdc8c28);
    }
    else if ((((*(char *)(iVar1 + 0x105) != '\0') && (*(int *)(iVar1 + 0x120) != -1)) &&
             (*(int *)(iVar1 + 0x114) != -1)) && (*(int *)(iVar1 + 0x110) != -1)) {
      iVar1 = FUN_0c6336e0();
      if (iVar1 == 0) {
        func_0x0c596e18(auStack_3c,0,0x2c);
        uStack_36 = 0x53;
        uStack_30 = 0x55;
        uStack_28 = 0xc871e21;
        uStack_1c = 0xc871e51;
        (*pcRam200eae98)(auStack_3c);
        return;
      }
      uVar2 = FUN_0c6336e0();
      if (pbRam201066dc == (byte *)0x0) {
        uStack_30 = 0x2cdc7bb4;
        FUN_0ca4ef40(3,0,0x2cc4efdc,0x2cc4e0d8);
      }
      else {
        if (*pbRam201066dc != 7) {
          uStack_2c = *(undefined4 *)((uint)*pbRam201066dc * 0x10 + 0x2cdc7cd4);
          uStack_30 = 0x2cdc7bb4;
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
              uStack_30 = 0x2cdc7bfc;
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
              uStack_2c = 0x2cc4f170;
              uStack_28 = 0;
              uStack_30 = 0x2cdc7bb4;
              FUN_0ca4ef40(6,0,0x2cc4f0e0,0x2cc4e0d8);
                    /* WARNING: Could not recover jumptable at 0x0c62f500. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (**(code **)((uint)*pbRam201066dc * 0x10 + 0x2cdc7cd8))
                        (uVar2,*(undefined4 *)(pbRam201066dc + 8));
              return;
            }
            do {
              if (*(int *)(pbVar4 + 0xc) < 0) {
                uStack_30 = 0x2cdc7bfc;
                FUN_0ca4ef40(4,0,0x2cc4f10c,0x2cc4e0d8);
                goto LAB_0c62f4c0;
              }
              FUN_0c62ec24();
              pbVar4 = pbRam201066dc;
              iVar1 = *(int *)(pbRam201066dc + 0xc);
              *(int *)(pbRam201066dc + 0xc) = iVar1 + -1;
            } while (*(int *)((uint)pbVar4[iVar1 * 8 + 0x10] * 0x10 + 0x2cdc7cdc) == 0);
            uStack_2c = *(undefined4 *)((uint)pbVar4[iVar1 * 8 + 0x10] * 0x10 + 0x2cdc7cd4);
            uStack_30 = 0x2cdc7bb4;
            FUN_0ca4ef40(6,0,0x2cc4f074,0x2cc4e0d8);
            (**(code **)((uint)pbVar4[iVar1 * 8 + 0x10] * 0x10 + 0x2cdc7cdc))(uVar2,0);
            pbVar4 = pbRam201066dc;
          } while( true );
        }
        uStack_30 = 0x2cdc7bb4;
        FUN_0ca4ef40(6,0,0x2cc4f150,0x2cc4e0d8);
      }
      return;
    }
  }
  FUN_0ca4ef40(3,0,0x2cc50f08,0x2cc4e0d8,0x2cdc8c44);
  return;
}


