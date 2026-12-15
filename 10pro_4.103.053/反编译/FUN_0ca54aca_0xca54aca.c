// FUN_0ca54aca @ 0xca54aca  (thumb)

uint * FUN_0ca54aca(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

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
  uint in_lr;
  bool bVar9;
  bool bVar10;
  ulonglong uVar11;
  
  uVar11 = CONCAT44(param_2,param_1);
  while( true ) {
    *(uint *)((int)register0x00000054 + -4) = in_lr;
    *(uint **)((int)register0x00000054 + -8) = unaff_r7;
    *(uint **)((int)register0x00000054 + -0xc) = unaff_r6;
    *(uint *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(uint *)((int)register0x00000054 + -0x14) = unaff_r4;
    unaff_r7 = (uint *)((int)register0x00000054 + -0x18);
    *unaff_r7 = param_4;
    if ((int)(uVar11 >> 0x20) == 0) {
      return (uint *)uVar11;
    }
    unaff_r5 = ((uint *)uVar11)[2];
    while( true ) {
      uVar6 = (uint)(uVar11 >> 0x20);
      puVar3 = (uint *)uVar11;
      param_4 = (uint)(byte)puVar3[1];
      if (uVar6 < param_4) {
        cVar1 = (char)(uVar11 >> 0x20);
        *(byte *)(puVar3 + 1) = (byte)puVar3[1] - cVar1;
        *(char *)((int)puVar3 + 5) = cVar1 + *(char *)((int)puVar3 + 5);
        puVar3[2] = unaff_r5 - uVar6;
        return puVar3;
      }
      uVar4 = *puVar3;
      unaff_r5 = unaff_r5 - param_4;
      bVar10 = 2 < uVar4;
      unaff_r4 = uVar6 - param_4;
      unaff_r6 = (uint *)(uVar4 & 0xfffffffc);
      uVar11 = CONCAT44(unaff_r4,uVar4) & 0xfffffffffffffffc;
      if (uVar4 < 4) break;
      FUN_0ca549b4();
      puVar3 = unaff_r6;
      if (unaff_r4 == 0) goto LAB_0ca54af4;
    }
    if (unaff_r5 == 0) break;
    bVar9 = false;
    in_lr = 0xca54b1d;
    uVar11 = FUN_0ca3dfe4(0x2ccfd8d4,0x57,0);
    iVar8 = (int)(uVar11 >> 0x20);
    puVar3 = (uint *)uVar11;
    if (!bVar10 || bVar9) {
      if (puVar3 == (uint *)0x0) {
        return (uint *)0x0;
      }
      *(uint *)((int)register0x00000054 + -0x1c) = in_lr;
      *(uint *)((int)register0x00000054 + -0x20) = unaff_r8;
      *(uint **)((int)register0x00000054 + -0x24) = unaff_r7;
      *(uint **)((int)register0x00000054 + -0x28) = unaff_r6;
      *(uint *)((int)register0x00000054 + -0x2c) = unaff_r5;
      *(uint *)((int)register0x00000054 + -0x30) = unaff_r4;
      if (iVar8 != 0) {
        if ((longlong)uVar11 < 0x100000000) {
          return puVar3;
        }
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
        return puVar3;
      }
      return puVar3;
    }
    register0x00000054 = (BADSPACEBASE *)unaff_r7;
    if (puVar3 == (uint *)0x0) {
      return (uint *)0x0;
    }
  }
  *(undefined2 *)(puVar3 + 1) = 0;
LAB_0ca54af4:
  puVar3[2] = unaff_r5;
  return puVar3;
}


