//  @ 0xc2f0eec  (thumb)

int FUN_0c2f0eec(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int unaff_r4;
  int iVar6;
  undefined4 *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r10;
  undefined8 unaff_d8;
  
code_r0x0c2f0eec:
  if (param_3 < param_4) {
    uVar2 = 0x5cd;
  }
  else {
    param_3 = param_3 - param_4;
    if (-1 < (int)param_3) {
      if (param_3 == 0) goto LAB_0c2f0f24;
      goto LAB_0c2f0fea;
    }
    uVar2 = 0x5d8;
  }
LAB_0c2f0e16:
  func_0x0c064b8a(0x2c6ede42,uVar2,0);
LAB_0c2f0e1c:
  if (*(int *)(unaff_r7 + 0x14) == 0) goto LAB_0c2f0e26;
  goto LAB_0c2f0e20;
LAB_0c2f0fea:
  *unaff_r5 = 0;
  if (*(int *)(unaff_r4 + 0x98) == 0) {
    *(undefined4 **)(unaff_r4 + 0x98) = unaff_r5;
  }
  else {
    **(undefined4 **)(unaff_r4 + 0x9c) = unaff_r5;
  }
  *(undefined4 **)(unaff_r4 + 0x9c) = unaff_r5;
  func_0x0c428c74();
  func_0x0c2f76e4();
  if (*(uint *)(unaff_r7 + 0xc) < param_3) {
    uVar2 = 0x633;
    goto LAB_0c2f0e16;
  }
  if (*(uint *)(unaff_r7 + 0x10) < param_3) {
    uVar2 = 0x634;
    goto LAB_0c2f0e16;
  }
  unaff_r6 = unaff_r6 + param_3;
  *(uint *)(unaff_r7 + 8) = *(int *)(unaff_r7 + 8) + param_3;
  *(uint *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0xc) - param_3;
  if (*(int *)(unaff_r7 + 0xc) == 0) {
    return unaff_r6;
  }
  func_0x0c46a920();
  if (-1 < (int)((uint)*(byte *)(unaff_r4 + 0x1d) << 0x19)) {
    iVar6 = -0x6b;
    goto LAB_0c2f0dac;
  }
  if (*(int *)(unaff_r4 + 0xf0) == 0) {
    iVar6 = func_0x0c2f7a88(*(undefined4 *)(unaff_r4 + 0x90),unaff_r4 + 8,unaff_r4 + 0xc);
    *(int *)(unaff_r4 + 0xf0) = iVar6;
    if (iVar6 == 0) {
      iVar6 = *(int *)(unaff_r7 + 0x14) + -0xc;
      goto LAB_0c2f0dac;
    }
  }
  *(undefined2 *)(*(int *)(unaff_r4 + 0xf0) + 0x14) = 0x12d9;
  *(int *)(*(int *)(unaff_r4 + 0xf0) + 0x10) = unaff_r4;
  *(undefined **)(*(int *)(unaff_r4 + 0xf0) + 0xc) = &UNK_0c37adfd;
  goto LAB_0c2f0dd0;
LAB_0c2f0e26:
  func_0x0c2f6f42();
  iVar6 = func_0x0c2fd564((int)((ulonglong)unaff_d8 >> 0x20),*(undefined4 *)(unaff_r7 + 0x14));
  if (-1 < iVar6) {
LAB_0c2f0dd0:
    uVar1 = func_0x0c2f72ae();
    if (uVar1 < *(uint *)(unaff_r4 + 0x78)) {
      *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0xc);
      unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),unaff_r4 + 0x98);
