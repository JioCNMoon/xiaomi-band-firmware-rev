// FUN_0c83bdca @ 0xc83bdca  (thumb)

void FUN_0c83bdca(void)

{
  undefined4 *puVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 0xac) = *(undefined4 *)(unaff_r7 + 0xac);
  *(undefined4 *)(unaff_r7 + 0xa8) = *(undefined4 *)(unaff_r7 + 0x98);
  *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x90);
  *(undefined4 *)(unaff_r7 + 0xa0) = *(undefined4 *)(unaff_r7 + 0x8c);
  puVar1 = (undefined4 *)(unaff_r7 + -0xc0);
  func_0x0c596e18(puVar1,0,0x160);
  if ((iRam20115d50 != 0) && (*(int *)(iRam20115d50 + 0x60) != 0)) {
    iVar4 = (**(code **)(*(int *)(iRam20115d50 + 0x60) + 0x34))();
    iVar3 = iRam20115d50;
    if (iVar4 == 0) {
      *(undefined4 *)(unaff_r7 + -200) = 0x2cdeed4c;
      FUN_0ca4ef40(3,0,0x2ccb424c,0x2ccbb310);
    }
    else {
      sVar2 = *(short *)(iVar4 + 10);
      *puVar1 = 0xc050a;
      *(short *)(unaff_r7 + -0xb4) = sVar2;
      *(undefined2 *)(unaff_r7 + -0xb8) = 4;
      if (iVar3 == 0) goto LAB_0c83b978;
      if (sVar2 != 0) {
        *(int *)(iVar3 + 0xc) = iVar4 + 0xc;
        *(int *)(iVar3 + 0x10) = iVar4 + 0x2d;
        if (1 < *(ushort *)(iVar4 + 10)) {
          *(int *)(iVar3 + 0x14) = iVar4 + 0x6e;
          *(int *)(iVar3 + 0x18) = iVar4 + 0x8f;
          if (2 < *(ushort *)(iVar4 + 10)) {
            *(int *)(iVar3 + 0x1c) = iVar4 + 0xd0;
            *(int *)(iVar3 + 0x20) = iVar4 + 0xf1;
            if (3 < *(ushort *)(iVar4 + 10)) {
              *(int *)(iVar3 + 0x24) = iVar4 + 0x132;
              *(int *)(iVar3 + 0x28) = iVar4 + 0x153;
              if (4 < *(ushort *)(iVar4 + 10)) {
                *(int *)(iVar3 + 0x2c) = iVar4 + 0x194;
                *(int *)(iVar3 + 0x30) = iVar4 + 0x1b5;
                if (5 < *(ushort *)(iVar4 + 10)) {
                  *(int *)(iVar3 + 0x34) = iVar4 + 0x1f6;
                  *(int *)(iVar3 + 0x38) = iVar4 + 0x217;
                  if (6 < *(ushort *)(iVar4 + 10)) {
                    *(int *)(iVar3 + 0x3c) = iVar4 + 600;
                    *(int *)(iVar3 + 0x40) = iVar4 + 0x279;
                    if (7 < *(ushort *)(iVar4 + 10)) {
                      *(int *)(iVar3 + 0x44) = iVar4 + 0x2ba;
                      *(int *)(iVar3 + 0x48) = iVar4 + 0x2db;
                      if (8 < *(ushort *)(iVar4 + 10)) {
                        *(int *)(iVar3 + 0x4c) = iVar4 + 0x31c;
                        *(int *)(iVar3 + 0x50) = iVar4 + 0x33d;
                        if (9 < *(ushort *)(iVar4 + 10)) {
                          *(int *)(iVar3 + 0x54) = iVar4 + 0x37e;
                          *(int *)(iVar3 + 0x58) = iVar4 + 0x39f;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      *(int *)(unaff_r7 + -0xb0) = iVar3 + 0xc;
      FUN_0c8ee6ac(puVar1,0);
      *(undefined4 *)(unaff_r7 + -200) = 0x2cdeed4c;
      FUN_0ca4ef40(6,0,0x2ccb426c,0x2ccbb310);
    }
    return;
  }
LAB_0c83b978:
  *(undefined4 *)(unaff_r7 + -200) = 0x2cdeed4c;
  FUN_0ca4ef40(3,0,0x2cc59358,0x2ccbb310);
  return;
}


