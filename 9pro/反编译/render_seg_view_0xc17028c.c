// render_seg_view @ 0xc17028c  (thumb)

int render_seg_view(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  char in_ZR;
  
  if (in_ZR == '\0') {
    unaff_r4 = unaff_r4 + -1;
  }
  if (unaff_r4 == 0) {
    uVar1 = *(uint *)(unaff_r5 + 0x10);
    iVar4 = *(int *)(unaff_r5 + 0x14);
    uVar2 = *(uint *)(unaff_r6 + 0x10);
    iVar3 = *(int *)(unaff_r6 + 0x14);
    unaff_r4 = (uint)((int)((iVar3 - iVar4) - (uint)(uVar2 < uVar1)) < 0 !=
                     (SBORROW4(iVar3,iVar4) != SBORROW4(iVar3 - iVar4,(uint)(uVar2 < uVar1)))) -
               (uint)((int)((iVar4 - iVar3) - (uint)(uVar1 < uVar2)) < 0 !=
                     (SBORROW4(iVar4,iVar3) != SBORROW4(iVar4 - iVar3,(uint)(uVar1 < uVar2))));
  }
  return unaff_r4;
}


