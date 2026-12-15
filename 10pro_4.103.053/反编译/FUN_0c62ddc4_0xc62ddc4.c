// FUN_0c62ddc4 @ 0xc62ddc4  (thumb)

void FUN_0c62ddc4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  int *piVar7;
  int iVar8;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  undefined1 auStack_2f8 [12];
  int iStack_2ec;
  char cStack_2e8;
  undefined1 uStack_2e7;
  short sStack_2e0;
  uint uStack_2d8;
  undefined2 *puStack_2d4;
  int iStack_2d0;
  undefined4 auStack_188 [2];
  undefined2 uStack_180;
  undefined4 uStack_178;
  
  func_0x0c596e18(&cStack_2e8,0,0x160);
  FUN_0caa8730(auStack_2f8,param_1,param_2);
  iVar1 = FUN_0caa9494(auStack_2f8,0x2ce42a40,&cStack_2e8);
  if (iVar1 == 0) {
    if (iStack_2ec == 0) {
      iStack_2ec = 0x2cbccee8;
    }
    FUN_0ca4ef40(3,0,0x2cc4ec88,0x2cc4e0d8,0x2cdc7b10,iStack_2ec);
    return;
  }
  if (cStack_2e8 != '\x17') {
    FUN_0ca4ef40(3,0,0x2cc4eca8,0x2cc4e0d8,0x2cdc7b10);
    return;
  }
  switch(uStack_2e7) {
  case 0x1d:
    if (sStack_2e0 == 0x14) {
      FUN_0ca4ef40(6,0,0x2cc4e8d0,0x2cc4e0d8,0x2cdc7b00);
      if ((short)uStack_2d8 == 0) {
        FUN_0ca4ef40(4,0,0x2cc4ecc8,0x2cc4e0d8,0x2cdc7b00);
      }
      else {
        iVar1 = 0;
        iVar4 = 0;
        do {
          piVar7 = (int *)((int)puStack_2d4 + iVar1);
          FUN_0ca4ef40(6,0,0x2cc4ecf4,0x2cc4e0d8,0x2cdc7b00,
                       *(undefined4 *)((int)puStack_2d4 + iVar1));
          FUN_0ca4ef40(6,0,0x2cc4ed0c,0x2cc4e0d8,0x2cdc7b00,piVar7[1]);
          FUN_0ca4ef40(6,0,0x2cc4ed24,0x2cc4e0d8,0x2cdc7b00,(char)piVar7[2]);
          FUN_0ca4ef40(6,0,0x2cc4ed40,0x2cc4e0d8,0x2cdc7b00,piVar7[3]);
          if ((char)piVar7[2] == '\x01') {
            if (iRam201066d0 == 0) {
              iVar5 = piVar7[1];
              FUN_0ca4ef40(6,0,0x2cc4ed58,0x2cc4e0d8,0x2cdc7b00,iVar5);
              puVar6 = (undefined1 *)FUN_0c62cf78();
              if (puVar6 == (undefined1 *)0x0) {
                FUN_0ca4ef40(3,0,0x2cc4e8b0,0x2cc4e0d8,0x2cdc7b00,iVar5);
                break;
              }
              *puVar6 = 1;
              iVar8 = piVar7[3];
              if (iVar8 == 0) {
                iVar8 = 0x2ccef414;
              }
              FUN_0ca4ecfc(puVar6 + 0x81,iVar8,0x40);
              *(int *)(puVar6 + 0xc4) = piVar7[1];
              iVar8 = *piVar7;
              if (iVar8 == 0) {
                iVar8 = 0x2ccef414;
              }
              FUN_0ca4ecfc(puVar6 + 1,iVar8,0x80);
              if (((char *)*piVar7 == (char *)0x0) || (*(char *)*piVar7 == '\0')) {
                FUN_0ca4ef40(3,0,0x2cc4ed74,0x2cc4e0d8,0x2cdc7b00,iVar5);
              }
              else {
                uVar2 = FUN_0c9012d4();
                iRam201066d0 = FUN_0c868c80(uVar2,*piVar7,0x2cdc7b30,0x2cdc7b20);
                iRam201066cc = FUN_0c868df4();
                if (iRam201066d0 == 0) {
                  FUN_0ca4ef40(3,0,0x2cc4edb4,0x2cc4e0d8,0x2cdc7b00);
                  break;
                }
                FUN_0c62cb08();
              }
            }
          }
          else {
            FUN_0ca4ef40(6,0,0x2cc4ede0,0x2cc4e0d8,0x2cdc7b00,piVar7[1]);
            FUN_0c62ce1c();
          }
          iVar4 = iVar4 + 1;
          iVar1 = iVar1 + 0x14;
        } while (iVar4 < (int)(uStack_2d8 & 0xffff));
      }
    }
    break;
  case 0x1f:
    if ((sStack_2e0 == 0x16) && (uStack_2d8 != 0)) {
      if (iRam201066cc == 0) {
        FUN_0ca4ef40(4,0,0x2cc4edfc,0x2cc4e0d8,0x2cdc7aa4,uStack_2d8);
      }
      else {
        (**(code **)(iRam201066cc + 0x38))(iRam201066d0,uStack_2d8);
      }
    }
    break;
  case 0x20:
    uVar2 = FUN_0c62d87c();
    FUN_0ca4ef40(6,0,0x2cc4ee1c,0x2cc4e0d8,0x2cdc7a90,uVar2);
    func_0x0c596e18(auStack_188,0,0x160);
    auStack_188[0] = 0x192017;
    uStack_180 = 0x15;
    uStack_304 = 0;
    uStack_178 = uVar2;
    uVar3 = FUN_0c62dd38(auStack_188,&uStack_304);
    uVar2 = uStack_304;
    uStack_300 = 0;
    uStack_2fc = 0;
    uVar3 = FUN_0c379e40(&uStack_300,8,uStack_304,uVar3);
    iVar1 = FUN_0c37a100(0x2cc4ee34,0,uVar3,0);
    if (iVar1 != 0) {
      FUN_0ca4ef40(3,0,0x2cc4ee44,0x2cc4e0d8,0x2cdc7ab8,iVar1);
    }
    FUN_0c379e18(uVar3);
    FUN_0ca57f88(uVar2);
    break;
  case 0x21:
    if ((sStack_2e0 == 0x16) && (puStack_2d4 != (undefined2 *)0x0)) {
      FUN_0c85b784(puStack_2d4 + 1,*puStack_2d4);
    }
    break;
  case 0x27:
    if (sStack_2e0 == 0x1b) {
      iVar1 = FUN_0c62cf78();
      if (iVar1 == 0) {
        FUN_0ca4ef40(3,0,0x2cc4e8b0,0x2cc4e0d8,0x2cdc7a80);
      }
      else if ((uStack_2d8 == 0) || (iVar4 = func_0x0c597140(iVar1 + 1), iVar4 == 0)) {
        if ((short)puStack_2d4 != 0) {
          iVar4 = 0;
          do {
            iVar8 = iVar4 * 8;
            iVar5 = func_0x0c597140(*(undefined4 *)(iStack_2d0 + iVar4 * 8),0x2cc4e828);
            if (iVar5 == 0) {
              iVar5 = FUN_0ca4803c(*(undefined4 *)(iStack_2d0 + iVar8 + 4));
              *(bool *)(iVar1 + 0x105) = iVar5 == 4;
              FUN_0ca4ef40(6,0,0x2cc4ee94,0x2cc4e0d8,0x2cdc7a80,
                           *(undefined4 *)(iStack_2d0 + iVar8 + 4),iVar5 == 4);
              FUN_0c861fa8(iVar1 + 1,iVar1 + 0x81,9);
            }
            iVar5 = func_0x0c597140(*(undefined4 *)(iStack_2d0 + iVar8),0x2cc4e834);
            if (iVar5 == 0) {
              FUN_0ca4ef40(6,0,0x2cc4eec4,0x2cc4e0d8,0x2cdc7a80,
                           *(undefined4 *)(iStack_2d0 + iVar8 + 4));
              iVar5 = FUN_0ca4803c(*(undefined4 *)(iStack_2d0 + iVar8 + 4));
              if (iVar5 << 0x1e < 0) {
                FUN_0c62cd28();
                FUN_0c62c8f0();
              }
            }
            iVar4 = iVar4 + 1;
          } while (iVar4 < (int)((uint)puStack_2d4 & 0xffff));
        }
      }
      else {
        FUN_0ca4ef40(3,0,0x2cc4ee68,0x2cc4e0d8,0x2cdc7a80,uStack_2d8);
      }
    }
  }
  FUN_0caa95fc(0x2ce42a40,&cStack_2e8);
  return;
}


