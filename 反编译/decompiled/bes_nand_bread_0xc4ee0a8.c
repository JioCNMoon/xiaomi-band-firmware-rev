/* bes_nand_bread @ 0xc4ee0a8 */

undefined4 bes_nand_bread(void)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  ushort *unaff_r7;
  ushort *puStack00000000;
  
  lVar1 = (ulonglong)(unaff_r6 + 0x33) * (ulonglong)(unaff_r5 + 1U);
  *(char *)(unaff_r4 + 0x872) = *(char *)(unaff_r4 + 0x872) + -1;
  uVar4 = uRam0c4ee0f8;
  uVar3 = uRam0c4ee0e4;
  uVar2 = uRam0c4ee0e0;
  puStack00000000 = (ushort *)(uint)*unaff_r7;
  *(byte *)(unaff_r4 + 0x870) =
       (char)(unaff_r5 + 1U) -
       (((byte)((ulonglong)lVar1 >> 0x20) & 0xfc) + (char)(uint)((ulonglong)lVar1 >> 0x22));
  func_0x0c130d74(6,uVar4,uVar3,uVar2);
  puStack00000000 = unaff_r7 + 8;
  func_0x0c4ee314(*unaff_r7,*(undefined4 *)(unaff_r7 + 2),(char)unaff_r7[4],
                  *(undefined1 *)((int)unaff_r7 + 9));
  return 1;
}

