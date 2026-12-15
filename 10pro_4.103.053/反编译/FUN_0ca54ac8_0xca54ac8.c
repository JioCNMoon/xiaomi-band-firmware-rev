// FUN_0ca54ac8 @ 0xca54ac8  (thumb)

uint * FUN_0ca54ac8(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  char cVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  uint unaff_r4;
  uint uVar6;
  uint *puVar7;
  uint unaff_r5;
  int iVar8;
  uint *unaff_r6;
  uint *unaff_r7;
  uint unaff_r8;
  uint *puVar9;
  uint in_lr;
  bool bVar10;
  bool bVar11;
  ulonglong uVar12;
  
  uVar12 = CONCAT44(param_2,param_1);
  puVar2 = (uint *)register0x00000054;
  while( true ) {
    puVar9 = puVar2;
    puVar2 = (uint *)uVar12;
    if (puVar2 == (uint *)0x0) {
      return (uint *)0x0;
    }
    puVar9[-1] = in_lr;
    puVar9[-2] = (uint)unaff_r7;
    puVar9[-3] = (uint)unaff_r6;
    puVar9[-4] = unaff_r5;
    puVar9[-5] = unaff_r4;
    unaff_r7 = puVar9 + -6;
    *unaff_r7 = param_4;
    if ((int)(uVar12 >> 0x20) == 0) {
      return puVar2;
    }
    unaff_r5 = puVar2[2];
    while( true ) {
      uVar6 = (uint)(uVar12 >> 0x20);
      puVar2 = (uint *)uVar12;
      param_4 = (uint)(byte)puVar2[1];
      if (uVar6 < param_4) {
        cVar1 = (char)(uVar12 >> 0x20);
        *(byte *)(puVar2 + 1) = (byte)puVar2[1] - cVar1;
        *(char *)((int)puVar2 + 5) = cVar1 + *(char *)((int)puVar2 + 5);
        puVar2[2] = unaff_r5 - uVar6;
        return puVar2;
      }
      uVar4 = *puVar2;
      unaff_r5 = unaff_r5 - param_4;
      bVar11 = 2 < uVar4;
      unaff_r4 = uVar6 - param_4;
      unaff_r6 = (uint *)(uVar4 & 0xfffffffc);
      uVar12 = CONCAT44(unaff_r4,uVar4) & 0xfffffffffffffffc;
      if (uVar4 < 4) break;
      FUN_0ca549b4();
      puVar2 = unaff_r6;
      if (unaff_r4 == 0) goto LAB_0ca54af4;
    }
    if (unaff_r5 == 0) break;
    bVar10 = false;
    in_lr = 0xca54b1d;
    uVar12 = FUN_0ca3dfe4(0x2ccfd8d4,0x57,0);
    iVar8 = (int)(uVar12 >> 0x20);
    puVar3 = (uint *)uVar12;
    puVar2 = unaff_r7;
    if (!bVar11 || bVar10) {
      if (puVar3 == (uint *)0x0) {
        return (uint *)0x0;
      }
      puVar9[-7] = in_lr;
      puVar9[-8] = unaff_r8;
      puVar9[-9] = (uint)unaff_r7;
      puVar9[-10] = (uint)unaff_r6;
      puVar9[-0xb] = unaff_r5;
      puVar9[-0xc] = unaff_r4;
      if ((iVar8 != 0) && (0xffffffff < (longlong)uVar12)) {
        do {
          puVar2 = puVar3;
          puVar5 = (uint *)0x0;
          do {
            puVar7 = puVar5;
            puVar5 = puVar2;
            puVar2 = (uint *)(*puVar5 & 0xfffffffc);
          } while (3 < *puVar5);
          if (iVar8 < (int)(uint)(byte)puVar5[1]) {
            puVar3[2] = puVar3[2] - iVar8;
            *(char *)(puVar5 + 1) = (char)puVar5[1] - (char)iVar8;
            return puVar3;
          }
          puVar3[2] = puVar3[2] - (uint)(byte)puVar5[1];
          uVar6 = puVar5[1];
          *(undefined1 *)(puVar5 + 1) = 0;
          iVar8 = iVar8 - (uint)(byte)uVar6;
          FUN_0ca549b4();
          if (puVar7 == (uint *)0x0) {
            return (uint *)0x0;
          }
          *puVar7 = 0;
        } while (0 < iVar8);
      }
      return puVar3;
    }
  }
  *(undefined2 *)(puVar2 + 1) = 0;
LAB_0ca54af4:
  puVar2[2] = unaff_r5;
  return puVar2;
}


