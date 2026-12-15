// FUN_0c98f7dc @ 0xc98f7dc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c990aba) */
/* WARNING: Removing unreachable block (ram,0x0c990ae0) */
/* WARNING: Removing unreachable block (ram,0x0c990ac0) */
/* WARNING: Removing unreachable block (ram,0x0c990ae6) */

undefined2 FUN_0c98f7dc(uint param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  undefined1 uVar2;
  
  iVar1 = iRam2011db34;
  if ((param_3 == 0) || (param_4 == 0)) {
    return 0x901;
  }
  if (*(char *)(iRam2011db34 + 0x11) != '\0') {
    return 0x96f;
  }
  if ((param_1 < 0xc) && (-1 < (-0x833 >> (param_1 & 0xff)) << 0x1f)) {
    uVar2 = 1;
  }
  else if (param_1 < 0x20) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  *(undefined1 *)(iRam2011db34 + 0x234) = uVar2;
  if ((*param_2 != 0) && (param_2[1] != 0)) {
    *(int *)(iVar1 + 0x24) = *param_2;
    *(int *)(iVar1 + 0x28) = param_2[1];
    *(int *)(iVar1 + 0x14) = param_3;
    *(int *)(iVar1 + 0x18) = param_4;
    *(undefined4 *)(iVar1 + 0x1c) = 0;
    *(undefined1 *)(iVar1 + 0x232) = 0xe0;
    *(undefined4 *)(iVar1 + 0x20) = 0;
    if (iVar1 == 0) {
      return 0x901;
    }
    if (*(char *)(iVar1 + 0x12) != '\0') {
      return 0x9ff;
    }
    *(undefined1 *)(iVar1 + 0x12) = 5;
    *(undefined1 *)(iVar1 + 0x11) = 1;
    FUN_0c9902e4();
    return *(undefined2 *)(iVar1 + 0x230);
  }
  return 0x901;
}


