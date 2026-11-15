/* EVENT_ATT_MTU_CHANGED @ 0xc37c818 */

undefined4 EVENT_ATT_MTU_CHANGED(undefined4 param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  int unaff_r5;
  uint uVar7;
  uint unaff_r6;
  int unaff_r7;
  int iVar8;
  int *unaff_r9;
  int *unaff_r11;
  uint in_r12;
  uint uStack00000000;
  uint uStack00000004;
  
  do {
    uStack00000000 = in_r12;
    if (param_3 != 0) {
      uStack00000000 = param_3;
    }
LAB_0c37c7aa:
    *(short *)(unaff_r9 + 8) = (short)uStack00000000;
    uStack00000004 = unaff_r6;
    func_0x0c130d74(6,uRam0c37c860,uRam0c37c858);
    do {
      unaff_r5 = unaff_r5 + 1;
      if (unaff_r11[1] <= unaff_r5) {
        return 1;
      }
      iVar8 = *unaff_r11;
      iVar6 = iVar8 + unaff_r5 * 0x4a8;
      iVar3 = func_0x0c5fb674(iVar6);
    } while (((iVar3 == 0) ||
             (iVar3 = func_0x0c5fb5e0(unaff_r9[2],unaff_r9[3],*(undefined4 *)(iVar6 + 8),
                                      *(undefined4 *)(iVar6 + 0xc)), iVar3 == 0)) ||
            (*(char *)((int)unaff_r9 + 0x13) != *(char *)(iVar6 + 0x13)));
    if ((((*unaff_r9 == *(int *)(iVar8 + unaff_r5 * 0x4a8)) && (unaff_r9[1] == *(int *)(iVar6 + 4)))
        && ((unaff_r9[2] == *(int *)(iVar6 + 8) && (unaff_r9[3] == *(int *)(iVar6 + 0xc))))) &&
       ((((char)unaff_r9[4] == *(char *)(iVar6 + 0x10) &&
         (*(char *)((int)unaff_r9 + 0x11) == *(char *)(iVar6 + 0x11))) ||
        (((char)unaff_r9[4] == '\0' || (*(char *)((int)unaff_r9 + 0x11) == '\0')))))) {
      return 2;
    }
    *(byte *)(iVar6 + 0x14) = *(byte *)(iVar6 + 0x14) & 0x7f;
    if (*(char *)(iVar6 + 0x10) == -1) {
      *(undefined1 *)(unaff_r9 + 4) = 0xff;
    }
    uStack00000000 = (uint)*(ushort *)((int)unaff_r9 + 0x22);
    if (*(char *)(iVar6 + 0x11) == -1) {
      *(undefined1 *)((int)unaff_r9 + 0x11) = 0xff;
    }
    uVar7 = (uint)*(ushort *)(iVar6 + 0x22);
    func_0x0c130d74(3,uRam0c37c85c,uRam0c37c858,uVar7);
    uVar1 = uRam0c37c868;
    uVar5 = (uint)*(ushort *)((int)unaff_r9 + 0x22);
    if (uVar5 != 0) {
      iVar3 = 0;
      while ((int)uVar7 < 0x90) {
        while (0x8f < iVar3) {
          iVar3 = iVar3 + 1;
          if ((int)uVar5 <= iVar3) goto code_r0x0c37c760;
        }
        iVar8 = iVar6 + uVar7 * 8;
        *(int *)(iVar8 + 0x2c) = unaff_r9[iVar3 * 2 + 0xb];
        *(short *)(iVar8 + 0x28) = (short)unaff_r9[iVar3 * 2 + 10];
        uStack00000000 = (uint)*(ushort *)(unaff_r9 + iVar3 * 2 + 10);
        func_0x0c130d74(6,uVar1,uRam0c37c858,unaff_r9[iVar3 * 2 + 0xb]);
        uVar5 = (uint)*(ushort *)((int)unaff_r9 + 0x22);
        iVar3 = iVar3 + 1;
        uVar7 = uVar7 + 1;
        if ((int)uVar5 <= iVar3) break;
      }
    }
code_r0x0c37c760:
    *(uint *)(unaff_r7 + 4) = uVar5;
    func_0x0c4c8e04(unaff_r9 + 10,iVar6 + 0x28,0x480);
    uVar5 = *(int *)(unaff_r7 + 4) + (uint)*(ushort *)(iVar6 + 0x22);
    unaff_r6 = uVar5 & 0xffff;
    if (unaff_r6 < 0x90) {
      *(short *)((int)unaff_r9 + 0x22) = (short)uVar5;
    }
    else {
      *(undefined1 *)((int)unaff_r9 + 0x23) = 0;
      uVar2 = uRam0c37c864;
      uVar1 = uRam0c37c858;
      *(undefined1 *)((int)unaff_r9 + 0x22) = 0x90;
      func_0x0c130d74(3,uVar2,uVar1);
      unaff_r6 = (uint)*(ushort *)((int)unaff_r9 + 0x22);
    }
    in_r12 = (uint)*(ushort *)(unaff_r9 + 8);
    uVar4 = *(ushort *)((int)unaff_r9 + 0x1e);
    if (*(ushort *)((int)unaff_r9 + 0x1e) < *(ushort *)(iVar6 + 0x1e)) {
      uVar4 = *(ushort *)(iVar6 + 0x1e);
    }
    *(ushort *)((int)unaff_r9 + 0x1e) = uVar4;
    param_3 = (uint)*(ushort *)(iVar6 + 0x20);
  } while (in_r12 == 0);
  uStack00000000 = in_r12;
  if (param_3 != 0) {
    uVar4 = *(ushort *)(iVar6 + 0x20);
    if (in_r12 <= param_3) {
      uVar4 = *(ushort *)(unaff_r9 + 8);
    }
    uStack00000000 = (uint)uVar4;
  }
  goto LAB_0c37c7aa;
}

