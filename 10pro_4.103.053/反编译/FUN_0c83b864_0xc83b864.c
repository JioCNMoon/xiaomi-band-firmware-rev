// FUN_0c83b864 @ 0xc83b864  (thumb)

void FUN_0c83b864(void)

{
  int iVar1;
  undefined4 auStack_170 [2];
  undefined2 uStack_168;
  short sStack_164;
  int iStack_160;
  
  func_0x0c596e18(auStack_170,0,0x160);
  if ((iRam20115d50 != 0) && (*(int *)(iRam20115d50 + 0x60) != 0)) {
    iVar1 = (**(code **)(*(int *)(iRam20115d50 + 0x60) + 0x34))();
    iStack_160 = iRam20115d50;
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2ccb424c,0x2ccbb310,0x2cdeed4c);
    }
    else {
      sStack_164 = *(short *)(iVar1 + 10);
      auStack_170[0] = 0xc050a;
      uStack_168 = 4;
      if (iRam20115d50 == 0) goto LAB_0c83b978;
      if (sStack_164 != 0) {
        *(int *)(iRam20115d50 + 0xc) = iVar1 + 0xc;
        *(int *)(iStack_160 + 0x10) = iVar1 + 0x2d;
        if (1 < *(ushort *)(iVar1 + 10)) {
          *(int *)(iStack_160 + 0x14) = iVar1 + 0x6e;
          *(int *)(iStack_160 + 0x18) = iVar1 + 0x8f;
          if (2 < *(ushort *)(iVar1 + 10)) {
            *(int *)(iStack_160 + 0x1c) = iVar1 + 0xd0;
            *(int *)(iStack_160 + 0x20) = iVar1 + 0xf1;
            if (3 < *(ushort *)(iVar1 + 10)) {
              *(int *)(iStack_160 + 0x24) = iVar1 + 0x132;
              *(int *)(iStack_160 + 0x28) = iVar1 + 0x153;
              if (4 < *(ushort *)(iVar1 + 10)) {
                *(int *)(iStack_160 + 0x2c) = iVar1 + 0x194;
                *(int *)(iStack_160 + 0x30) = iVar1 + 0x1b5;
                if (5 < *(ushort *)(iVar1 + 10)) {
                  *(int *)(iStack_160 + 0x34) = iVar1 + 0x1f6;
                  *(int *)(iStack_160 + 0x38) = iVar1 + 0x217;
                  if (6 < *(ushort *)(iVar1 + 10)) {
                    *(int *)(iStack_160 + 0x3c) = iVar1 + 600;
                    *(int *)(iStack_160 + 0x40) = iVar1 + 0x279;
                    if (7 < *(ushort *)(iVar1 + 10)) {
                      *(int *)(iStack_160 + 0x44) = iVar1 + 0x2ba;
                      *(int *)(iStack_160 + 0x48) = iVar1 + 0x2db;
                      if (8 < *(ushort *)(iVar1 + 10)) {
                        *(int *)(iStack_160 + 0x4c) = iVar1 + 0x31c;
                        *(int *)(iStack_160 + 0x50) = iVar1 + 0x33d;
                        if (9 < *(ushort *)(iVar1 + 10)) {
                          *(int *)(iStack_160 + 0x54) = iVar1 + 0x37e;
                          *(int *)(iStack_160 + 0x58) = iVar1 + 0x39f;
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
      iStack_160 = iStack_160 + 0xc;
      FUN_0c8ee6ac(auStack_170,0);
      FUN_0ca4ef40(6,0,0x2ccb426c,0x2ccbb310,0x2cdeed4c);
    }
    return;
  }
LAB_0c83b978:
  FUN_0ca4ef40(3,0,0x2cc59358,0x2ccbb310,0x2cdeed4c);
  return;
}


