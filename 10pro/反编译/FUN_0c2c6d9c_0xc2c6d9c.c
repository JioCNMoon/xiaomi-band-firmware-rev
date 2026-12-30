// FUN_0c2c6d9c @ 0xc2c6d9c  (thumb)

uint FUN_0c2c6d9c(uint param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint extraout_r1;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 in_cr2;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  int iStack_24;
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  
  uVar6 = (uint)*(byte *)(param_1 + 0x181);
  uVar1 = param_1;
  if (uVar6 < 8) {
    iVar7 = 8 - uVar6;
    *(undefined4 *)(param_1 + 0x2dc) = 0x11;
    FUN_0c2c215c(param_1,uVar6 + 0x20 + param_2,iVar7);
    param_2 = param_2 + 0x20;
    *(undefined1 *)(param_1 + 0x181) = 8;
    uVar1 = app_notify_reminder_model(param_2,uVar6,iVar7);
    if (uVar1 != 0) {
      if ((uVar6 < 4) && (iVar2 = app_notify_reminder_model(param_2,uVar6,4 - uVar6), iVar2 != 0)) {
        uVar8 = 0xc2c6e13;
        iVar2 = FUN_0c2be4d4(param_1,0x2cb4fcc8);
        coprocessor_loadlong(0xc,in_cr2,iVar7);
        coprocessor_storelong(0xc,in_cr2,iVar7);
        uVar1 = 8;
        *(undefined4 *)(iVar2 + 0x2dc) = 0x21;
        uStack_28 = param_1;
        iStack_24 = param_2;
        puStack_20 = &stack0xffffffe8;
        uStack_1c = uVar8;
        FUN_0c2c215c(iVar2,&uStack_30);
        uVar6 = uStack_30 << 0x18 | (uStack_30 >> 8 & 0xff) << 0x10 |
                (uStack_30 >> 0x10 & 0xff) << 8 | uStack_30 >> 0x18;
        if (-1 < (int)uVar6) {
          *(uint *)(iVar2 + 0x148) =
               uStack_2c << 0x18 | (uStack_2c >> 8 & 0xff) << 0x10 | (uStack_2c >> 0x10 & 0xff) << 8
               | uStack_2c >> 0x18;
          FUN_0c2bb67c(iVar2);
          FUN_0c2bb694(iVar2,&uStack_2c);
          uVar5 = *(uint *)(iVar2 + 0x148);
          uVar1 = uVar5 & 0xff;
          if (((((uVar1 - 0x41 < 0x3a) && (uVar1 = uVar1 - 0x5b, 5 < uVar1)) &&
               (uVar1 = (uVar5 << 0x10) >> 0x18, uVar1 - 0x41 < 0x3a)) &&
              ((uVar1 = uVar1 - 0x5b, 5 < uVar1 &&
               (uVar1 = (uVar5 << 8) >> 0x18, uVar1 - 0x41 < 0x3a)))) &&
             ((uVar1 = uVar1 - 0x5b, 5 < uVar1 &&
              ((uVar1 = uVar5 >> 0x18, uVar1 - 0x41 < 0x3a && (uVar1 = uVar1 - 0x5b, 5 < uVar1))))))
          {
            uVar1 = *(uint *)(iVar2 + 0x2b4);
            if (uVar1 == 0) goto LAB_0c2c6ebc;
            uVar4 = 0x7fffffff;
            if (uVar1 < 0x80000000) {
              uVar4 = uVar1;
            }
            if (uVar5 == 0x49444154) goto LAB_0c2c6ed4;
            goto LAB_0c2c6eb0;
          }
          long_page(iVar2,0x2cb4fd00);
        }
        FUN_0c2be4d4(iVar2,0x2cb4fca4);
        uVar4 = extraout_r1;
LAB_0c2c6f42:
        uVar5 = 0x7fffffff;
        iVar7 = -0x7ffffff6;
        do {
          if (0x7f35 < uVar1) {
            uVar1 = 0x7f36;
          }
          uVar5 = (uVar5 / uVar1) * 5 + iVar7;
          if (0x7ffffffe < uVar5) {
            uVar5 = 0x7fffffff;
          }
          if (uVar4 < uVar5) {
            uVar4 = uVar5;
          }
LAB_0c2c6eb0:
          if (uVar6 <= uVar4) {
LAB_0c2c6ec2:
            *(undefined4 *)(iVar2 + 0x2dc) = 0x41;
            return uVar6;
          }
          long_page(iVar2,0x2cb4fd14);
LAB_0c2c6ebc:
          if (uVar5 != 0x49444154) goto LAB_0c2c6ec2;
          uVar4 = 0x7fffffff;
LAB_0c2c6ed4:
          iVar7 = *(int *)(iVar2 + 300) * (uint)*(byte *)(iVar2 + 0x17f);
          if (8 < *(byte *)(iVar2 + 0x17c)) {
            iVar7 = iVar7 * 2;
          }
          if (*(char *)(iVar2 + 0x178) == '\0') {
            iVar3 = 0;
          }
          else {
            iVar3 = 6;
          }
          uVar1 = iVar7 + 1 + iVar3;
          if ((int)((ulonglong)*(uint *)(iVar2 + 0x130) * (ulonglong)uVar1 >> 0x20) != 0)
          goto LAB_0c2c6f42;
          uVar5 = uVar1 * *(uint *)(iVar2 + 0x130);
          iVar7 = uVar5 + 0xb;
        } while( true );
      }
      uVar1 = FUN_0c2be4d4(param_1,0x2cb4fcd8);
    }
    if (uVar6 < 3) {
      *(uint *)(param_1 + 0xa0) = *(uint *)(param_1 + 0xa0) | 0x1000;
      return uVar1;
    }
  }
  return uVar1;
}


