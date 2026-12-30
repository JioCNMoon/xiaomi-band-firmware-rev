// FUN_0c66fd30 @ 0xc66fd30  (thumb)

void FUN_0c66fd30(undefined4 param_1,uint param_2,undefined4 param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int unaff_r4;
  byte *pbVar9;
  uint unaff_r5;
  uint unaff_r6;
  uint *unaff_r7;
  byte *pbVar10;
  uint unaff_r10;
  uint unaff_r11;
  uint uVar11;
  uint in_r12;
  uint in_lr;
  
code_r0x0c66fd30:
  param_4 = param_4 & 0xffff;
  if (unaff_r6 <= param_4) goto LAB_0c66fdd4;
  param_4 = param_4 + in_r12 & 0xffff;
  if (unaff_r6 <= param_4) goto LAB_0c66fe32;
  uVar8 = 8;
LAB_0c66fbce:
  param_4 = param_4 + in_r12 & 0xffff;
  if (unaff_r6 <= param_4) {
    uVar8 = 3;
    goto LAB_0c66fdd8;
  }
  if (uVar8 != 4) {
    param_4 = param_4 + in_r12 & 0xffff;
    if (unaff_r6 <= param_4) {
      uVar8 = 4;
      goto LAB_0c66fdd8;
    }
    if (uVar8 != 5) {
      param_4 = param_4 + in_r12 & 0xffff;
      if (unaff_r6 <= param_4) {
        uVar8 = 5;
        goto LAB_0c66fdd8;
      }
      if (uVar8 != 6) {
        param_4 = param_4 + in_r12 & 0xffff;
        if (unaff_r6 <= param_4) {
          uVar8 = 6;
          goto LAB_0c66fdd8;
        }
        if (uVar8 == 8) {
          param_4 = in_r12 + param_4 & 0xffff;
          if (unaff_r6 <= param_4) {
            uVar8 = 7;
            goto LAB_0c66fdd8;
          }
        }
        else {
          uVar8 = 7;
        }
      }
    }
  }
LAB_0c66fc16:
  uVar7 = uVar8;
  if (param_2 < unaff_r10) {
    do {
      iVar3 = param_2 * 5 + unaff_r4;
      iVar5 = unaff_r4 + (*(byte *)(iVar3 + 0xd0) + 0x2e) * 4;
      bVar1 = *(byte *)(iVar5 + 6);
      uVar8 = (uint)bVar1;
      iVar3 = *(byte *)(iVar3 + 0xd1) + 1;
      bVar2 = *(byte *)(iVar5 + 7);
      in_r12 = (uint)bVar2;
      if ((int)(uVar8 + iVar3 * -8) < 0 == SBORROW4(uVar8,iVar3 * 8)) {
        iVar3 = 8 - uVar7;
        if ((int)unaff_r6 <= (int)(in_r12 * iVar3 + param_4)) {
          param_4 = param_4 + in_r12 & 0xffff;
          if (param_4 < unaff_r6) {
            param_4 = param_4 + in_r12;
            goto code_r0x0c66fd30;
          }
LAB_0c66fde4:
          unaff_r5 = unaff_r5 + 1 & 0xff;
          unaff_r11 = param_2;
          break;
        }
        uVar8 = 8;
LAB_0c66fb44:
        unaff_r5 = uVar8 + (unaff_r5 - uVar7 & 0xff) & 0xff;
        uVar8 = 0;
        param_4 = (int)(short)(ushort)bVar2 * (int)(short)iVar3 + param_4 & 0xffff;
        uVar11 = param_2 + 1 & 0xff;
        unaff_r11 = param_2;
      }
      else {
        uVar8 = uVar8 & 7;
        iVar3 = uVar8 - uVar7;
        if ((int)(in_r12 * iVar3 + param_4) < (int)unaff_r6) goto LAB_0c66fb44;
        uVar11 = param_2;
        if ((bVar1 & 7) != 0) {
          param_4 = param_4 + in_r12 & 0xffff;
          if (unaff_r6 <= param_4) goto LAB_0c66fde4;
          if (uVar8 == 1) goto LAB_0c66fc16;
          param_4 = param_4 + in_r12 & 0xffff;
          if (param_4 < unaff_r6) {
            if (uVar8 == 2) goto LAB_0c66fc16;
            param_4 = param_4 + in_r12 & 0xffff;
            if (param_4 < unaff_r6) goto code_r0x0c66fbca;
LAB_0c66fe32:
            uVar8 = 2;
          }
          else {
LAB_0c66fdd4:
            uVar8 = 1;
          }
LAB_0c66fdd8:
          unaff_r5 = uVar8 + (unaff_r5 + 1 & 0xff) & 0xff;
          uVar11 = param_2;
          unaff_r11 = param_2;
        }
      }
      if ((unaff_r6 <= param_4) || (param_2 = uVar11, uVar7 = uVar8, unaff_r10 <= uVar11)) break;
    } while( true );
  }
  if (unaff_r5 == 0) {
    return;
  }
  *(undefined1 *)(unaff_r4 + *unaff_r7 + 0x76) = 0;
  if (unaff_r11 < unaff_r7[1]) {
    return;
  }
  uVar8 = 0;
  uVar11 = unaff_r7[1];
  uVar7 = *unaff_r7;
  goto LAB_0c66fc3e;
code_r0x0c66fbca:
  if (uVar8 != 3) goto LAB_0c66fbce;
  goto LAB_0c66fc16;
LAB_0c66fc3e:
  iVar5 = uVar11 * 5 + unaff_r4;
  iVar3 = unaff_r4 + (*(byte *)(iVar5 + 0xd0) + 0x2e) * 4;
  uVar6 = (uint)*(byte *)(iVar3 + 6);
  iVar5 = *(byte *)(iVar5 + 0xd1) + 1;
  if ((int)(uVar6 + iVar5 * -8) < 0 == SBORROW4(uVar6,iVar5 * 8)) {
    uVar6 = 8;
  }
  else {
    uVar6 = uVar6 & 7;
  }
  uVar4 = (uint)*(byte *)(iVar3 + 7);
  if (in_lr < uVar6) {
    pbVar10 = (byte *)(in_lr + 0x2cd50259 + ((uVar6 - in_lr) - 1 & 0xff));
    iVar3 = uVar11 * 5;
    pbVar9 = (byte *)(in_lr + 0x2cd50258);
LAB_0c66fc8a:
    do {
      if (uVar4 != 0) {
        uVar6 = (uint)(*(byte *)(unaff_r4 + iVar3 + 0xd2) & *pbVar9);
        if (uVar6 == 0) {
          do {
            uVar8 = uVar8 + 1 & 0xff;
            if (uVar8 == 8) {
              uVar7 = uVar7 + 1 & 0xff;
              if (uVar7 < 0x10) {
                *(undefined1 *)(unaff_r4 + uVar7 + 0x76) = 0;
              }
              uVar6 = uVar6 + 1;
              if (uVar4 == uVar6) goto LAB_0c66fd80;
              uVar8 = 1;
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 != uVar4);
        }
        else {
          uVar6 = 0;
          *unaff_r7 = (uint)pbVar10;
          unaff_r7[1] = uVar11;
          do {
            if (uVar7 < 0x10) goto LAB_0c66fcb6;
            while (uVar8 = uVar8 + 1 & 0xff, uVar8 == 8) {
              uVar7 = uVar7 + 1 & 0xff;
              uVar6 = uVar6 + 1;
              if (0xf < uVar7) {
                if (uVar4 == uVar6) {
LAB_0c66fd7c:
                  pbVar10 = (byte *)*unaff_r7;
                  uVar11 = unaff_r7[1];
                  goto LAB_0c66fd80;
                }
                uVar8 = 1;
                break;
              }
              *(undefined1 *)(unaff_r4 + uVar7 + 0x76) = 0;
              uVar8 = 0;
              if (uVar6 == uVar4) goto LAB_0c66fd7c;
LAB_0c66fcb6:
              *(byte *)(unaff_r4 + uVar7 + 0x76) =
                   *(byte *)(unaff_r4 + uVar7 + 0x76) | (byte)(1 << uVar8);
            }
            uVar6 = uVar6 + 1;
          } while (uVar4 != uVar6);
          pbVar10 = (byte *)*unaff_r7;
          uVar11 = unaff_r7[1];
        }
      }
      pbVar9 = pbVar9 + 1;
    } while (pbVar10 != pbVar9);
  }
LAB_0c66fd0e:
  uVar11 = uVar11 + 1 & 0xff;
  in_lr = 0;
  if (unaff_r11 < uVar11) {
    return;
  }
  goto LAB_0c66fc3e;
LAB_0c66fd80:
  pbVar9 = pbVar9 + 1;
  uVar8 = 0;
  if (pbVar10 == pbVar9) goto LAB_0c66fd0e;
  goto LAB_0c66fc8a;
}


