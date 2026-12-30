// FUN_0c294fa0 @ 0xc294fa0  (thumb)

void FUN_0c294fa0(int param_1,uint param_2,uint param_3,uint param_4)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int iVar5;
  byte *unaff_r9;
  byte *pbVar6;
  uint unaff_r10;
  uint unaff_r11;
  int in_r12;
  uint *puVar7;
  byte *in_lr;
  bool bVar8;
  
  while( true ) {
    puVar7 = (uint *)(param_1 + (in_r12 + -1) * 4);
    *(byte **)(unaff_r7 + 4) = in_lr;
    do {
      bVar8 = unaff_r6 != param_4;
      puVar7 = puVar7 + 1;
      *puVar7 = param_4;
      param_4 = param_4 + 1;
    } while (bVar8);
    unaff_r11 = unaff_r11 + 1;
    unaff_r8 = unaff_r8 + param_3 + 1;
    in_lr = *(byte **)(unaff_r7 + 4);
    if (unaff_r4 < unaff_r11) break;
    param_4 = (uint)unaff_r9[1] << 8 | (uint)*unaff_r9 << 0x10 | (uint)unaff_r9[2];
    param_3 = (uint)unaff_r9[3];
    unaff_r6 = param_4 + param_3;
    while (param_2 <= unaff_r6) {
      unaff_r10 = unaff_r10 + 1;
      if (param_2 < param_4) {
        *(uint *)(param_1 + unaff_r8 * 4) = param_2;
        unaff_r8 = unaff_r8 + 1;
      }
      if (unaff_r5 < unaff_r10) {
        iVar5 = unaff_r8;
        if (unaff_r11 <= unaff_r4) {
          puVar7 = (uint *)(param_1 + (unaff_r8 + 0x3fffffff) * 4);
          do {
            bVar8 = unaff_r6 != param_4;
            puVar7 = puVar7 + 1;
            *puVar7 = param_4;
            param_4 = param_4 + 1;
          } while (bVar8);
          iVar5 = unaff_r8 + param_3 + 1;
          if (unaff_r11 < unaff_r4) {
            pbVar6 = unaff_r9 + 8;
            do {
              bVar2 = pbVar6[-1];
              uVar4 = (uint)pbVar6[-3] << 8 | (uint)pbVar6[-4] << 0x10 | (uint)pbVar6[-2];
              puVar7 = (uint *)(param_1 + (iVar5 + 0x3fffffff) * 4);
              uVar3 = bVar2 + 1 + uVar4;
              do {
                puVar7 = puVar7 + 1;
                *puVar7 = uVar4;
                uVar4 = uVar4 + 1;
              } while (uVar4 != uVar3);
              unaff_r11 = unaff_r11 + 1;
              iVar5 = iVar5 + 1 + (uint)bVar2;
              pbVar6 = pbVar6 + 4;
            } while (unaff_r11 != unaff_r4);
          }
        }
        goto LAB_0c29508c;
      }
      pbVar6 = in_lr + 1;
      bVar2 = *in_lr;
      pbVar1 = in_lr + 2;
      in_lr = in_lr + 5;
      param_2 = (uint)*pbVar6 << 8 | (uint)bVar2 << 0x10 | (uint)*pbVar1;
    }
    in_r12 = unaff_r8 + 0x40000000;
    unaff_r9 = unaff_r9 + 4;
  }
  iVar5 = unaff_r8;
  if (unaff_r10 <= unaff_r5) {
    *(uint *)(param_1 + unaff_r8 * 4) = param_2;
    iVar5 = unaff_r8 + 1;
    if (unaff_r10 < unaff_r5) {
      puVar7 = (uint *)(param_1 + unaff_r8 * 4);
      do {
        puVar7 = puVar7 + 1;
        *puVar7 = (uint)in_lr[1] << 8 | (uint)*in_lr << 0x10 | (uint)in_lr[2];
        in_lr = in_lr + 5;
      } while (puVar7 != (uint *)(param_1 + unaff_r10 * -4 + (unaff_r8 + unaff_r5) * 4));
      iVar5 = iVar5 + (unaff_r5 - unaff_r10);
    }
  }
LAB_0c29508c:
  *(undefined4 *)(param_1 + iVar5 * 4) = 0;
  return;
}


