// FUN_0c21fbfc @ 0xc21fbfc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c21fbfc(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 in_r3;
  int iVar4;
  
  piVar1 = _FUN_0c21fc48;
  iVar4 = *_FUN_0c21fc48;
  if (iVar4 == 0) {
    return;
  }
  iVar3 = (int)sRam200a3956;
  if (iVar3 == 100) {
    uVar2 = 0x7f;
  }
  else {
    if (iVar3 < 1) {
      FUN_0c435086(*(undefined4 *)(iVar4 + 8),0x7f,iVar3,iVar4,in_r3);
      uVar2 = *(undefined4 *)(*piVar1 + 4);
      goto LAB_0c21fc32;
    }
    uVar2 = 0xff;
  }
  FUN_0c435086(*(undefined4 *)(iVar4 + 4),uVar2,iVar3,iVar4,in_r3);
  uVar2 = *(undefined4 *)(*piVar1 + 8);
LAB_0c21fc32:
  FUN_0c435086(uVar2,0xff);
  iVar4 = FUN_0c21f860();
  if (iVar4 != 0) {
    uRam200a3fc0 = 1;
  }
  return;
}


