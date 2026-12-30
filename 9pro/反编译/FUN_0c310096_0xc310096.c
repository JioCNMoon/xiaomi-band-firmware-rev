// FUN_0c310096 @ 0xc310096  (thumb)

void FUN_0c310096(int *param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int *piVar2;
  uint uVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  bool bVar7;
  
  if (((char)param_1[3] == '\x01') || ((char)param_1[3] == -0x3e)) {
    iVar6 = *param_1;
    piVar2 = (int *)FUN_0c071170(0x1c);
    func_0x0c4349c0(piVar2,0,0x1c);
    *(char *)((int)piVar2 + 0x17) = (char)param_2;
    *piVar2 = (int)param_1;
    *(char *)(piVar2 + 6) = (char)((uint)param_2 >> 8);
    *(short *)(piVar2 + 1) = (short)param_1[2];
    FUN_0c30f108(param_1[1],(int)piVar2 + 0xe);
    if (iVar6 != 0) {
      uVar3 = 2;
      uVar1 = *(undefined1 *)((int)param_1 + 0x2a);
      *(undefined1 *)((int)piVar2 + 0x15) = 2;
      *(undefined1 *)((int)piVar2 + 0x16) = uVar1;
      cVar4 = (char)param_1[3];
      bVar7 = cVar4 == -0x3e;
      if (bVar7) {
        cVar4 = '\x01';
      }
      if (bVar7) {
        *(char *)((int)piVar2 + 0x15) = cVar4;
        uVar3 = *(uint *)(iVar6 + 0x8c);
      }
      if (bVar7) {
        uVar3 = (uVar3 << 8) >> 0x1f;
      }
      func_0x0c4349f0((int)piVar2 + 6,(uVar3 + 0xc) * 8 + iVar6 + 4);
    }
    if ((char)param_1[3] == '\x01') {
      uVar5 = 0x65;
    }
    else if ((*(ushort *)(param_1[1] + 0x50) & 0x100) == 0) {
      uVar5 = 0x66;
    }
    else {
      uVar5 = 0x67;
    }
    FUN_0c30fba8(iVar6,0,piVar2,0x1c,uVar5);
  }
  return;
}


