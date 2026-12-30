// FUN_0c13cf88 @ 0xc13cf88  (thumb)

int FUN_0c13cf88(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  byte bVar4;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined4 uVar5;
  char cVar6;
  char cVar7;
  
  cVar7 = '\0';
  if ((param_1 != 0) && (unaff_r6 = *(int *)(param_1 + 4), unaff_r5 = param_1, unaff_r6 != 0)) {
    if ((int)(*(uint *)(unaff_r6 + 0x14) << 0x1d) < 0) {
      uVar5 = 0x2cb2afd4;
    }
    else if ((*(uint *)(unaff_r6 + 0x14) & 2) == 0) {
      uVar5 = 0x2cb3e03c;
    }
    else {
      uVar5 = 0x2ccae250;
    }
    if (*(char *)(unaff_r6 + 0x18) == '\x01') {
      uVar3 = 0x2cb2afdc;
    }
    else {
      uVar3 = 0x2cb2affc;
    }
    iVar1 = FUN_0c12a8bc(param_1 + 0xc,0x50,uVar3,unaff_r6 + 4);
    iVar2 = FUN_0c12a8bc(iVar1 + 0xc + param_1,0x50 - iVar1,0x2cb2b014,uVar5);
    iVar1 = iVar1 + iVar2;
    iVar2 = FUN_0c12a8bc(iVar1 + 0xc + param_1,0x50 - iVar1,0x2cb2b01c,
               (uint)*(ushort *)(unaff_r6 + 0x1c) - (uint)*(byte *)(unaff_r6 + 0x19));
    return iVar2 + iVar1;
  }
  cVar6 = '\0';
  FUN_0c124180(0x2cb2af80,0xbd,0);
  if (cVar6 == cVar7) {
    bVar4 = *(byte *)(*(int *)(unaff_r5 + 4) + 0x24) & 0x7f;
    if (unaff_r6 << 0x14 < 0) {
      bVar4 = bVar4 | 0x48;
    }
    else {
      bVar4 = bVar4 | 0x40;
    }
    *(byte *)(*(int *)(unaff_r5 + 4) + 0x24) = bVar4;
  }
  truncated();
  return unaff_r4;
}


