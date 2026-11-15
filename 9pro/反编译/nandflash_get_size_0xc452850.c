// nandflash_get_size @ 0xc452850  (thumb)

undefined4 nandflash_get_size(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  uint uVar7;
  undefined4 unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  uint unaff_r10;
  
  while( true ) {
    *(undefined4 **)(unaff_r7 + 0xc) = param_3;
    iVar1 = func_0x0c08c190(unaff_r5);
    if (iVar1 != 0) {
      func_0x0c477a4c(*(undefined4 *)(unaff_r7 + 0xc));
    }
    iVar1 = func_0x0c08bde4(unaff_r5);
    if (iVar1 != 0) goto LAB_0c4528a2;
    if (*(ushort *)(unaff_r5 + 4) == 0) {
      if (unaff_r4[4] != 0 || unaff_r4[5] != 0) {
        FUN_0c4526f8();
      }
      if (*(undefined4 **)(unaff_r7 + 0x54) == (undefined4 *)0x0) {
        return unaff_r6;
      }
      **(undefined4 **)(unaff_r7 + 0x54) = unaff_r4;
      return unaff_r6;
    }
    uVar7 = (uint)*(ushort *)(unaff_r5 + 4) + *(int *)unaff_r4[1];
    if (unaff_r10 <= uVar7) break;
    iVar1 = *(int *)unaff_r4[1];
    *(uint *)(unaff_r7 + 0xc) = uVar7 - iVar1 & 0xffff;
    *(int *)(unaff_r7 + 8) = iVar1;
    func_0x0c08b364(uVar7,unaff_r7 + 0x18);
    func_0x0c08b364(uVar7 + 4,unaff_r7 + 0x1c);
    func_0x0c08b62c(uVar7 + 8,unaff_r7 + 0x20);
    func_0x0c08b380(uVar7 + 0x10,unaff_r7 + 0x12);
    uVar5 = (uint)*(ushort *)(unaff_r7 + 0x12);
    if ((uVar5 != 0) && (unaff_r10 <= *(int *)(unaff_r7 + 8) + uVar5)) break;
    uVar2 = *unaff_r4;
    *(uint *)(unaff_r7 + 8) = uVar5;
    *(uint *)(unaff_r7 + 4) = uVar7 + 0x12;
    unaff_r5 = (undefined4 *)func_0x0c08bdb8(uVar2);
    if (unaff_r5 == (undefined4 *)0x0) {
      iVar1 = -1;
LAB_0c4528a2:
      uVar2 = unaff_r4[1];
      pcVar4 = *(code **)(*unaff_r8 + 0x28);
      *(int *)(unaff_r7 + 0xc) = iVar1;
      (*pcVar4)(uVar2);
      return *(undefined4 *)(unaff_r7 + 0xc);
    }
    uVar3 = *(undefined4 *)(unaff_r7 + 4);
    *(short *)(unaff_r5 + 4) = (short)*(undefined4 *)(unaff_r7 + 8);
    uVar6 = *(undefined4 *)(unaff_r7 + 0x1c);
    unaff_r5[1] = uVar6;
    uVar2 = *(undefined4 *)(unaff_r7 + 0x24);
    unaff_r5[2] = *(undefined4 *)(unaff_r7 + 0x20);
    unaff_r5[3] = uVar2;
    *(undefined4 *)(unaff_r7 + 8) = uVar6;
    *unaff_r5 = *(undefined4 *)(unaff_r7 + 0x18);
    func_0x0c08b62c(uVar3,unaff_r5 + 6);
    param_3 = unaff_r5 + 0xd;
    *(short *)(unaff_r5 + 9) = (short)*(undefined4 *)(unaff_r7 + 0xc);
  }
  iVar1 = -0x18;
  goto LAB_0c4528a2;
}


