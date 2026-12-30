// FUN_0c56f2c4 @ 0xc56f2c4  (thumb)

void FUN_0c56f2c4(void)

{
  char cVar1;
  undefined4 uVar2;
  int *unaff_r4;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_r7;
  int iVar6;
  char *pcVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 uVar10;
  
  iVar3 = *unaff_r4;
  uVar2 = FUN_0c566ddc();
  iVar5 = 0;
  iVar6 = 0x65;
  *(undefined4 *)(iVar3 + 8) = uVar2;
  *(undefined4 *)(unaff_r7 + 0x1c) = 0;
  FUN_0c56f014(unaff_r7 + 0x1c);
  *(undefined4 *)(unaff_r7 + 8) = 0x2cd37f94;
  *(undefined4 *)(unaff_r7 + 0xc) = 0x2cd37f74;
  uRam2011d19c = *(undefined4 *)(unaff_r7 + 0x1c);
  pcVar7 = (char *)(unaff_r7 + 0x1c);
  puVar8 = (undefined4 *)0x2cd37f84;
  do {
    iVar9 = *unaff_r4;
    uVar2 = func_0x0c4c8d58(*(undefined4 *)(iVar9 + 8),0);
    iVar4 = iVar5 + 0x14;
    iVar3 = *unaff_r4;
    *(undefined4 *)(iVar9 + iVar4 * 4) = uVar2;
    func_0x0c4c7fa0(*(undefined4 *)(iVar3 + iVar4 * 4),*puVar8);
    func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + iVar4 * 4),1,0x12,iVar6);
    iVar3 = FUN_0c3fb834();
    if (iVar3 != 0) {
      func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + iVar4 * 4),3,0xffffffee,iVar6);
    }
    iVar9 = *unaff_r4;
    iVar4 = iVar5 + 4;
    uVar2 = func_0x0c4c8f30(*(undefined4 *)(iVar9 + 8));
    iVar3 = *unaff_r4;
    *(undefined4 *)(iVar9 + iVar4 * 4) = uVar2;
    func_0x0c4c8628(*(undefined4 *)(iVar3 + iVar4 * 4),0xa0,0x25);
    func_0x0c4c8bf8(*(undefined4 *)(*unaff_r4 + iVar4 * 4),3);
    uVar10 = *(undefined4 *)(*unaff_r4 + iVar4 * 4);
    uVar2 = Keyboard(0x2010cee0);
    func_0x0c4c8e78(uVar10,uVar2,0);
    func_0x0c4c8830(*(undefined4 *)(*unaff_r4 + iVar4 * 4),1,0);
    uVar2 = **(undefined4 **)(unaff_r7 + 0xc);
    uVar10 = *(undefined4 *)(*unaff_r4 + iVar4 * 4);
    *(undefined4 **)(unaff_r7 + 0xc) = *(undefined4 **)(unaff_r7 + 0xc) + 1;
    uVar2 = FUN_0c125c38(uVar2);
    func_0x0c4c9490(uVar10,uVar2);
    func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + iVar4 * 4),1,0x36,iVar6);
    iVar3 = FUN_0c3fb834();
    if (iVar3 != 0) {
      func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + iVar4 * 4),3,0xffffffca,iVar6);
      func_0x0c4c8830(*(undefined4 *)(*unaff_r4 + iVar4 * 4),3,0);
    }
    iVar3 = *unaff_r4;
    iVar4 = iVar5 + 8;
    uVar2 = func_0x0c4c8f30(*(undefined4 *)(iVar3 + 8));
    *(undefined4 *)(iVar3 + iVar4 * 4) = uVar2;
    FUN_0c3ff898(*(undefined4 *)(*unaff_r4 + iVar4 * 4),0x2010cef8,0xff,0);
    func_0x0c4c8830(*(undefined4 *)(*unaff_r4 + iVar4 * 4),1,0);
    func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + iVar4 * 4),3,0xffffffec,iVar6 + -3);
    iVar3 = FUN_0c3fb834();
    if (iVar3 != 0) {
      func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + iVar4 * 4),1,0x14,iVar6 + -3);
    }
    cVar1 = *pcVar7;
    func_0x0c4c8d60(*(undefined4 *)(*unaff_r4 + iVar4 * 4),0x2cbdb330,cVar1);
    iVar3 = FUN_0c3fb858();
    if (iVar3 == 8) {
      func_0x0c4c8d60(*(undefined4 *)(*unaff_r4 + iVar4 * 4),0x2cbdb338,cVar1);
    }
    iVar3 = FUN_0c3fb858();
    if (iVar3 == 0x12) {
      func_0x0c4c9160(*(undefined4 *)(*unaff_r4 + iVar4 * 4),0);
    }
    iVar4 = iVar5 + 0xc;
    uVar2 = *(undefined4 *)(*unaff_r4 + 8);
    *(int *)(unaff_r7 + 4) = *unaff_r4;
    uVar2 = func_0x0c4c80d0(uVar2);
    *(undefined4 *)(*(int *)(unaff_r7 + 4) + iVar4 * 4) = uVar2;
    func_0x0c4c8628(*(undefined4 *)(*unaff_r4 + iVar4 * 4),0x128,0x14);
    iVar3 = *unaff_r4;
    *(undefined2 *)(unaff_r7 + 0x14) = 0x6767;
    *(undefined1 *)(unaff_r7 + 0x16) = 0x67;
    func_0x0c4c8cb8(*(undefined4 *)(iVar3 + iVar4 * 4),*(undefined4 *)(unaff_r7 + 0x14),0);
    uVar2 = **(undefined4 **)(unaff_r7 + 8);
    *(short *)(unaff_r7 + 0x18) = (short)uVar2;
    *(undefined4 **)(unaff_r7 + 8) = *(undefined4 **)(unaff_r7 + 8) + 1;
    iVar3 = *unaff_r4;
    *(char *)(unaff_r7 + 0x1a) = (char)((uint)uVar2 >> 0x10);
    func_0x0c4c8cb8(*(undefined4 *)(iVar3 + iVar4 * 4),*(undefined4 *)(unaff_r7 + 0x18),0x20000);
    func_0x0c4c83f8(*(undefined4 *)(*unaff_r4 + iVar4 * 4),0xff,0);
    func_0x0c4c8500(*(undefined4 *)(*unaff_r4 + iVar4 * 4),5,0);
    func_0x0c4c8500(*(undefined4 *)(*unaff_r4 + iVar4 * 4),5,0x20000);
    func_0x0c4c90a8(*(undefined4 *)(*unaff_r4 + iVar4 * 4),cVar1,0);
    func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + iVar4 * 4),1,0x12,iVar6 + 0x2a);
    if (cVar1 == '\0') {
      func_0x0c4c83f8(*(undefined4 *)(*unaff_r4 + iVar4 * 4),0,0x20000);
    }
    iVar5 = iVar5 + 1;
    FUN_0c130d20(6,0x2cbdb340,0x2cbdac74,0x2cd37ec8);
    iVar6 = iVar6 + 0x51;
    pcVar7 = pcVar7 + 1;
    puVar8 = puVar8 + 1;
  } while (iVar5 != 4);
  return;
}


