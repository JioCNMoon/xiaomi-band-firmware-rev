// FUN_0c1df618 @ 0xc1df618  (thumb)

void FUN_0c1df618(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uStack_6a8;
  char cStack_6a4;
  int aiStack_6a0 [8];
  undefined1 auStack_680 [64];
  undefined1 auStack_640 [64];
  undefined1 auStack_600 [44];
  undefined4 uStack_5d4;
  undefined1 auStack_4b8 [328];
  undefined1 auStack_370 [168];
  int iStack_2c8;
  undefined1 auStack_228 [516];
  
  uVar5 = (uint)(*(byte *)(param_1 + 0x1c) >> 4);
  if (*(byte *)(param_1 + 0x1c) < 0x80) {
    iVar3 = *(int *)(uVar5 * 8 + 0x2cd78a60);
    if (iVar3 == 0) {
      iVar3 = 0x2cbcd990;
    }
  }
  else {
    iVar3 = 0x2cbcd990;
  }
  iVar4 = 0;
  FUN_0ca46938(auStack_680,0x40,0x2cbcd998,0x2cbcd8a0,0x2cc39c0c,iVar3);
  uVar1 = FUN_0c1d9534();
  iVar3 = FUN_0c27ff30(uVar1,auStack_600,auStack_680,0,0);
  if (iVar3 < 0) {
    FUN_0c27f214(auStack_600);
    uVar1 = FUN_0c1d9534();
    iVar3 = FUN_0c280148(uVar1,auStack_600,auStack_680,0x1ed,0);
    if (iVar3 < 0) {
      uVar1 = FUN_0c27b2fc(uStack_5d4);
      FUN_0ca4ef40(3,0,0x2cbcd9a4,0x2cbcb8a4,0x2cbcd8d8,0x2cd789d0,auStack_680,uStack_5d4,uVar1);
    }
    FUN_0c27f214(auStack_600);
    return;
  }
  FUN_0c27f214(auStack_600);
  if (uVar5 != 1) {
    FUN_0c1df584(auStack_680,param_1 + 0x3c);
    return;
  }
  uVar1 = FUN_0c1d9534();
  iVar3 = FUN_0c280380(uVar1,auStack_4b8,auStack_680,0,0);
  if (-1 < iVar3) {
    while (iVar3 = FUN_0c27b7e0(auStack_4b8,&uStack_6a8), iVar3 != -0xfff) {
      if (((cStack_6a4 == '\x01') &&
          (uVar5 = FUN_0ca46938(auStack_640,0x40,0x2cc2c19c,auStack_680,uStack_6a8), uVar5 < 0x40))
         && (iVar3 = func_0x0c597140(auStack_640,param_1 + 0x3c), iVar3 != 0)) {
        uVar1 = FUN_0c1d9534();
        iVar2 = FUN_0c2804f8(uVar1,auStack_370,auStack_640,0);
        iVar3 = iStack_2c8;
        if (iVar2 < 0) {
          FUN_0c27f214(auStack_370);
          iVar3 = 0;
        }
        else {
          FUN_0c27f214(auStack_370);
        }
        if (iVar4 < 3) {
          FUN_0ca4ecfc(auStack_228 + iVar4 * 0x40,auStack_640,0x40);
          aiStack_6a0[iVar4] = iVar3;
          iVar4 = iVar4 + 1;
        }
        else {
          iVar2 = aiStack_6a0[1];
          if (aiStack_6a0[0] <= aiStack_6a0[1]) {
            iVar2 = aiStack_6a0[0];
          }
          uVar5 = (uint)(aiStack_6a0[1] < aiStack_6a0[0]);
          if (aiStack_6a0[2] < iVar2) {
            uVar5 = 2;
            iVar2 = aiStack_6a0[2];
          }
          if (iVar4 != 3) {
            if (aiStack_6a0[3] < iVar2) {
              uVar5 = 3;
              iVar2 = aiStack_6a0[3];
            }
            if (iVar4 != 4) {
              if (aiStack_6a0[4] < iVar2) {
                uVar5 = 4;
                iVar2 = aiStack_6a0[4];
              }
              if (iVar4 != 5) {
                if (aiStack_6a0[5] < iVar2) {
                  uVar5 = 5;
                  iVar2 = aiStack_6a0[5];
                }
                if (iVar4 != 6) {
                  if (aiStack_6a0[6] < iVar2) {
                    uVar5 = 6;
                    iVar2 = aiStack_6a0[6];
                  }
                  if ((iVar4 != 7) && (aiStack_6a0[7] < iVar2)) {
                    uVar5 = 7;
                    iVar2 = aiStack_6a0[7];
                  }
                }
              }
            }
          }
          if (iVar2 < iVar3) {
            FUN_0c1df46c(auStack_228 + uVar5 * 0x40);
            FUN_0ca4ecfc(auStack_228 + uVar5 * 0x40,auStack_640,0x40);
            aiStack_6a0[uVar5] = iVar3;
          }
          else {
            FUN_0c1df46c(auStack_640);
          }
        }
      }
    }
  }
  FUN_0c27f214(auStack_4b8);
  return;
}


