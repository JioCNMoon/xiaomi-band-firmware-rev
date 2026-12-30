// FUN_0c705a6c @ 0xc705a6c  (thumb)

void FUN_0c705a6c(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  byte *pbVar4;
  undefined4 uVar5;
  uint *unaff_r4;
  uint uVar6;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  uint uVar7;
  undefined4 *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int iVar8;
  byte bVar9;
  int unaff_r11;
  int in_r12;
  int in_lr;
  undefined4 uStack000001ac;
  undefined4 uStack000001b0;
  
  *unaff_r7 = 0x60232301;
  unaff_r7[1] = param_4;
  unaff_r7[2] = unaff_r4;
  unaff_r7[3] = unaff_r5;
  unaff_r7[4] = unaff_r6;
  *(undefined2 *)((int)unaff_r7 + 0x1a) = 0x2301;
  uVar1 = *unaff_r4;
  uVar6 = unaff_r4[2];
  uVar7 = unaff_r4[3];
  *(undefined2 *)(param_3 + 0x2a) = 0x2301;
  *(char *)(param_3 + 0x1d) = (char)uVar7;
  pbVar4 = (byte *)(uint)*(byte *)(param_3 + 0x60232301);
  uVar2 = unaff_r9 + (uVar1 >> 0xc) * 8;
  iVar8 = ((int)uVar2 >> 3) + unaff_r11;
  bVar9 = (byte)(unaff_r11 << (uVar2 & 7));
  if (uVar7 == 0) {
    bVar9 = pbVar4[iVar8] & ~bVar9;
  }
  else {
    bVar9 = pbVar4[iVar8] | bVar9;
  }
  pbVar4[iVar8] = bVar9;
  uVar2 = (uint)*pbVar4;
  if ((uVar2 - 0x15 < 0x9d) && (0xc705b66 < uVar2)) {
    uVar2 = uVar2 * 8 + 0xc705b66;
    iVar8 = ((int)uVar2 >> 3) + 1;
    bVar9 = (byte)(1 << (uVar2 & 7));
    if (uVar6 == 0) {
      bVar9 = pbVar4[iVar8] & ~bVar9;
    }
    else {
      bVar9 = pbVar4[iVar8] | bVar9;
    }
    pbVar4[iVar8] = bVar9;
    uVar2 = (uint)*pbVar4;
    if ((uVar2 - 0x15 < 0x9d) && (0xc705b65 < uVar2)) {
      uVar2 = uVar2 * 8 + 0xc705b65;
      iVar8 = ((int)uVar2 >> 3) + 1;
      bVar9 = (byte)(1 << (uVar2 & 7));
      if (unaff_r7[0xe] == 0) {
        bVar9 = pbVar4[iVar8] & ~bVar9;
      }
      else {
        bVar9 = pbVar4[iVar8] | bVar9;
      }
      pbVar4[iVar8] = bVar9;
      uVar2 = (uint)*pbVar4;
      if ((uVar2 - 0x15 < 0x9d) && (0xc705b64 < uVar2)) {
        uVar2 = uVar2 * 8 + 0xc705b64;
        iVar8 = ((int)uVar2 >> 3) + 1;
        bVar9 = (byte)(1 << (uVar2 & 7));
        if (unaff_r7[0xd] == 0) {
          bVar9 = pbVar4[iVar8] & ~bVar9;
        }
        else {
          bVar9 = pbVar4[iVar8] | bVar9;
        }
        pbVar4[iVar8] = bVar9;
        uVar2 = (uint)*pbVar4;
        if ((uVar2 - 0x15 < 0x9d) && (0xc705b65 < uVar2)) {
          uVar2 = uVar2 * 0xc705b65 + 8;
          iVar8 = ((int)uVar2 >> 3) + 1;
          bVar9 = (byte)(1 << (uVar2 & 7));
          if (unaff_r7[0xc] == 0) {
            bVar9 = pbVar4[iVar8] & ~bVar9;
          }
          else {
            bVar9 = pbVar4[iVar8] | bVar9;
          }
          pbVar4[iVar8] = bVar9;
          uVar2 = (uint)*pbVar4;
          if ((uVar2 - 0x15 < 0x9d) && (0xc705b66 < uVar2)) {
            uVar2 = uVar2 * 0xc705b66 + 8;
            iVar8 = ((int)uVar2 >> 3) + 1;
            bVar9 = (byte)(1 << (uVar2 & 7));
            if (unaff_r7[0xb] == 0) {
              bVar9 = pbVar4[iVar8] & ~bVar9;
            }
            else {
              bVar9 = pbVar4[iVar8] | bVar9;
            }
            pbVar4[iVar8] = bVar9;
            uVar2 = (uint)*pbVar4;
            if ((uVar2 - 0x15 < 0x9d) && (unaff_r9 < (int)uVar2)) {
              uVar2 = unaff_r9 * uVar2 + 8;
              iVar8 = ((int)uVar2 >> 3) + 1;
              bVar9 = (byte)(1 << (uVar2 & 7));
              if (unaff_r7[10] == 0) {
                bVar9 = pbVar4[iVar8] & ~bVar9;
              }
              else {
                bVar9 = pbVar4[iVar8] | bVar9;
              }
              pbVar4[iVar8] = bVar9;
              uVar2 = (uint)*pbVar4;
              if ((uVar2 - 0x15 < 0x9d) && (unaff_r8 < (int)uVar2)) {
                uVar2 = unaff_r8 * uVar2 + 8;
                iVar8 = ((int)uVar2 >> 3) + 1;
                bVar9 = (byte)(1 << (uVar2 & 7));
                if (unaff_r7[9] == 0) {
                  bVar9 = pbVar4[iVar8] & ~bVar9;
                }
                else {
                  bVar9 = pbVar4[iVar8] | bVar9;
                }
                pbVar4[iVar8] = bVar9;
                uVar2 = (uint)*pbVar4;
                if ((uVar2 - 0x15 < 0x9d) && (in_r12 < (int)uVar2)) {
                  uVar2 = in_r12 * uVar2 + 8;
                  iVar8 = ((int)uVar2 >> 3) + 1;
                  bVar9 = (byte)(1 << (uVar2 & 7));
                  if (unaff_r7[8] == 0) {
                    bVar9 = pbVar4[iVar8] & ~bVar9;
                  }
                  else {
                    bVar9 = pbVar4[iVar8] | bVar9;
                  }
                  pbVar4[iVar8] = bVar9;
                  uVar2 = (uint)*pbVar4;
                  if ((uVar2 - 0x15 < 0x9d) && ((int)uVar1 < (int)uVar2)) {
                    uVar1 = uVar1 * uVar2 + 8;
                    iVar8 = ((int)uVar1 >> 3) + 1;
                    bVar9 = (byte)(1 << (uVar1 & 7));
                    if (unaff_r7[7] == 0) {
                      bVar9 = pbVar4[iVar8] & ~bVar9;
                    }
                    else {
                      bVar9 = pbVar4[iVar8] | bVar9;
                    }
                    pbVar4[iVar8] = bVar9;
                    uVar1 = (uint)*pbVar4;
                    if ((uVar1 - 0x15 < 0x9d) && (in_lr < (int)uVar1)) {
                      uVar1 = in_lr * uVar1 + 8;
                      iVar8 = ((int)uVar1 >> 3) + 1;
                      bVar9 = (byte)(1 << (uVar1 & 7));
                      if (unaff_r7[6] == 0) {
                        bVar9 = pbVar4[iVar8] & ~bVar9;
                      }
                      else {
                        bVar9 = bVar9 | pbVar4[iVar8];
                      }
                      pbVar4[iVar8] = bVar9;
                      uVar1 = (uint)*pbVar4;
                      if ((uVar1 - 0x15 < 0x9d) && (0xc705b64 < uVar1)) {
                        uVar1 = uVar1 * 0xc705b64 + 8;
                        iVar8 = ((int)uVar1 >> 3) + 1;
                        pbVar4[iVar8] = (byte)(1 << (uVar1 & 7)) | pbVar4[iVar8];
                        return;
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
  }
  uVar3 = 0x32f;
  uStack000001b0 = 0x2cb38fc4;
  uVar5 = 0x2cce5444;
  do {
    uStack000001ac = 0x2cb348d4;
    func_0x0c4c88b8(3,0x2cb38d10,uVar3,uVar5);
    func_0x0c4c8438();
    uVar3 = 0x218;
    uStack000001b0 = 0x2cb39038;
    uVar5 = 0x2cce5418;
  } while( true );
}


