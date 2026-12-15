// FUN_0c71d2f8 @ 0xc71d2f8  (thumb)

undefined4 FUN_0c71d2f8(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 auStack_a8 [132];
  
  if (iRam2010b864 != 0) {
    iVar9 = 0;
    iVar7 = iRam2010b864;
    do {
      iVar7 = *(int *)(iVar7 + 0xd0);
      iVar9 = iVar9 + 1;
    } while (iVar7 != 0);
    iVar7 = func_0x0c596660(iVar9 * 0x36);
    if (iVar7 == 0) {
      FUN_0ca4ef40(3,0,0x2cc7de5c,0x2cc87ddc,0x2cdd6eac);
    }
    else {
      if (iRam2010b864 != 0) {
        cVar1 = *(char *)(iRam2010b864 + 0xca);
        iVar8 = 0;
        iVar6 = *(int *)(iRam2010b864 + 0xd0);
        iVar3 = iRam2010b864;
joined_r0x0c71962c:
        iVar2 = iVar6;
        if (cVar1 == '\0') {
          if (iVar2 == 0) goto LAB_0c71968e;
LAB_0c719632:
          cVar1 = *(char *)(iVar2 + 0xca);
          iVar6 = *(int *)(iVar2 + 0xd0);
          iVar3 = iVar2;
          goto joined_r0x0c71962c;
        }
        FUN_0ca46938(auStack_a8,0x80,0x2cbf3b7c,0x2cc7daac,iVar3);
        uVar5 = FUN_0ca46c70(auStack_a8);
        FUN_0ca4ef40(6,0,0x2cc7dfb0,0x2cc87ddc,0x2cdd6eac,auStack_a8,uVar5);
        if (iVar8 < iVar9) {
          FUN_0ca4ecfc(iVar8 * 0x36 + iVar7,iVar3);
          iVar6 = *(int *)(iVar3 + 0xcc);
          iVar8 = iVar8 + 1;
        }
        else {
          iVar6 = *(int *)(iVar3 + 0xcc);
        }
        iVar4 = iVar2;
        if (iVar6 != 0) {
          *(int *)(iVar6 + 0xd0) = iVar2;
          iVar4 = iRam2010b864;
        }
        iRam2010b864 = iVar4;
        if (iVar2 != 0) {
          *(undefined4 *)(iVar2 + 0xcc) = *(undefined4 *)(iVar3 + 0xcc);
          func_0x0c596b38(iVar3);
          goto LAB_0c719632;
        }
        func_0x0c596b38(iVar3);
LAB_0c71968e:
        if (0 < iVar8) {
          FUN_0c71ac58(iVar7,iVar8);
          FUN_0c71c858(iVar7,iVar8);
          func_0x0c596b38(iVar7);
          return 0;
        }
      }
      func_0x0c596b38(iVar7);
    }
  }
  return 0xffffffff;
}


