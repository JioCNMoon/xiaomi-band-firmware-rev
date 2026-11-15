/* borderWidth @ 0xc3e4a60 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void borderWidth(void)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *unaff_r6;
  int *unaff_r7;
  
  func_0x0c130d74(3,_DAT_0c3e4aac,_DAT_0c3e4aa4);
  iVar6 = *unaff_r6;
  if (*(char *)(iVar6 + 0x11c) != '\0') {
    *unaff_r7 = iVar6;
    unaff_r7[1] = 1;
    if ((*(int *)(iVar6 + 0x114) == 0) || (*(int *)(iVar6 + 0x118) == 0)) {
      func_0x0c130d74(3,_DAT_0c3e4aac,_DAT_0c3e4aa4);
    }
    else {
      func_0x0c3e4180();
      func_0x0c3610b8(*(undefined4 *)(iVar6 + 0x114),*(undefined4 *)(iVar6 + 0x118));
      *(undefined1 *)(iVar6 + 0x11c) = 0;
    }
  }
  *unaff_r7 = 0;
  unaff_r7[1] = 0;
  unaff_r7[2] = 0;
  unaff_r7[3] = 0;
  func_0x0c142034();
  uVar1 = *(ushort *)(iRam0c3e4aa0 + 4);
  iVar5 = *unaff_r6;
  unaff_r7[1] = *unaff_r7;
  iVar6 = *(int *)(iVar5 + 0xa4);
  iVar7 = *(int *)(iVar5 + 0xa8);
  unaff_r7[3] = iVar6;
  unaff_r7[4] = iVar7;
  *(int *)(iVar5 + 0x80) = iVar6;
  uVar4 = func_0x0c2297f4(*(undefined4 *)(iVar5 + 0x7c));
  if (uVar4 != uVar1) {
    func_0x0c124610();
    func_0x0c130d74(3,uRam0c3e4ab0,_DAT_0c3e4aa4,0xffffffff);
  }
  uVar3 = uRam0c3e4aa8;
  uVar2 = _DAT_0c3e4aa4;
  *(undefined4 *)(*unaff_r6 + 0x80) = 0;
  func_0x0c130d74(3,uVar3,uVar2);
  return;
}

