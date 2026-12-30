// FUN_0c53d3e8 @ 0xc53d3e8  (thumb)

undefined4 FUN_0c53d3e8(void)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  undefined4 uVar7;
  int *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint uVar8;
  
  func_0x0c4c8900();
  bVar1 = *(byte *)(*(int *)(unaff_r7 + 8) + 0x44);
  uRam20119bcc = 1;
  bVar6 = bVar1 & 8;
  if ((bVar1 & 8) != 0) {
    uVar7 = *(undefined4 *)(unaff_r7 + 0x10);
    iVar2 = *(int *)(unaff_r7 + 0xc);
    FUN_0c408560(uVar7,iVar2 + 0x10);
    uVar3 = FUN_0c408c60(uVar7);
    func_0x0c4c83f0(uVar3,&UNK_0c5fca61,7,iVar2);
    func_0x0c4c91b0(uVar7,4);
    isArray(uVar7,uRam20119bcc);
    return *(undefined4 *)(unaff_r7 + 0x10);
  }
  if (**(int **)(unaff_r6 + 0x34) == 0) {
    FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f894);
  }
  else {
    iVar2 = FUN_0c9d6b50(**(int **)(unaff_r6 + 0x34),*(undefined1 *)(unaff_r6 + 0x38),
                         *(undefined4 *)(*(int *)(*(int *)(unaff_r7 + 0xc) + 8) + 0x34));
    if (iVar2 != 0) {
      if ((*(short *)(iVar2 + 0xc) == 0) || (*(short *)(iVar2 + 0xe) == 0)) {
        FUN_0c130d20(6,0x2cbcd288,0x2cbcd258,0x2cd2f818);
      }
      else {
        uVar3 = func_0x0c4c8d58(*(undefined4 *)(unaff_r7 + 0x10),bVar6);
        func_0x0c4c7fa0(uVar3,*(undefined4 *)(iVar2 + 0x10));
        uVar8 = 0x4600 / *(ushort *)(iVar2 + 0xc);
        uVar5 = 0x4600 / *(ushort *)(iVar2 + 0xe);
        if (uVar5 <= uVar8) {
          uVar8 = uVar5;
        }
        iVar4 = FUN_0c3fb858();
        if ((iVar4 == 9) || (iVar4 = FUN_0c3fb858(), iVar4 == 0x12)) {
          func_0x0c4c7bc0(uVar3,*(undefined2 *)(iVar2 + 0xc),0);
        }
        else {
          func_0x0c4c7bc0(uVar3,bVar6,bVar6);
        }
        func_0x0c4c81b8(uVar3,uVar8);
        func_0x0c4c8a10(uVar3,0);
        func_0x0c4c9350(uVar3,0);
        func_0x0c4c9188(uVar3,1,(0x46 - ((int)(uVar8 * *(ushort *)(iVar2 + 0xc)) >> 8)) / 2 + 8,
                        (*unaff_r5 - (uVar8 * *(ushort *)(iVar2 + 0xe) >> 8) >> 1) - 4);
      }
      goto LAB_0c53d1a8;
    }
  }
  FUN_0c130d20(6,0x2cbcd268,0x2cbcd258,0x2cd2f818);
LAB_0c53d1a8:
  uVar7 = *(undefined4 *)(unaff_r7 + 0x10);
  FUN_0c408560(uVar7,0,0);
  uVar3 = FUN_0c408c60(uVar7);
  func_0x0c4c83f0(uVar3,&UNK_0c5fca61,7,*(undefined4 *)(unaff_r7 + 0xc));
  func_0x0c4c91b0(uVar7,4);
  isArray(uVar7,uRam20119bcc);
  return *(undefined4 *)(unaff_r7 + 0x10);
}


