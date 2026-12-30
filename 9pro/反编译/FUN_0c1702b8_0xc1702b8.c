// FUN_0c1702b8 @ 0xc1702b8  (thumb)

int FUN_0c1702b8(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int unaff_r5;
  int unaff_r6;
  
  iVar2 = FUN_0c4420fc(*(undefined4 *)(unaff_r5 + 8),*(undefined4 *)(unaff_r6 + 8));
  if (iVar2 == 0) {
    uVar1 = *(uint *)(unaff_r5 + 0x10);
    iVar4 = *(int *)(unaff_r5 + 0x14);
    uVar3 = *(uint *)(unaff_r6 + 0x10);
    iVar2 = *(int *)(unaff_r6 + 0x14);
    iVar2 = (uint)((int)((iVar2 - iVar4) - (uint)(uVar3 < uVar1)) < 0 !=
                  (SBORROW4(iVar2,iVar4) != SBORROW4(iVar2 - iVar4,(uint)(uVar3 < uVar1)))) -
            (uint)((int)((iVar4 - iVar2) - (uint)(uVar1 < uVar3)) < 0 !=
                  (SBORROW4(iVar4,iVar2) != SBORROW4(iVar4 - iVar2,(uint)(uVar1 < uVar3))));
  }
  return iVar2;
}


