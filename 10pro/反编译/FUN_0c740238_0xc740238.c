// FUN_0c740238 @ 0xc740238  (thumb)

void FUN_0c740238(int param_1,int param_2)

{
  bool bVar1;
  ushort uVar2;
  ushort uVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  char cVar7;
  uint uVar8;
  char cVar9;
  
  uVar2 = *(ushort *)(param_2 + 4);
  bVar1 = 2 < uVar2 - 1;
  if (bVar1) {
    cVar9 = '\b';
    cVar7 = '\x04';
    uVar8 = 0xc;
  }
  else {
    uVar8 = 1 << (uVar2 & 0xff) & 0xffff;
    cVar9 = (char)uVar8;
    cVar7 = cVar9 + '\x04';
    cVar9 = cVar9 + '\b';
    uVar8 = uVar8 + 0xc & 0xffff;
  }
  uVar4 = *(undefined1 *)(param_2 + 1);
  iVar5 = FUN_0c72afbc(uVar8,8);
  uVar3 = *(ushort *)(iVar5 + 2);
  iVar6 = iVar5 + 4 + (uint)uVar3;
  *(undefined1 *)(iVar6 + 1) = 0;
  *(char *)(iVar5 + 4 + (uint)uVar3) = cVar9;
  *(undefined1 *)(iVar6 + 3) = 0;
  *(undefined1 *)(iVar6 + 7) = 0;
  *(undefined1 *)(iVar6 + 0xb) = 0;
  *(undefined1 *)(iVar6 + 2) = 1;
  *(undefined1 *)(iVar6 + 4) = 0xb;
  *(undefined1 *)(iVar6 + 5) = uVar4;
  *(char *)(iVar6 + 6) = cVar7;
  *(char *)(iVar6 + 9) = (char)(uVar2 >> 8);
  *(char *)(iVar6 + 8) = (char)uVar2;
  *(bool *)(iVar6 + 10) = bVar1;
  if (uVar2 == 2) {
    *(undefined2 *)(iVar6 + 0xc) = 0x1b8;
  }
  else if (uVar2 == 3) {
    *(undefined1 *)(iVar6 + 0xc) = 2;
  }
  else if (uVar2 == 1) {
    *(undefined2 *)(iVar6 + 0xc) = 0x2a0;
  }
  FUN_0c73e4d0(iVar5,*(ushort *)(param_1 + 0x26) | 0x10000,0);
  return;
}


