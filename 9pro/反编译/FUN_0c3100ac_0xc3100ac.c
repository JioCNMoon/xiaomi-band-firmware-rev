// FUN_0c3100ac @ 0xc3100ac  (thumb)

void FUN_0c3100ac(void)

{
  undefined1 uVar1;
  int *piVar2;
  uint uVar3;
  char cVar4;
  int *unaff_r5;
  int iVar5;
  undefined4 unaff_r8;
  bool bVar6;
  
  iVar5 = *unaff_r5;
  piVar2 = (int *)FUN_0c071170(0x1c);
  func_0x0c4349c0(piVar2,0,0x1c);
  *(char *)((int)piVar2 + 0x17) = (char)unaff_r8;
  *piVar2 = (int)unaff_r5;
  *(char *)(piVar2 + 6) = (char)((uint)unaff_r8 >> 8);
  *(short *)(piVar2 + 1) = (short)unaff_r5[2];
  FUN_0c30f108(unaff_r5[1],(int)piVar2 + 0xe);
  if (iVar5 != 0) {
    uVar3 = 2;
    uVar1 = *(undefined1 *)((int)unaff_r5 + 0x2a);
    *(undefined1 *)((int)piVar2 + 0x15) = 2;
    *(undefined1 *)((int)piVar2 + 0x16) = uVar1;
    cVar4 = (char)unaff_r5[3];
    bVar6 = cVar4 == -0x3e;
    if (bVar6) {
      cVar4 = '\x01';
    }
    if (bVar6) {
      *(char *)((int)piVar2 + 0x15) = cVar4;
      uVar3 = *(uint *)(iVar5 + 0x8c);
    }
    if (bVar6) {
      uVar3 = (uVar3 << 8) >> 0x1f;
    }
    func_0x0c4349f0((int)piVar2 + 6,(uVar3 + 0xc) * 8 + iVar5 + 4);
  }
  FUN_0c30fba8(iVar5,0,piVar2,0x1c);
  return;
}


