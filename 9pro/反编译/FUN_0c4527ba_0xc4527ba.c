//  @ 0xc4527ba  (thumb)

undefined4 FUN_0c4527ba(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  code *pcVar5;
  int in_r3;
  uint uVar6;
  undefined4 uVar7;
  undefined4 *unaff_r4;
  uint unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  uint uVar8;
  
  uVar8 = unaff_r5 + in_r3;
  do {
    iVar3 = *(int *)unaff_r4[1];
    *(uint *)(unaff_r7 + 0xc) = unaff_r5 - iVar3 & 0xffff;
    *(int *)(unaff_r7 + 8) = iVar3;
    func_0x0c08b364(unaff_r5,unaff_r7 + 0x18);
    func_0x0c08b364(unaff_r5 + 4,unaff_r7 + 0x1c);
    func_0x0c08b62c(unaff_r5 + 8,unaff_r7 + 0x20);
    func_0x0c08b380(unaff_r5 + 0x10,unaff_r7 + 0x12);
    uVar6 = (uint)*(ushort *)(unaff_r7 + 0x12);
    if ((uVar6 != 0) && (uVar8 <= *(int *)(unaff_r7 + 8) + uVar6)) break;
    uVar1 = *unaff_r4;
    *(uint *)(unaff_r7 + 8) = uVar6;
    *(uint *)(unaff_r7 + 4) = unaff_r5 + 0x12;
    puVar2 = (undefined4 *)func_0x0c08bdb8(uVar1);
    if (puVar2 == (undefined4 *)0x0) {
      iVar3 = -1;
      goto LAB_0c4528a2;
    }
    uVar4 = *(undefined4 *)(unaff_r7 + 4);
    *(short *)(puVar2 + 4) = (short)*(undefined4 *)(unaff_r7 + 8);
    uVar7 = *(undefined4 *)(unaff_r7 + 0x1c);
    puVar2[1] = uVar7;
    uVar1 = *(undefined4 *)(unaff_r7 + 0x24);
    puVar2[2] = *(undefined4 *)(unaff_r7 + 0x20);
    puVar2[3] = uVar1;
    *(undefined4 *)(unaff_r7 + 8) = uVar7;
    *puVar2 = *(undefined4 *)(unaff_r7 + 0x18);
    func_0x0c08b62c(uVar4,puVar2 + 6);
    *(short *)(puVar2 + 9) = (short)*(undefined4 *)(unaff_r7 + 0xc);
    *(undefined4 **)(unaff_r7 + 0xc) = puVar2 + 0xd;
    iVar3 = func_0x0c08c190(puVar2);
    if (iVar3 != 0) {
      func_0x0c477a4c(*(undefined4 *)(unaff_r7 + 0xc));
    }
    iVar3 = func_0x0c08bde4(puVar2);
    if (iVar3 != 0) goto LAB_0c4528a2;
    if (*(ushort *)(puVar2 + 4) == 0) {
      if (unaff_r4[4] != 0 || unaff_r4[5] != 0) {
        FUN_0c4526f8();
      }
      if (*(undefined4 **)(unaff_r7 + 0x54) == (undefined4 *)0x0) {
        return unaff_r6;
      }
      **(undefined4 **)(unaff_r7 + 0x54) = unaff_r4;
      return unaff_r6;
    }
    unaff_r5 = (uint)*(ushort *)(puVar2 + 4) + *(int *)unaff_r4[1];
  } while (unaff_r5 < uVar8);
  iVar3 = -0x18;
LAB_0c4528a2:
  uVar1 = unaff_r4[1];
  pcVar5 = *(code **)(*unaff_r8 + 0x28);
  *(int *)(unaff_r7 + 0xc) = iVar3;
  (*pcVar5)(uVar1);
  return *(undefined4 *)(unaff_r7 + 0xc);
}


