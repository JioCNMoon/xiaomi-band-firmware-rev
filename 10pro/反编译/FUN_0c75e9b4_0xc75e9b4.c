// FUN_0c75e9b4 @ 0xc75e9b4  (thumb)

void FUN_0c75e9b4(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  byte bVar2;
  ushort uVar3;
  byte bVar4;
  short *psVar5;
  
  if ((param_1 == 0) || (bVar2 = *(byte *)(param_3 + 0x84), bVar2 == 0)) {
LAB_0c75ea66:
    status_init(param_3);
    return;
  }
  bVar4 = 1;
  psVar5 = (short *)(param_3 + 0x6a);
LAB_0c75e9da:
  psVar5 = psVar5 + 1;
  iVar1 = *(int *)(*piRam2013c3bc + 8);
  if (iVar1 != 0) {
    if (*psVar5 == 4) {
      do {
        if (*(char *)(iVar1 + 10) == '\x01') {
          if (*(short *)(iVar1 + 0xe) == -1) goto LAB_0c75ea2a;
        }
        else if (*(short *)(iVar1 + 0xc) == 4) goto LAB_0c75ea2a;
        iVar1 = *(int *)(iVar1 + -4);
      } while (iVar1 != 0);
    }
    else {
      do {
        if ((*(char *)(iVar1 + 10) != '\x01') && (*(short *)(iVar1 + 0xc) == *psVar5))
        goto LAB_0c75ea2a;
        iVar1 = *(int *)(iVar1 + -4);
      } while (iVar1 != 0);
    }
    goto joined_r0x0c75ea64;
  }
  goto LAB_0c75ea66;
LAB_0c75ea2a:
  if (*(short *)(param_3 + 0x82) == 0) {
    uVar3 = *(ushort *)(param_3 + 0x1c);
    if (*(ushort *)(param_3 + 0x48) <= *(ushort *)(param_3 + 0x1c)) {
      uVar3 = *(ushort *)(param_3 + 0x48);
    }
    if (uVar3 < 0x40) {
      uVar3 = 0x40;
    }
    *(ushort *)(iVar1 + 4) = uVar3;
    if (*(char *)(param_3 + 0x85) == '\x01') {
      *(byte *)(iVar1 + 8) = *(byte *)(iVar1 + 8) | 4;
    }
    if (*(char *)(iVar1 + 9) == '\x01') {
      FUN_0c75e4c8();
      bVar2 = *(byte *)(param_3 + 0x84);
      goto joined_r0x0c75ea64;
    }
  }
  else {
    *(undefined2 *)(iVar1 + 0xc) = 0;
    FUN_0c75e678();
  }
  bVar2 = *(byte *)(param_3 + 0x84);
joined_r0x0c75ea64:
  if (bVar2 <= bVar4) goto LAB_0c75ea66;
  bVar4 = bVar4 + 1;
  goto LAB_0c75e9da;
}