LAB_0c2f0de8:
      uVar4 = (uint)*(ushort *)(unaff_r4 + 0x62);
      uVar1 = uVar4 << 2;
      if (0x1ffff < uVar1) {
        uVar1 = 0x20000;
      }
      if (uVar4 < uVar1) {
        uVar1 = uVar4 * (uVar1 / uVar4);
      }
      if (uVar1 == 0) {
        uVar2 = 0x486;
        goto LAB_0c2f0e16;
      }
      iVar6 = *(int *)(unaff_r4 + 0x9c);
      if ((((iVar6 == 0) || ((*(uint *)(iVar6 + 8) & 0xffffff) != 0)) ||
          (uVar3 = *(uint *)(*(int *)(iVar6 + 0xc) + 8), uVar1 <= uVar3)) ||
         (uVar3 == uVar4 * (uVar3 / uVar4))) {
        if (*(int *)(unaff_r7 + 0x14) == 0) {
          uVar2 = func_0x0c2f6f42();
        }
        else {
          uVar2 = 0;
        }
        unaff_r5 = (undefined4 *)func_0x0c2fdb50(uVar2);
        if (unaff_r5 == (undefined4 *)0x0) {
          if ((*(int *)(unaff_r7 + 0x14) != 0) || (unaff_r10 != -1)) goto LAB_0c2f0e20;
          iVar6 = -0xc;
          goto LAB_0c2f0dac;
        }
      }
      else {
        unaff_r5 = (undefined4 *)func_0x0c06486a((int)unaff_d8);
        if (*(int *)(unaff_r5[3] + 8) == 0) {
          uVar2 = 0x591;
          goto LAB_0c2f0e16;
        }
      }
      unaff_r5[1] = 0xffffffff;
      iVar6 = unaff_r5[3];
      *(undefined1 *)((int)unaff_r5 + 10) = 0;
      iVar5 = *(int *)(iVar6 + 8);
      uVar3 = iVar5 + *(int *)(unaff_r7 + 0x10);
      uVar4 = uVar3;
      if (uVar1 < uVar3) {
        uVar4 = uVar1 - iVar5;
      }
      if (uVar1 < uVar3) {
        *(uint *)(unaff_r7 + 0x10) = uVar4;
      }
      *(int *)(unaff_r7 + 4) = iVar5;
      param_3 = func_0x0c07200c(iVar6,*(undefined4 *)(unaff_r7 + 8),*(undefined4 *)(unaff_r7 + 0x10)
                               );
      param_4 = *(uint *)(unaff_r7 + 4);
      if (param_3 == 0xfffffff4) {
        param_3 = *(uint *)(unaff_r5[3] + 8);
        if (param_3 != 0) goto code_r0x0c2f0eec;
LAB_0c2f0f74:
        func_0x0c2fadbc(unaff_r5);
      }
      else {
        if (*(uint *)(unaff_r7 + 0x10) != param_3) {
          uVar2 = 0x5e1;
          goto LAB_0c2f0e16;
        }
        if (0 < *(int *)(unaff_r7 + 0x10)) goto LAB_0c2f0fea;
        if (*(int *)(unaff_r5[3] + 8) == 0) goto LAB_0c2f0f74;
LAB_0c2f0f24:
        if (*(short *)(unaff_r5 + 2) != 0) {
          uVar2 = 0x5ed;
          goto LAB_0c2f0e16;
        }
        *unaff_r5 = 0;
        if (*(int *)(unaff_r4 + 0x98) == 0) {
          *(undefined4 **)(unaff_r4 + 0x98) = unaff_r5;
        }
        else {
          **(undefined4 **)(unaff_r4 + 0x9c) = unaff_r5;
        }
        *(undefined4 **)(unaff_r4 + 0x9c) = unaff_r5;
      }
      if ((*(int *)(unaff_r7 + 0x14) != 0) ||
         ((unaff_r10 != -1 && (iVar6 = func_0x0c2f6f42(), iVar6 == 0)))) goto LAB_0c2f0e20;
      uVar2 = func_0x0c2f6f42();
      iVar6 = func_0x0c2fbfe0(1,uVar2);
      if (iVar6 != 0) {
        func_0x0c072184();
      }
      goto LAB_0c2f0de8;
    }
    goto LAB_0c2f0e1c;
  }
  if (iVar6 == -0x6e) {
LAB_0c2f0e20:
    iVar6 = -0xb;
  }
LAB_0c2f0dac:
  func_0x0c2f76e4();
  if (unaff_r6 == 0) {
    unaff_r6 = iVar6;
  }
  return unaff_r6;
}


