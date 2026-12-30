// FUN_0c0d222a @ 0xc0d222a  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c0d222a(void)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  undefined4 in_stack_00000000;
  
  iVar2 = FUN_0c06860c(0x2009ff84,0x200,in_stack_00000000);
  iVar1 = _FUN_0c0d22d4;
  if (iVar2 < 1) {
    return;
  }
  switch(*(undefined1 *)(_FUN_0c0d22d4 + 0x28)) {
  case 0:
    uVar4 = 1;
    do {
      if (((1 << (uVar4 & 0xff) & *(uint *)(iVar1 + 0x24)) != 0) &&
         (pcVar3 = *(code **)(uVar4 * 4 + 0x2009ff70), pcVar3 != (code *)0x0)) {
        (*pcVar3)(0x2009ff84);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 != 5);
    goto LAB_0c0d2286;
  case 1:
    if (-1 < *(int *)(_FUN_0c0d22d4 + 0x24) << 0x1e) goto LAB_0c0d2286;
    pcVar3 = *(code **)(_FUN_0c0d22d4 + 0x30);
    break;
  case 2:
    if (-1 < *(int *)(_FUN_0c0d22d4 + 0x24) << 0x1d) goto LAB_0c0d2286;
    pcVar3 = *(code **)(_FUN_0c0d22d4 + 0x34);
    break;
  case 3:
    if (-1 < *(int *)(_FUN_0c0d22d4 + 0x24) << 0x1c) goto LAB_0c0d2286;
    pcVar3 = *(code **)(_FUN_0c0d22d4 + 0x38);
    break;
  case 4:
    if (-1 < *(int *)(_FUN_0c0d22d4 + 0x24) << 0x1b) goto LAB_0c0d2286;
    pcVar3 = *(code **)(_FUN_0c0d22d4 + 0x3c);
    break;
  default:
    goto LAB_0c0d2286;
  }
  if (pcVar3 != (code *)0x0) {
    (*pcVar3)(0x2009ff84);
  }
LAB_0c0d2286:
  FUN_0c06b0e8(6,0x2c5e6514,0x2c74f275,0x2009ff84);
  return;
}


