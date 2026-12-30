// FUN_0c66fb08 @ 0xc66fb08  (thumb)

void FUN_0c66fb08(uint param_1,uint param_2,undefined4 param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int unaff_r4;
  uint unaff_r5;
  byte *pbVar8;
  uint unaff_r6;
  uint *unaff_r7;
  uint unaff_r8;
  uint uVar9;
  byte *pbVar10;
  uint unaff_r10;
  uint uVar11;
  uint uVar12;
  uint in_lr;
  
code_r0x0c66fb08:
  if (param_4 <= unaff_r8) {
LAB_0c66fb10:
    uVar11 = param_1;
    if (param_2 < unaff_r10) {
      do {
        iVar3 = param_2 * 5 + unaff_r4;
        iVar6 = unaff_r4 + (*(byte *)(iVar3 + 0xd0) + 0x2e) * 4;
        bVar1 = *(byte *)(iVar6 + 6);
        param_1 = (uint)bVar1;
        iVar3 = *(byte *)(iVar3 + 0xd1) + 1;
        bVar2 = *(byte *)(iVar6 + 7);
        uVar9 = (uint)bVar2;
        if ((int)(param_1 + iVar3 * -8) < 0 == SBORROW4(param_1,iVar3 * 8)) {
          if ((int)((short)(ushort)bVar2 * 8 + param_4) <= (int)unaff_r8) {
            param_1 = 8;
            goto LAB_0c66fa5a;
          }
          param_4 = param_4 + uVar9 & 0xffff;
          if (unaff_r8 < param_4) goto LAB_0c66fdc6;
          param_4 = param_4 + uVar9 & 0xffff;
          if (unaff_r8 < param_4) goto LAB_0c66fdba;
          param_4 = param_4 + uVar9 & 0xffff;
          if (param_4 <= unaff_r8) {
            param_1 = 8;
            goto LAB_0c66faca;
          }
          in_lr = 2;
          param_1 = 3;
          unaff_r5 = 1;
          unaff_r7[1] = param_2;
        }
        else {
          param_1 = param_1 & 7;
          if ((int)unaff_r8 < (int)(param_1 * uVar9 + param_4)) {
            if ((bVar1 & 7) != 0) goto code_r0x0c66faa0;
          }
          else {
LAB_0c66fa5a:
            param_2 = param_2 + 1 & 0xff;
            param_4 = uVar9 * param_1 + param_4 & 0xffff;
            param_1 = uVar11;
          }
        }
        if ((unaff_r8 < param_4) || (uVar11 = param_1, unaff_r10 <= param_2)) break;
      } while( true );
    }
    goto LAB_0c66fb14;
  }
  unaff_r5 = 1;
  in_lr = 7;
  unaff_r7[1] = param_2;
LAB_0c66fb14:
  if (unaff_r10 == param_2) {
    return;
  }
  if ((unaff_r6 <= param_4) || (unaff_r10 <= param_2)) {
    if (unaff_r5 == 0) {
      return;
    }
    uVar11 = unaff_r7[1];
    *(undefined1 *)(unaff_r4 + *unaff_r7 + 0x76) = 0;
    goto LAB_0c66fc2e;
  }
  uVar11 = unaff_r7[1];
  do {
    iVar3 = param_2 * 5 + unaff_r4;
    iVar6 = unaff_r4 + (*(byte *)(iVar3 + 0xd0) + 0x2e) * 4;
    bVar1 = *(byte *)(iVar6 + 6);
    uVar9 = (uint)bVar1;
    iVar3 = *(byte *)(iVar3 + 0xd1) + 1;
    bVar2 = *(byte *)(iVar6 + 7);
    uVar12 = (uint)bVar2;
    uVar7 = param_2;
    if ((int)(uVar9 + iVar3 * -8) < 0 != SBORROW4(uVar9,iVar3 * 8)) {
      uVar9 = uVar9 & 7;
      iVar3 = uVar9 - param_1;
      if ((int)(uVar12 * iVar3 + param_4) < (int)unaff_r6) {
LAB_0c66fb44:
        unaff_r5 = uVar9 + (unaff_r5 - param_1 & 0xff) & 0xff;
        uVar9 = 0;
        param_4 = (int)(short)(ushort)bVar2 * (int)(short)iVar3 + param_4 & 0xffff;
        uVar7 = param_2 + 1 & 0xff;
        uVar11 = param_2;
LAB_0c66fb62:
        param_2 = uVar7;
        param_1 = uVar9;
        if (param_4 < unaff_r6) goto joined_r0x0c66fb68;
      }
      else {
        if ((bVar1 & 7) == 0) goto LAB_0c66fb62;
        param_4 = param_4 + uVar12 & 0xffff;
        if (param_4 < unaff_r6) {
          param_1 = uVar9;
          if (uVar9 != 1) {
            param_4 = param_4 + uVar12 & 0xffff;
            if (unaff_r6 <= param_4) goto LAB_0c66fdd4;
            if (uVar9 != 2) {
              param_4 = param_4 + uVar12 & 0xffff;
              if (unaff_r6 <= param_4) goto LAB_0c66fe32;
              if (uVar9 != 3) goto LAB_0c66fbce;
            }
          }
          goto joined_r0x0c66fb68;
        }
LAB_0c66fde4:
        unaff_r5 = unaff_r5 + 1 & 0xff;
        uVar11 = param_2;
      }
      break;
    }
    iVar3 = 8 - param_1;
    if ((int)(uVar12 * iVar3 + param_4) < (int)unaff_r6) {
      uVar9 = 8;
      goto LAB_0c66fb44;
    }
    uVar9 = param_4 + uVar12 & 0xffff;
    if (unaff_r6 <= uVar9) goto LAB_0c66fde4;
    param_4 = uVar9 + uVar12 & 0xffff;
    if (unaff_r6 <= param_4) {
LAB_0c66fdd4:
      uVar9 = 1;
LAB_0c66fdd8:
      unaff_r5 = uVar9 + (unaff_r5 + 1 & 0xff) & 0xff;
      uVar11 = param_2;
      goto LAB_0c66fb62;
    }
    param_4 = param_4 + uVar12 & 0xffff;
    if (unaff_r6 <= param_4) {
LAB_0c66fe32:
      uVar9 = 2;
      goto LAB_0c66fdd8;
    }
    uVar9 = 8;
LAB_0c66fbce:
    param_4 = param_4 + uVar12 & 0xffff;
    if (unaff_r6 <= param_4) {
      uVar9 = 3;
      goto LAB_0c66fdd8;
    }
    param_1 = uVar9;
    if (uVar9 != 4) {
      param_4 = param_4 + uVar12 & 0xffff;
      if (unaff_r6 <= param_4) {
        uVar9 = 4;
        goto LAB_0c66fdd8;
      }
      if (uVar9 != 5) {
        param_4 = param_4 + uVar12 & 0xffff;
        if (unaff_r6 <= param_4) {
          uVar9 = 5;
          goto LAB_0c66fdd8;
        }
        if (uVar9 != 6) {
          param_4 = param_4 + uVar12 & 0xffff;
          if (unaff_r6 <= param_4) {
            uVar9 = 6;
            goto LAB_0c66fdd8;
          }
          if (uVar9 == 8) {
            param_4 = uVar12 + param_4 & 0xffff;
            if (unaff_r6 <= param_4) {
              uVar9 = 7;
              goto LAB_0c66fdd8;
            }
          }
          else {
            param_1 = 7;
          }
        }
      }
    }
joined_r0x0c66fb68:
  } while (param_2 < unaff_r10);
  if (unaff_r5 == 0) {
    return;
  }
  *(undefined1 *)(unaff_r4 + *unaff_r7 + 0x76) = 0;
  if (uVar11 < unaff_r7[1]) {
    return;
  }
LAB_0c66fc2e:
  uVar9 = 0;
  uVar12 = unaff_r7[1];
  uVar7 = *unaff_r7;
  while( true ) {
    iVar6 = uVar12 * 5 + unaff_r4;
    iVar3 = unaff_r4 + (*(byte *)(iVar6 + 0xd0) + 0x2e) * 4;
    uVar5 = (uint)*(byte *)(iVar3 + 6);
    iVar6 = *(byte *)(iVar6 + 0xd1) + 1;
    if ((int)(uVar5 + iVar6 * -8) < 0 == SBORROW4(uVar5,iVar6 * 8)) {
      uVar5 = 8;
    }
    else {
      uVar5 = uVar5 & 7;
    }
    uVar4 = (uint)*(byte *)(iVar3 + 7);
    if (in_lr < uVar5) break;
LAB_0c66fd0e:
    uVar12 = uVar12 + 1 & 0xff;
    in_lr = 0;
    if (uVar11 < uVar12) {
      return;
    }
  }
  pbVar10 = (byte *)(in_lr + 0x2cd50259 + ((uVar5 - in_lr) - 1 & 0xff));
  iVar3 = uVar12 * 5;
  pbVar8 = (byte *)(in_lr + 0x2cd50258);
LAB_0c66fc8a:
  do {
    if (uVar4 != 0) {
      uVar5 = (uint)(*(byte *)(unaff_r4 + iVar3 + 0xd2) & *pbVar8);
      if (uVar5 == 0) {
        do {
          uVar9 = uVar9 + 1 & 0xff;
          if (uVar9 == 8) {
            uVar7 = uVar7 + 1 & 0xff;
            if (uVar7 < 0x10) {
              *(undefined1 *)(unaff_r4 + uVar7 + 0x76) = 0;
            }
            uVar5 = uVar5 + 1;
            if (uVar4 == uVar5) goto LAB_0c66fd80;
            uVar9 = 1;
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 != uVar4);
      }
      else {
        uVar5 = 0;
        *unaff_r7 = (uint)pbVar10;
        unaff_r7[1] = uVar12;
        do {
          if (uVar7 < 0x10) goto LAB_0c66fcb6;
          while (uVar9 = uVar9 + 1 & 0xff, uVar9 == 8) {
            uVar7 = uVar7 + 1 & 0xff;
            uVar5 = uVar5 + 1;
            if (0xf < uVar7) {
              if (uVar4 == uVar5) {
LAB_0c66fd7c:
                pbVar10 = (byte *)*unaff_r7;
                uVar12 = unaff_r7[1];
                goto LAB_0c66fd80;
              }
              uVar9 = 1;
              break;
            }
            *(undefined1 *)(unaff_r4 + uVar7 + 0x76) = 0;
            uVar9 = 0;
            if (uVar5 == uVar4) goto LAB_0c66fd7c;
LAB_0c66fcb6:
            *(byte *)(unaff_r4 + uVar7 + 0x76) =
                 *(byte *)(unaff_r4 + uVar7 + 0x76) | (byte)(1 << uVar9);
          }
          uVar5 = uVar5 + 1;
        } while (uVar4 != uVar5);
        pbVar10 = (byte *)*unaff_r7;
        uVar12 = unaff_r7[1];
      }
    }
    pbVar8 = pbVar8 + 1;
  } while (pbVar10 != pbVar8);
  goto LAB_0c66fd0e;
code_r0x0c66faa0:
  param_4 = param_4 + uVar9 & 0xffff;
  if (unaff_r8 < param_4) {
LAB_0c66fdc6:
    unaff_r5 = 1;
    in_lr = 0;
    unaff_r7[1] = param_2;
    param_1 = unaff_r5;
    goto LAB_0c66fb14;
  }
  if (param_1 == 1) goto LAB_0c66fb10;
  param_4 = param_4 + uVar9 & 0xffff;
  if (unaff_r8 < param_4) {
LAB_0c66fdba:
    unaff_r5 = 1;
    in_lr = 1;
    unaff_r7[1] = param_2;
    param_1 = 2;
    goto LAB_0c66fb14;
  }
  if (param_1 == 2) goto LAB_0c66fb10;
  param_4 = param_4 + uVar9 & 0xffff;
  if (unaff_r8 < param_4) {
    unaff_r5 = 1;
    in_lr = 2;
    unaff_r7[1] = param_2;
    param_1 = 3;
    goto LAB_0c66fb14;
  }
  if (param_1 == 3) goto LAB_0c66fb10;
LAB_0c66faca:
  param_4 = param_4 + uVar9 & 0xffff;
  if (unaff_r8 < param_4) {
    unaff_r5 = 1;
    in_lr = 3;
    unaff_r7[1] = param_2;
    param_1 = 4;
    goto LAB_0c66fb14;
  }
  if (param_1 == 4) goto LAB_0c66fb10;
  param_4 = param_4 + uVar9 & 0xffff;
  if (unaff_r8 < param_4) {
    unaff_r5 = 1;
    in_lr = 4;
    unaff_r7[1] = param_2;
    param_1 = 5;
    goto LAB_0c66fb14;
  }
  if (param_1 == 5) goto LAB_0c66fb10;
  param_4 = param_4 + uVar9 & 0xffff;
  if (unaff_r8 < param_4) {
    unaff_r5 = 1;
    in_lr = 5;
    unaff_r7[1] = param_2;
    param_1 = 6;
    goto LAB_0c66fb14;
  }
  if (param_1 == 6) goto LAB_0c66fb10;
  param_4 = param_4 + uVar9 & 0xffff;
  if (unaff_r8 < param_4) {
    unaff_r5 = 1;
    in_lr = 6;
    unaff_r7[1] = param_2;
    param_1 = 7;
    goto LAB_0c66fb14;
  }
  if (param_1 != 8) {
    param_1 = 7;
    goto LAB_0c66fb10;
  }
  param_4 = uVar9 + param_4 & 0xffff;
  goto code_r0x0c66fb08;
LAB_0c66fd80:
  pbVar8 = pbVar8 + 1;
  uVar9 = 0;
  if (pbVar10 == pbVar8) goto LAB_0c66fd0e;
  goto LAB_0c66fc8a;
}


