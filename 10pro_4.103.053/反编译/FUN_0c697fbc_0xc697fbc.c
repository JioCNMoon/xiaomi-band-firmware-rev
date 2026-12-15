// FUN_0c697fbc @ 0xc697fbc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f7496) */
/* WARNING: Removing unreachable block (ram,0x0c8f749e) */
/* WARNING: Removing unreachable block (ram,0x0c8f74d4) */
/* WARNING: Removing unreachable block (ram,0x0c8f74b2) */
/* WARNING: Removing unreachable block (ram,0x0c8f74e6) */

int * FUN_0c697fbc(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined1 uVar4;
  
  if (*param_1 != 0xb) {
    return param_1;
  }
  iVar1 = FUN_0c69a1b0();
  if (iVar1 != 0) {
    if (*(char *)param_1[2] == '\0') {
      if (*(char *)(iVar1 + 0xe8) == '\0') {
        uVar4 = 2;
      }
      else {
        uVar4 = 1;
        *(char *)(iVar1 + 0xd5) = *(char *)(iVar1 + 0xe8);
      }
      *(undefined1 *)(iVar1 + 0xd6) = *(undefined1 *)(iVar1 + 0xea);
      *(undefined1 *)(iVar1 + 0xd4) = uVar4;
      iVar1 = FUN_0c914388(0x2cc649b0,0x2cc649a0,iVar1 + 0xd4,0x20);
    }
    else {
      *(undefined1 *)(iVar1 + 0xe8) = *(undefined1 *)(iVar1 + 0xd5);
      *(undefined1 *)(iVar1 + 0xea) = *(undefined1 *)(iVar1 + 0xd6);
      *(undefined1 *)(iVar1 + 0xd6) = 2;
      *(undefined1 *)(iVar1 + 0xd4) = 2;
      iVar1 = FUN_0c914388(0x2cc649b0,0x2cc649a0,iVar1 + 0xd4,0x20);
    }
    if (iVar1 != 0x20) {
      FUN_0ca4ef40(3,0,0x2cc45560,0x2cc65e90,0x2cdceea4);
    }
    FUN_0c697ec8(0);
    FUN_0c697ec8(1);
    puVar2 = (undefined4 *)FUN_0ca57fd4(0xc);
    if (puVar2 == (undefined4 *)0x0) {
      piVar3 = (int *)0xffffffff;
    }
    else {
      *puVar2 = 0x50003;
      puVar2[1] = 0;
      puVar2[2] = 0;
      piVar3 = (int *)FUN_0c8f71f0();
      FUN_0ca57f88(puVar2);
    }
    return piVar3;
  }
  return (int *)0x0;
}


