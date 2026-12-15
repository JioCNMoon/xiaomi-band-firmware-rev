// FUN_0c32448a @ 0xc32448a  (thumb)

uint FUN_0c32448a(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint extraout_r1;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uStack_18;
  uint uStack_14;
  
  uVar3 = 8;
  *(undefined4 *)(param_1 + 0x2dc) = param_4;
  FUN_0c31f788(param_1,&uStack_18);
  uVar6 = uStack_18 << 0x18 | (uStack_18 >> 8 & 0xff) << 0x10 | (uStack_18 >> 0x10 & 0xff) << 8 |
          uStack_18 >> 0x18;
  if (-1 < (int)uVar6) {
    *(uint *)(param_1 + 0x148) =
         uStack_14 << 0x18 | (uStack_14 >> 8 & 0xff) << 0x10 | (uStack_14 >> 0x10 & 0xff) << 8 |
         uStack_14 >> 0x18;
    FUN_0c318c44(param_1);
    FUN_0c318c5c(param_1,&uStack_14);
    uVar5 = *(uint *)(param_1 + 0x148);
    uVar3 = uVar5 & 0xff;
    if (((((uVar3 - 0x41 < 0x3a) && (uVar3 = uVar3 - 0x5b, 5 < uVar3)) &&
         (uVar3 = (uVar5 << 0x10) >> 0x18, uVar3 - 0x41 < 0x3a)) &&
        ((uVar3 = uVar3 - 0x5b, 5 < uVar3 && (uVar3 = (uVar5 << 8) >> 0x18, uVar3 - 0x41 < 0x3a))))
       && ((uVar3 = uVar3 - 0x5b, 5 < uVar3 &&
           ((uVar3 = uVar5 >> 0x18, uVar3 - 0x41 < 0x3a && (uVar3 = uVar3 - 0x5b, 5 < uVar3)))))) {
      uVar3 = *(uint *)(param_1 + 0x2b4);
      if (uVar3 == 0) goto LAB_0c324528;
      uVar2 = 0x7fffffff;
      if (uVar3 < 0x80000000) {
        uVar2 = uVar3;
      }
      if (uVar5 == 0x49444154) goto LAB_0c324540;
      goto LAB_0c32451c;
    }
    FUN_0c31bc90(param_1,0x2cbf73c0);
  }
  FUN_0c31bab8(param_1,0x2cbf7364);
  uVar2 = extraout_r1;
LAB_0c3245ae:
  uVar5 = 0x7fffffff;
  iVar4 = -0x7ffffff6;
  do {
    if (0x7f35 < uVar3) {
      uVar3 = 0x7f36;
    }
    uVar5 = (uVar5 / uVar3) * 5 + iVar4;
    if (0x7ffffffe < uVar5) {
      uVar5 = 0x7fffffff;
    }
    if (uVar2 < uVar5) {
      uVar2 = uVar5;
    }
LAB_0c32451c:
    if (uVar6 <= uVar2) {
LAB_0c32452e:
      *(undefined4 *)(param_1 + 0x2dc) = 0x41;
      return uVar6;
    }
    FUN_0c31bc90(param_1,0x2cbf73d4);
LAB_0c324528:
    if (uVar5 != 0x49444154) goto LAB_0c32452e;
    uVar2 = 0x7fffffff;
LAB_0c324540:
    iVar4 = *(int *)(param_1 + 300) * (uint)*(byte *)(param_1 + 0x17f);
    if (8 < *(byte *)(param_1 + 0x17c)) {
      iVar4 = iVar4 * 2;
    }
    if (*(char *)(param_1 + 0x178) == '\0') {
      iVar1 = 0;
    }
    else {
      iVar1 = 6;
    }
    uVar3 = iVar4 + 1 + iVar1;
    if ((int)((ulonglong)*(uint *)(param_1 + 0x130) * (ulonglong)uVar3 >> 0x20) != 0)
    goto LAB_0c3245ae;
    uVar5 = uVar3 * *(uint *)(param_1 + 0x130);
    iVar4 = uVar5 + 0xb;
  } while( true );
}


