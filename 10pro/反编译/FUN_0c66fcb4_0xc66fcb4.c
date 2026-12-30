// FUN_0c66fcb4 @ 0xc66fcb4  (thumb)

void FUN_0c66fcb4(uint param_1,uint param_2,uint param_3,byte param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int unaff_r4;
  byte *unaff_r5;
  uint unaff_r6;
  undefined4 *unaff_r7;
  byte *pbVar4;
  undefined1 unaff_r9;
  int unaff_r10;
  int unaff_r11;
  uint uVar5;
  undefined1 in_ZR;
  undefined1 in_CY;
  
  while ((bool)in_CY && !(bool)in_ZR) {
    param_4 = param_4 + 1;
    if (param_4 == 8) goto LAB_0c66fcd2;
LAB_0c66fcac:
    param_2 = param_2 + 1;
    if (param_1 == param_2) {
      pbVar4 = (byte *)*unaff_r7;
      uVar5 = unaff_r7[1];
      goto LAB_0c66fd08;
    }
LAB_0c66fcb2:
    in_ZR = param_3 == 0xf;
    in_CY = 0xe < param_3;
  }
  while( true ) {
    uVar5 = (uint)param_4;
    param_4 = param_4 + 1;
    *(byte *)(unaff_r4 + param_3 + 0x76) =
         *(byte *)(unaff_r4 + param_3 + 0x76) | (byte)(unaff_r10 << uVar5);
    if (param_4 != 8) goto LAB_0c66fcac;
LAB_0c66fcd2:
    param_3 = param_3 + 1 & 0xff;
    param_2 = param_2 + 1;
    if (0xf < param_3) break;
    *(undefined1 *)(unaff_r4 + param_3 + 0x76) = unaff_r9;
    param_4 = 0;
    if (param_2 == param_1) {
LAB_0c66fd7c:
      pbVar4 = (byte *)*unaff_r7;
      uVar5 = unaff_r7[1];
LAB_0c66fd80:
      unaff_r5 = unaff_r5 + 1;
      param_4 = 0;
      if (pbVar4 == unaff_r5) goto LAB_0c66fd0e;
      do {
        if (param_1 != 0) {
          uVar3 = (uint)(*(byte *)(unaff_r11 + 0xd2) & *unaff_r5);
          if (uVar3 != 0) {
            param_2 = 0;
            *unaff_r7 = pbVar4;
            unaff_r7[1] = uVar5;
            goto LAB_0c66fcb2;
          }
          do {
            param_4 = param_4 + 1;
            if (param_4 == 8) {
              param_3 = param_3 + 1 & 0xff;
              if (param_3 < 0x10) {
                *(undefined1 *)(unaff_r4 + param_3 + 0x76) = unaff_r9;
              }
              uVar3 = uVar3 + 1;
              if (param_1 == uVar3) goto LAB_0c66fd80;
              param_4 = 1;
            }
            uVar3 = uVar3 + 1;
          } while (uVar3 != param_1);
        }
LAB_0c66fd08:
        unaff_r5 = unaff_r5 + 1;
        if (pbVar4 == unaff_r5) {
LAB_0c66fd0e:
          do {
            uVar5 = uVar5 + 1 & 0xff;
            if (unaff_r6 < uVar5) {
              return;
            }
            iVar2 = uVar5 * 5 + unaff_r4;
            iVar1 = unaff_r4 + (*(byte *)(iVar2 + 0xd0) + 0x2e) * 4;
            uVar3 = (uint)*(byte *)(iVar1 + 6);
            iVar2 = *(byte *)(iVar2 + 0xd1) + 1;
            if ((int)(uVar3 + iVar2 * -8) < 0 == SBORROW4(uVar3,iVar2 * 8)) {
              uVar3 = 8;
            }
            else {
              uVar3 = uVar3 & 7;
            }
            param_1 = (uint)*(byte *)(iVar1 + 7);
          } while (uVar3 == 0);
          pbVar4 = (byte *)((uVar3 - 1 & 0xff) + 0x2cd50259);
          unaff_r11 = unaff_r4 + uVar5 * 5;
          unaff_r5 = (byte *)0x2cd50258;
        }
      } while( true );
    }
  }
  if (param_1 != param_2) {
    param_4 = 1;
    goto LAB_0c66fcac;
  }
  goto LAB_0c66fd7c;
}


