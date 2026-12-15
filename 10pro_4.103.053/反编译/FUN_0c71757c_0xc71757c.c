// FUN_0c71757c @ 0xc71757c  (thumb)

void FUN_0c71757c(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int aiStack_4c [10];
  
  uVar1 = FUN_0c8fff2c();
  if (bRam2010a72c != uVar1) {
    FUN_0c713578();
    FUN_0ca4ef40(6,0,0x2cc7d20c,0x2cc452d0,0x2cdd6ab8,
                 *(undefined4 *)((uint)bRam2010a72c * 4 + 0x2cdd6ad0),
                 *(undefined4 *)(uVar1 * 4 + 0x2cdd6ad0));
    bRam2010a72c = (byte)uVar1;
    if ((uVar1 != 0) && (iVar2 = FUN_0c71861c(), 0 < iVar2)) {
      if (uVar1 == 2) {
        iVar6 = 0;
        do {
          iVar3 = FUN_0c7188a0(iVar6,aiStack_4c);
          if (iVar3 == 0) {
            if ((aiStack_4c[0] == 0) ||
               (iVar3 = func_0x0c597140(aiStack_4c[0],0x2cc7d148), iVar3 == 0)) {
              iVar4 = (**(code **)(iRam200eb21c + 0xc))(aiStack_4c[0]);
              if (iVar4 == 0) {
                iVar3 = (**(code **)(iRam200eb21c + 0x10))(aiStack_4c[0]);
                if (iVar3 != 0) {
LAB_0c7176d2:
                  FUN_0ca4ef40(6,0,0x2cc7d224,0x2cc452d0,0x2cdd6ab8,aiStack_4c[0]);
                }
              }
              else {
LAB_0c717746:
                FUN_0ca4ef40(6,0,0x2cc7d244,0x2cc452d0,0x2cdd6ab8,aiStack_4c[0]);
                (*pcRam200eb244)(*(undefined2 *)(iVar4 + 0x14),1);
                FUN_0c90efc4((uint)*(ushort *)(iVar4 + 0x14) << 0x10);
                FUN_0c7151a8();
                FUN_0c714a2c();
              }
            }
            else {
              iVar3 = FUN_0c7136fc(aiStack_4c[0]);
              iVar4 = (**(code **)(iRam200eb21c + 0xc))(aiStack_4c[0]);
              if (iVar4 == 0) {
                iVar4 = (**(code **)(iRam200eb21c + 0x10))(aiStack_4c[0]);
                if (iVar4 != 0) goto LAB_0c7176d2;
                if (iVar3 != 0) {
                  FUN_0c71721c(uRam200de536,aiStack_4c);
                }
              }
              else {
                if (iVar3 == 0) goto LAB_0c717746;
                (*pcRam200eb244)(*(undefined2 *)(iVar4 + 0x14),0);
                iVar3 = FUN_0c715098(aiStack_4c[0]);
                if (((iVar3 != 0) && (iVar3 = FUN_0c7151a8(), iVar3 != 0)) &&
                   (iVar5 = func_0x0c597140(*(undefined4 *)(iVar3 + 4),aiStack_4c[0]), iVar5 == 0))
                {
                  FUN_0ca4ef40(6,0,0x2cc7d258,0x2cc452d0,0x2cdd6ab8,aiStack_4c[0]);
                  FUN_0c90efc4((uint)*(ushort *)(iVar4 + 0x14) << 0x10);
                  FUN_0c714a2c(iVar3);
                }
              }
            }
          }
          iVar6 = iVar6 + 1;
        } while (iVar2 != iVar6);
      }
      else {
        iVar6 = 0;
        do {
          iVar3 = FUN_0c7188a0(iVar6,aiStack_4c);
          if (iVar3 != 0) goto LAB_0c717608;
          if (aiStack_4c[0] == 0) {
            iVar3 = (**(code **)(iRam200eb21c + 0xc))();
joined_r0x0c7176f6:
            if (iVar3 == 0) {
              iVar3 = (**(code **)(iRam200eb21c + 0x10))(aiStack_4c[0]);
              if (iVar3 != 0) {
LAB_0c71763e:
                FUN_0ca4ef40(6,0,0x2cc7d224,0x2cc452d0,0x2cdd6ab8,aiStack_4c[0]);
              }
            }
            else {
              FUN_0ca4ef40(6,0,0x2cc7d244,0x2cc452d0,0x2cdd6ab8,aiStack_4c[0]);
              (*pcRam200eb244)(*(undefined2 *)(iVar3 + 0x14),1);
              FUN_0c90efc4((uint)*(ushort *)(iVar3 + 0x14) << 0x10);
              FUN_0c7151a8();
              FUN_0c714a2c();
            }
          }
          else {
            iVar3 = func_0x0c597140(aiStack_4c[0],0x2cc7d148);
            if (iVar3 == 0) {
              iVar3 = (**(code **)(iRam200eb21c + 0xc))(aiStack_4c[0]);
              goto joined_r0x0c7176f6;
            }
            iVar3 = (**(code **)(iRam200eb21c + 0xc))(aiStack_4c[0]);
            if (iVar3 == 0) {
              iVar3 = (**(code **)(iRam200eb21c + 0x10))(aiStack_4c[0]);
              if (iVar3 == 0) {
                FUN_0c71721c(uRam200de536,aiStack_4c);
                goto LAB_0c717608;
              }
              goto LAB_0c71763e;
            }
            (*pcRam200eb244)(*(undefined2 *)(iVar3 + 0x14),0);
          }
LAB_0c717608:
          iVar6 = iVar6 + 1;
        } while (iVar2 != iVar6);
      }
    }
  }
  return;
}


