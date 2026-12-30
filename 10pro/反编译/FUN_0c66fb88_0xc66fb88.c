// FUN_0c66fb88 @ 0xc66fb88  (thumb)

void FUN_0c66fb88(undefined4 param_1,uint param_2,int param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int unaff_r4;
  uint unaff_r5;
  byte *pbVar7;
  uint unaff_r6;
  uint *unaff_r7;
  uint unaff_r8;
  byte *pbVar8;
  uint unaff_r9;
  uint unaff_r10;
  uint unaff_r11;
  uint uVar9;
  uint in_lr;
  char in_NG;
  char in_OV;
  
  do {
    uVar9 = (uint)*(byte *)(param_3 + 7);
    uVar6 = param_2;
    if (in_NG == in_OV) {
      iVar1 = 8 - unaff_r9;
      if ((int)(uVar9 * iVar1 + param_4) < (int)unaff_r6) {
        uVar5 = 8;
        goto LAB_0c66fb44;
      }
      uVar5 = param_4 + uVar9 & 0xffff;
      if (unaff_r6 <= uVar5) goto LAB_0c66fde4;
      param_4 = uVar5 + uVar9 & 0xffff;
      if (unaff_r6 <= param_4) {
LAB_0c66fdd4:
        uVar5 = 1;
LAB_0c66fdd8:
        unaff_r5 = uVar5 + (unaff_r5 + 1 & 0xff) & 0xff;
        unaff_r11 = param_2;
        goto LAB_0c66fb62;
      }
      param_4 = param_4 + uVar9 & 0xffff;
      if (unaff_r6 <= param_4) {
LAB_0c66fe32:
        uVar5 = 2;
        goto LAB_0c66fdd8;
      }
      uVar5 = 8;
LAB_0c66fbce:
      param_4 = param_4 + uVar9 & 0xffff;
      if (unaff_r6 <= param_4) {
        uVar5 = 3;
        goto LAB_0c66fdd8;
      }
      unaff_r9 = uVar5;
      if (uVar5 != 4) {
        param_4 = param_4 + uVar9 & 0xffff;
        if (unaff_r6 <= param_4) {
          uVar5 = 4;
          goto LAB_0c66fdd8;
        }
        if (uVar5 != 5) {
          param_4 = param_4 + uVar9 & 0xffff;
          if (unaff_r6 <= param_4) {
            uVar5 = 5;
            goto LAB_0c66fdd8;
          }
          if (uVar5 != 6) {
            param_4 = param_4 + uVar9 & 0xffff;
            if (unaff_r6 <= param_4) {
              uVar5 = 6;
              goto LAB_0c66fdd8;
            }
            if (uVar5 == 8) {
              param_4 = uVar9 + param_4 & 0xffff;
              if (unaff_r6 <= param_4) {
                uVar5 = 7;
                goto LAB_0c66fdd8;
              }
            }
            else {
              unaff_r9 = 7;
            }
          }
        }
      }
    }
    else {
      uVar5 = unaff_r8 & 7;
      iVar1 = uVar5 - unaff_r9;
      if ((int)(uVar9 * iVar1 + param_4) < (int)unaff_r6) {
LAB_0c66fb44:
        unaff_r5 = uVar5 + (unaff_r5 - unaff_r9 & 0xff) & 0xff;
        uVar5 = 0;
        param_4 = (int)(short)(ushort)*(byte *)(param_3 + 7) * (int)(short)iVar1 + param_4 & 0xffff;
        uVar6 = param_2 + 1 & 0xff;
        unaff_r11 = param_2;
      }
      else if (uVar5 != 0) {
        param_4 = param_4 + uVar9 & 0xffff;
        if (param_4 < unaff_r6) {
          unaff_r9 = uVar5;
          if (uVar5 != 1) {
            param_4 = param_4 + uVar9 & 0xffff;
            if (unaff_r6 <= param_4) goto LAB_0c66fdd4;
            if (uVar5 != 2) {
              param_4 = param_4 + uVar9 & 0xffff;
              if (unaff_r6 <= param_4) goto LAB_0c66fe32;
              if (uVar5 != 3) goto LAB_0c66fbce;
            }
          }
          goto joined_r0x0c66fc18;
        }
LAB_0c66fde4:
        unaff_r5 = unaff_r5 + 1 & 0xff;
        unaff_r11 = param_2;
LAB_0c66fc1a:
        if ((unaff_r5 != 0) &&
           (*(undefined1 *)(unaff_r4 + *unaff_r7 + 0x76) = 0, unaff_r7[1] <= unaff_r11)) {
          uVar6 = 0;
          uVar5 = unaff_r7[1];
          uVar9 = *unaff_r7;
          do {
            iVar3 = uVar5 * 5 + unaff_r4;
            iVar1 = unaff_r4 + (*(byte *)(iVar3 + 0xd0) + 0x2e) * 4;
            uVar4 = (uint)*(byte *)(iVar1 + 6);
            iVar3 = *(byte *)(iVar3 + 0xd1) + 1;
            if ((int)(uVar4 + iVar3 * -8) < 0 == SBORROW4(uVar4,iVar3 * 8)) {
              uVar4 = 8;
            }
            else {
              uVar4 = uVar4 & 7;
            }
            uVar2 = (uint)*(byte *)(iVar1 + 7);
            if (in_lr < uVar4) {
              pbVar8 = (byte *)(in_lr + 0x2cd50259 + ((uVar4 - in_lr) - 1 & 0xff));
              iVar1 = uVar5 * 5;
              pbVar7 = (byte *)(in_lr + 0x2cd50258);
LAB_0c66fc8a:
              do {
                if (uVar2 != 0) {
                  uVar4 = (uint)(*(byte *)(unaff_r4 + iVar1 + 0xd2) & *pbVar7);
                  if (uVar4 == 0) {
                    do {
                      uVar6 = uVar6 + 1 & 0xff;
                      if (uVar6 == 8) {
                        uVar9 = uVar9 + 1 & 0xff;
                        if (uVar9 < 0x10) {
                          *(undefined1 *)(unaff_r4 + uVar9 + 0x76) = 0;
                        }
                        uVar4 = uVar4 + 1;
                        if (uVar2 == uVar4) goto LAB_0c66fd80;
                        uVar6 = 1;
                      }
                      uVar4 = uVar4 + 1;
                    } while (uVar4 != uVar2);
                  }
                  else {
                    uVar4 = 0;
                    *unaff_r7 = (uint)pbVar8;
                    unaff_r7[1] = uVar5;
                    do {
                      if (uVar9 < 0x10) goto LAB_0c66fcb6;
                      while (uVar6 = uVar6 + 1 & 0xff, uVar6 == 8) {
                        uVar9 = uVar9 + 1 & 0xff;
                        uVar4 = uVar4 + 1;
                        if (0xf < uVar9) {
                          if (uVar2 == uVar4) {
LAB_0c66fd7c:
                            pbVar8 = (byte *)*unaff_r7;
                            uVar5 = unaff_r7[1];
                            goto LAB_0c66fd80;
                          }
                          uVar6 = 1;
                          break;
                        }
                        *(undefined1 *)(unaff_r4 + uVar9 + 0x76) = 0;
                        uVar6 = 0;
                        if (uVar4 == uVar2) goto LAB_0c66fd7c;
LAB_0c66fcb6:
                        *(byte *)(unaff_r4 + uVar9 + 0x76) =
                             *(byte *)(unaff_r4 + uVar9 + 0x76) | (byte)(1 << uVar6);
                      }
                      uVar4 = uVar4 + 1;
                    } while (uVar2 != uVar4);
                    pbVar8 = (byte *)*unaff_r7;
                    uVar5 = unaff_r7[1];
                  }
                }
                pbVar7 = pbVar7 + 1;
              } while (pbVar8 != pbVar7);
            }
LAB_0c66fd0e:
            uVar5 = uVar5 + 1 & 0xff;
            in_lr = 0;
          } while (uVar5 <= unaff_r11);
        }
        return;
      }
LAB_0c66fb62:
      param_2 = uVar6;
      unaff_r9 = uVar5;
      if (unaff_r6 <= param_4) goto LAB_0c66fc1a;
    }
joined_r0x0c66fc18:
    if (unaff_r10 <= param_2) goto LAB_0c66fc1a;
    iVar1 = param_2 * 5 + unaff_r4;
    param_3 = unaff_r4 + (*(byte *)(iVar1 + 0xd0) + 0x2e) * 4;
    unaff_r8 = (uint)*(byte *)(param_3 + 6);
    iVar1 = *(byte *)(iVar1 + 0xd1) + 1;
    in_OV = SBORROW4(unaff_r8,iVar1 * 8);
    in_NG = (int)(unaff_r8 + iVar1 * -8) < 0;
  } while( true );
LAB_0c66fd80:
  pbVar7 = pbVar7 + 1;
  uVar6 = 0;
  if (pbVar8 == pbVar7) goto LAB_0c66fd0e;
  goto LAB_0c66fc8a;
}


