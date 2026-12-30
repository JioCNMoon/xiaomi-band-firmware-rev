// FUN_0c43e058 @ 0xc43e058  (thumb)

void FUN_0c43e058(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *in_r3;
  ushort *puVar3;
  uint unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) {
    iVar2 = 0x96;
LAB_0c43e074:
    uVar1 = *in_r3;
LAB_0c43e076:
    func_0x0c4c7ef0(uVar1,iVar2);
    func_0x0c4c7ef0(*(undefined4 *)(*unaff_r5 + 8),0);
  }
  else {
    if (unaff_r6 - 0xc4U < 0x95) {
      uVar1 = *in_r3;
      iVar2 = 0x159 - unaff_r6;
      goto LAB_0c43e076;
    }
    if (unaff_r6 - 0x15aU < 0xf) {
      iVar2 = 0;
      goto LAB_0c43e074;
    }
  }
  if (((uint)(0.0 < *(float *)(unaff_r8 + 10)) * (int)*(float *)(unaff_r8 + 10) & 0xffff) == 0) {
    func_0x0c4c91b0(*(undefined4 *)(*unaff_r5 + 0x10),1);
    func_0x0c4c8960(*(undefined4 *)(*unaff_r5 + 0x14),1);
    iVar2 = *unaff_r5;
    *(undefined1 *)(unaff_r7 + 6) = 0xe5;
    *(undefined2 *)(unaff_r7 + 4) = 0x2c20;
    func_0x0c4c85c8(*(undefined4 *)(iVar2 + 0x10),*(undefined4 *)(unaff_r7 + 4),0);
  }
  else {
    func_0x0c4c91b0(*(undefined4 *)(*unaff_r5 + 0x14),1);
    func_0x0c4c8960(*(undefined4 *)(*unaff_r5 + 0x10),1);
  }
  func_0x0c4c7bf0(*(undefined4 *)(*unaff_r5 + 0x1c),unaff_r4 + 900);
  func_0x0c4c7bf0(*(undefined4 *)(*unaff_r5 + 0x20),unaff_r4 + 0x708);
  func_0x0c4c7bf0(*(undefined4 *)(*unaff_r5 + 0x24),unaff_r4 + 0xa8c);
  if (unaff_r4 < *puRam2010fb40) {
    if (puRam2010fb40[4] <= unaff_r4) goto LAB_0c43e0fc;
    if (puRam2010fb40[8] <= unaff_r4) goto LAB_0c43e106;
    if (puRam2010fb40[0xc] <= unaff_r4) goto LAB_0c43e110;
    if (puRam2010fb40[0x10] <= unaff_r4) goto LAB_0c43e11a;
    if (puRam2010fb40[0x14] <= unaff_r4) goto LAB_0c43e124;
    if (puRam2010fb40[0x18] <= unaff_r4) goto LAB_0c43e12e;
    if (puRam2010fb40[0x1c] <= unaff_r4) goto LAB_0c43e138;
    if (unaff_r4 < puRam2010fb40[0x20]) goto LAB_0c43e154;
LAB_0c43e144:
    puVar3 = puRam2010fb40 + 0x20;
    if (puRam2010fb40[0x24] <= unaff_r4) goto LAB_0c43e154;
  }
  else {
    puVar3 = puRam2010fb40;
    if (puRam2010fb40[4] <= unaff_r4) {
LAB_0c43e0fc:
      puVar3 = puRam2010fb40 + 4;
      if (puRam2010fb40[8] <= unaff_r4) {
LAB_0c43e106:
        puVar3 = puRam2010fb40 + 8;
        if (puRam2010fb40[0xc] <= unaff_r4) {
LAB_0c43e110:
          puVar3 = puRam2010fb40 + 0xc;
          if (puRam2010fb40[0x10] <= unaff_r4) {
LAB_0c43e11a:
            puVar3 = puRam2010fb40 + 0x10;
            if (puRam2010fb40[0x14] <= unaff_r4) {
LAB_0c43e124:
              puVar3 = puRam2010fb40 + 0x14;
              if (puRam2010fb40[0x18] <= unaff_r4) {
LAB_0c43e12e:
                puVar3 = puRam2010fb40 + 0x18;
                if (puRam2010fb40[0x1c] <= unaff_r4) {
LAB_0c43e138:
                  puVar3 = puRam2010fb40 + 0x1c;
                  if (puRam2010fb40[0x20] <= unaff_r4) goto LAB_0c43e144;
                }
              }
            }
          }
        }
      }
    }
  }
  func_0x0c4c8d60(*(undefined4 *)(*unaff_r5 + 0x2c),0x2cb417c4,*(undefined4 *)(puVar3 + 2));
LAB_0c43e154:
  func_0x0c4c8ef0(*(undefined4 *)(*unaff_r5 + 0x34),*(undefined4 *)(*unaff_r5 + 0x28),0x14,0);
  func_0x0c4c8ef0(*(undefined4 *)(*unaff_r5 + 0x2c),*(undefined4 *)(*unaff_r5 + 0x28),0xe,0);
  FUN_0c130d20(6,0x2cb9584c,0x2cb8a42c,0x2cd1e7ec);
  if ((1 < *(byte *)(unaff_r8 + 8) - 3) && (cRam200d0278 != '\0')) {
    FUN_0c130d20(6,0x2cb95874,0x2cb8a42c,0x2cd1e7ec);
    FUN_0c43defc(uRam2010fb38);
  }
  cRam200d0278 = 0;
  return;
}


