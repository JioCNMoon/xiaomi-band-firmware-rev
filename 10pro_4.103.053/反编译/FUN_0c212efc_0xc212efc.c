// FUN_0c212efc @ 0xc212efc  (thumb)

uint FUN_0c212efc(int param_1)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  
  iVar3 = *(int *)(param_1 + 0x8c);
  if (iVar3 == 0) {
    return 0;
  }
  if (*(int *)(iVar3 + 0xc) != -1) goto LAB_0c212f10;
  uVar2 = *(ushort *)(*(int *)(iVar3 + 8) + 6);
  if (uVar2 == 0x2d) {
LAB_0c212f2a:
    iVar3 = *(int *)(*(int *)(iVar3 + 8) + 0x20);
    bVar1 = *(byte *)(iVar3 + 0x12);
    uVar4 = bVar1 & 4;
    if (((bVar1 & 4) != 0) && (uVar4 = *(uint *)(iVar3 + 0x40), 0xd3 < (int)uVar4)) {
      piVar5 = *(int **)(*(int *)(param_1 + 0x38) + uVar4 * 4);
      *piVar5 = *piVar5 + 1;
    }
  }
  else {
    if (uVar2 < 0x2e) {
      if ((uVar2 == 0xd) || (uVar2 == 0x10)) goto LAB_0c212f2a;
    }
    else if (uVar2 == 0x31) goto LAB_0c212f2a;
LAB_0c212f10:
    uVar4 = 0;
  }
  return uVar4;
}


