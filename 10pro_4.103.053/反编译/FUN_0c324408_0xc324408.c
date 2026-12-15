// FUN_0c324408 @ 0xc324408  (thumb)

uint FUN_0c324408(uint param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint extraout_r1;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  int iStack_24;
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  
  uVar7 = (uint)*(byte *)(param_1 + 0x181);
  uVar1 = param_1;
  if (uVar7 < 8) {
    *(undefined4 *)(param_1 + 0x2dc) = 0x11;
    FUN_0c31f788(param_1,uVar7 + 0x20 + param_2,8 - uVar7);
    iVar5 = 8;
    param_2 = param_2 + 0x20;
    *(undefined1 *)(param_1 + 0x181) = 8;
    uVar1 = FUN_0c318bfc(param_2,uVar7,8 - uVar7);
    if (uVar1 != 0) {
      if ((uVar7 < 4) && (iVar2 = FUN_0c318bfc(param_2,uVar7,4 - uVar7), iVar2 != 0)) {
        uVar8 = 0xc32447f;
        uVar9 = FUN_0c31bab8(param_1,0x2cbf7388);
        iVar2 = (int)uVar9;
        *(char *)(iVar5 + 0xe) = (char)uVar9;
        *(char *)((int)((ulonglong)uVar9 >> 0x20) + 0xe) = (char)uVar9;
        uVar1 = 8;
        *(undefined4 *)(iVar2 + 0x2dc) = 0x21;
        uStack_28 = param_1;
        iStack_24 = param_2;
        puStack_20 = &stack0xffffffe8;
        uStack_1c = uVar8;
        FUN_0c31f788(iVar2,&uStack_30);
        uVar7 = uStack_30 << 0x18 | (uStack_30 >> 8 & 0xff) << 0x10 |
                (uStack_30 >> 0x10 & 0xff) << 8 | uStack_30 >> 0x18;
        if (-1 < (int)uVar7) {
          *(uint *)(iVar2 + 0x148) =
               uStack_2c << 0x18 | (uStack_2c >> 8 & 0xff) << 0x10 | (uStack_2c >> 0x10 & 0xff) << 8
               | uStack_2c >> 0x18;
          FUN_0c318c44(iVar2);
          FUN_0c318c5c(iVar2,&uStack_2c);
          uVar6 = *(uint *)(iVar2 + 0x148);
          uVar1 = uVar6 & 0xff;
          if (((((uVar1 - 0x41 < 0x3a) && (uVar1 = uVar1 - 0x5b, 5 < uVar1)) &&
               (uVar1 = (uVar6 << 0x10) >> 0x18, uVar1 - 0x41 < 0x3a)) &&
              ((uVar1 = uVar1 - 0x5b, 5 < uVar1 &&
               (uVar1 = (uVar6 << 8) >> 0x18, uVar1 - 0x41 < 0x3a)))) &&
             ((uVar1 = uVar1 - 0x5b, 5 < uVar1 &&
              ((uVar1 = uVar6 >> 0x18, uVar1 - 0x41 < 0x3a && (uVar1 = uVar1 - 0x5b, 5 < uVar1))))))
          {
            uVar1 = *(uint *)(iVar2 + 0x2b4);
            if (uVar1 == 0) goto LAB_0c324528;
            uVar4 = 0x7fffffff;
            if (uVar1 < 0x80000000) {
              uVar4 = uVar1;
            }
            if (uVar6 == 0x49444154) goto LAB_0c324540;
            goto LAB_0c32451c;
          }
          FUN_0c31bc90(iVar2,0x2cbf73c0);
        }
        FUN_0c31bab8(iVar2,0x2cbf7364);
        uVar4 = extraout_r1;
LAB_0c3245ae:
        uVar6 = 0x7fffffff;
        iVar5 = -0x7ffffff6;
        do {
          if (0x7f35 < uVar1) {
            uVar1 = 0x7f36;
          }
          uVar6 = (uVar6 / uVar1) * 5 + iVar5;
          if (0x7ffffffe < uVar6) {
            uVar6 = 0x7fffffff;
          }
          if (uVar4 < uVar6) {
            uVar4 = uVar6;
          }
LAB_0c32451c:
          if (uVar7 <= uVar4) {
LAB_0c32452e:
            *(undefined4 *)(iVar2 + 0x2dc) = 0x41;
            return uVar7;
          }
          FUN_0c31bc90(iVar2,0x2cbf73d4);
LAB_0c324528:
          if (uVar6 != 0x49444154) goto LAB_0c32452e;
          uVar4 = 0x7fffffff;
LAB_0c324540:
          iVar5 = *(int *)(iVar2 + 300) * (uint)*(byte *)(iVar2 + 0x17f);
          if (8 < *(byte *)(iVar2 + 0x17c)) {
            iVar5 = iVar5 * 2;
          }
          if (*(char *)(iVar2 + 0x178) == '\0') {
            iVar3 = 0;
          }
          else {
            iVar3 = 6;
          }
          uVar1 = iVar5 + 1 + iVar3;
          if ((int)((ulonglong)*(uint *)(iVar2 + 0x130) * (ulonglong)uVar1 >> 0x20) != 0)
          goto LAB_0c3245ae;
          uVar6 = uVar1 * *(uint *)(iVar2 + 0x130);
          iVar5 = uVar6 + 0xb;
        } while( true );
      }
      uVar1 = FUN_0c31bab8(param_1,0x2cbf7398);
    }
    if (uVar7 < 3) {
      *(uint *)(param_1 + 0xa0) = *(uint *)(param_1 + 0xa0) | 0x1000;
      return uVar1;
    }
  }
  return uVar1;
}


