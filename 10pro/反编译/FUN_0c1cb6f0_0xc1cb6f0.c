// FUN_0c1cb6f0 @ 0xc1cb6f0  (thumb)

ulonglong FUN_0c1cb6f0(void)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  int unaff_r4;
  uint uVar4;
  undefined8 *unaff_r7;
  undefined8 uVar5;
  longlong lVar6;
  uint uStack00000004;
  
  uVar4 = *(uint *)(unaff_r7 + 0xd);
  uStack00000004 = uVar4 & 0xf;
  iVar2 = FUN_0c1ca9e0();
  if (iVar2 < unaff_r4) {
    return CONCAT44(6,unaff_r4);
  }
  if (iVar2 != unaff_r4) {
    if ((int)(uVar4 << 0x17) < 0) {
      uVar5 = FUN_0c67db3c(*(undefined4 *)unaff_r7,*(undefined4 *)((int)unaff_r7 + 4),0,0x409db000);
      *unaff_r7 = uVar5;
    }
    uVar4 = (uVar4 << 0x18) >> 0x1c;
    iVar2 = (int)unaff_r7[uVar4];
    uVar3 = *(uint *)((int)unaff_r7 + (uVar4 * 2 + 1) * 4);
    lVar1 = unaff_r7[uVar4];
    uVar4 = FUN_0c67e40c(iVar2,uVar3);
    lVar6 = FUN_0c67ddd8();
    if (lVar6 == lVar1) {
      return (ulonglong)uVar4;
    }
    if ((uVar3 & 0x7fffffff) < 0x7ff00000 || 0x7ff00000 - (uVar3 & 0x7fffffff) < (uint)(iVar2 == 0))
    {
      return CONCAT44(uVar3 + 0x8007fff4,iVar2);
    }
  }
  return 0xfffffff400000000;
}


