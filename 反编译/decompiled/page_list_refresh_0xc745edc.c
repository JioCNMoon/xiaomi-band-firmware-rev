/* page_list_refresh @ 0xc745edc */

/* WARNING: Instruction at (ram,0x0c745ede) overlaps instruction at (ram,0x0c745edc)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void page_list_refresh(undefined4 param_1,uint param_2)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  short sVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint unaff_r5;
  int iVar7;
  int unaff_r6;
  int unaff_r7;
  int unaff_r9;
  int unaff_r10;
  uint unaff_r11;
  
code_r0x0c745edc:
  puVar6 = (undefined4 *)(uint)_DAT_0c746521;
  func_0x0c73e554(unaff_r10,param_2);
LAB_0c745e3e:
  (*(code *)puVar6[7])(*puVar6,unaff_r6,unaff_r5);
  do {
    iVar7 = *(int *)(unaff_r7 + 0x14);
    unaff_r11 = (0xfffd - unaff_r5) + unaff_r11 & 0xffff;
    func_0x0c72b05c(iVar7,unaff_r9);
    if (unaff_r11 == 0) {
code_r0x0c745efa:
      func_0x0c780cb4(*(undefined4 *)(unaff_r7 + 0x14));
      return;
    }
    uVar5 = (uint)*(ushort *)(iVar7 + 2);
    iVar7 = *(int *)(unaff_r7 + 0x10) + uVar5;
    bVar1 = *(byte *)(iVar7 + 2);
    unaff_r5 = (uint)bVar1;
    uVar5 = (uint)*(ushort *)(*(int *)(unaff_r7 + 0x10) + uVar5);
    param_2 = uVar5 & 0xfff;
    if (unaff_r11 < unaff_r5) {
      func_0x0c72a144(uRam0c745f14,param_2,unaff_r11,unaff_r5);
      goto code_r0x0c745efa;
    }
    unaff_r6 = iVar7 + 3;
    if (*(ushort *)(puVar6 + 1) == param_2) break;
    unaff_r9 = unaff_r5 + 3;
  } while( true );
  if (*(char *)((int)puVar6 + 7) == '\0') {
    *(undefined1 *)((int)puVar6 + 7) = 1;
    puVar6[4] = 0;
    uVar3 = 0;
    if (unaff_r5 != 0) goto code_r0x0c745ea0;
  }
  else {
    uVar3 = (uint)*(ushort *)((int)puVar6 + 0x12);
    if (*(ushort *)(puVar6 + 4) < uVar3) {
      iVar7 = 16000 - uVar3;
    }
    else {
      iVar7 = -uVar3;
    }
    if ((uint)*(ushort *)(puVar6 + 4) + iVar7 < unaff_r5) goto code_r0x0c745ea0;
  }
  unaff_r9 = unaff_r5 + 3;
  *(byte *)(puVar6[3] + uVar3 + -1) = bVar1;
  uVar2 = *(ushort *)(puVar6 + 1);
  *(ushort *)(puVar6[3] + (uint)*(ushort *)((int)puVar6 + 0x12) + -3) = uVar2;
  *(uint *)(unaff_r7 + 4) = (uint)uVar2;
  *(undefined4 *)(unaff_r7 + 0xc) = puVar6[3];
  uVar2 = *(ushort *)((int)puVar6 + 0x12);
  iVar7 = func_0x0c72b010(unaff_r5 + 4,0);
  *(undefined1 *)(iVar7 + 4 + (uint)*(ushort *)(iVar7 + 2)) = 3;
  *(int *)(unaff_r7 + 8) = iVar7 + 4;
  func_0x0c72b05c(iVar7,1);
  func_0x0c4c8e04((uint)*(ushort *)(iVar7 + 2) + *(int *)(unaff_r7 + 8),
                  (uVar2 - 3) + *(int *)(unaff_r7 + 0xc),unaff_r9);
  func_0x0c72b05c(iVar7,0xffffffff);
  func_0x0c73e554(iVar7,*(undefined4 *)(unaff_r7 + 4));
  uVar5 = *(ushort *)((int)puVar6 + 0x12) + unaff_r5;
  sVar4 = (short)uVar5;
  if (15999 < (uVar5 & 0xffff)) {
    sVar4 = sVar4 + -16000;
  }
  *(short *)((int)puVar6 + 0x12) = sVar4;
  goto LAB_0c745e3e;
code_r0x0c745ea0:
  iVar7 = iRam0c745f0c;
  unaff_r9 = unaff_r5 + 3;
  *(byte *)(iRam0c745f0c + 9) = bVar1;
  *(ushort *)(iVar7 + 7) = (ushort)((uVar5 << 0x14) >> 0x14);
  unaff_r10 = func_0x0c72b010(unaff_r5 + 4,0);
  *(undefined1 *)(unaff_r10 + 4 + (uint)*(ushort *)(unaff_r10 + 2)) = 3;
  *(int *)(unaff_r7 + 0xc) = unaff_r10 + 4;
  func_0x0c72b05c(unaff_r10,1);
  func_0x0c4c8e04((uint)*(ushort *)(unaff_r10 + 2) + *(int *)(unaff_r7 + 0xc),uRam0c745f10,unaff_r9)
  ;
  func_0x0c72b05c(unaff_r10,0xffffffff);
  goto code_r0x0c745edc;
}

