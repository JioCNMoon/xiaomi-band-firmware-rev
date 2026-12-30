// FUN_0c398878 @ 0xc398878  (thumb)

void FUN_0c398878(undefined4 param_1,byte *param_2,uint *param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  int unaff_r4;
  uint *unaff_r5;
  uint *unaff_r6;
  uint *puVar5;
  byte *unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  uint in_lr;
  char in_ZR;
  
  while (in_ZR == '\0') {
    while( true ) {
      param_3 = (uint *)((int)param_3 + 1);
      param_2 = param_2 + 1;
      if (*(byte *)param_3 == *param_2) break;
LAB_0c398828:
      do {
        iVar2 = unaff_r4;
        unaff_r4 = iVar2 + 0xc;
        if (unaff_r6 == (uint *)(iVar2 + 0xb)) {
          return;
        }
        param_3 = (uint *)(iVar2 + 0xb);
        unaff_r5 = param_3;
        if ((int)((uint)*(byte *)(iVar2 + 0xb) << 0x1f) < 0) {
          if (unaff_r9 == 0) {
            if (*(uint *)(iVar2 + 0xf) != (uint)(*unaff_r8 >> 1)) goto LAB_0c398828;
            uVar1 = *(undefined4 *)(iVar2 + 0x13);
          }
          else {
            if (*(uint *)(unaff_r8 + 4) != *(uint *)(iVar2 + 0xf)) goto LAB_0c398828;
            uVar1 = *(undefined4 *)(iVar2 + 0x13);
          }
          iVar2 = FUN_0c130b48(uVar1);
          if (iVar2 == 0) goto LAB_0c39887a;
          goto LAB_0c398828;
        }
        in_lr = (uint)(*(byte *)(iVar2 + 0xb) >> 1);
        if (unaff_r9 == 0) {
          iVar2 = unaff_r11;
          if (in_lr == *unaff_r8 >> 1) goto LAB_0c39885a;
          goto LAB_0c398828;
        }
      } while (*(uint *)(unaff_r8 + 4) != in_lr);
      iVar2 = *(int *)(unaff_r8 + 8);
LAB_0c39885a:
      if (in_lr == 0) goto LAB_0c39887a;
      param_2 = (byte *)(iVar2 + -1);
    }
    in_ZR = (unaff_r4 - (int)param_3) + -1 + in_lr == 0;
  }
LAB_0c39887a:
  puVar5 = unaff_r5 + 3;
  if (unaff_r5 + 3 != unaff_r6) {
    do {
      while (unaff_r5 = puVar5, bVar4 = (byte)unaff_r5[-3] & 1, ((byte)unaff_r5[-3] & 1) == 0) {
        uVar3 = *unaff_r5;
        *(byte *)unaff_r5 = bVar4;
        *(byte *)((int)unaff_r5 + 1) = bVar4;
        unaff_r5[-1] = unaff_r5[2];
        unaff_r5[-2] = unaff_r5[1];
        unaff_r5[-3] = uVar3;
        puVar5 = unaff_r5 + 3;
        if (unaff_r6 == unaff_r5 + 3) goto LAB_0c3988a4;
      }
      FUN_0c688864(unaff_r5[-1],unaff_r5[-3] & 0xfffffffe);
      uVar3 = *unaff_r5;
      *(byte *)unaff_r5 = 0;
      *(byte *)((int)unaff_r5 + 1) = 0;
      unaff_r5[-1] = unaff_r5[2];
      unaff_r5[-2] = unaff_r5[1];
      unaff_r5[-3] = uVar3;
      puVar5 = unaff_r5 + 3;
    } while (unaff_r6 != unaff_r5 + 3);
LAB_0c3988a4:
    unaff_r6 = *(uint **)(unaff_r10 + 4);
  }
  while (puVar5 = unaff_r6, unaff_r6 != unaff_r5) {
    while (unaff_r6 = puVar5 + -3, (int)((uint)(byte)*unaff_r6 << 0x1f) < 0) {
      FUN_0c688864(puVar5[-1],*unaff_r6 & 0xfffffffe);
      puVar5 = unaff_r6;
      if (unaff_r6 == unaff_r5) goto LAB_0c3988c4;
    }
  }
LAB_0c3988c4:
  *(uint **)(unaff_r10 + 4) = unaff_r5;
  return;
}


