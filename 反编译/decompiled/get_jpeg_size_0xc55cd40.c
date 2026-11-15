/* get_jpeg_size @ 0xc55cd40 */

void get_jpeg_size(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  undefined4 *puVar4;
  int iVar5;
  
  for (; unaff_r6 < *(int *)(unaff_r8 + 4); unaff_r6 = unaff_r6 + 1) {
    iVar5 = *(int *)(unaff_r7 + 0x14) + unaff_r5;
    puVar4 = (undefined4 *)(unaff_r9 + unaff_r5);
    uVar1 = puVar4[1];
    uVar2 = puVar4[2];
    uVar3 = puVar4[3];
    *(undefined4 *)(*(int *)(unaff_r7 + 0x14) + unaff_r5) = *puVar4;
    *(undefined4 *)(iVar5 + 4) = uVar1;
    *(undefined4 *)(iVar5 + 0xc) = uVar3;
    *(undefined4 *)(iVar5 + 8) = uVar2;
    *(undefined4 *)(iVar5 + 0x10) = puVar4[4];
    unaff_r5 = unaff_r5 + 0x14;
    func_0x0c130d74(6,uRam0c55cd80,uRam0c55cd84);
  }
  func_0x0c9e5258();
  if (*(int *)(unaff_r7 + 0x14) != 0) {
    func_0x0c4c7afc();
  }
  return;
}

