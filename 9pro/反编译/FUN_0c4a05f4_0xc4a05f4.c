//  @ 0xc4a05f4  (thumb)

/* WARNING: Possible PIC construction at 0x0c4a060a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4a062a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4a0650: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4a0696: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c4a0654) */
/* WARNING: Removing unreachable block (ram,0x0c4a062e) */
/* WARNING: Removing unreachable block (ram,0x0c4a0634) */
/* WARNING: Removing unreachable block (ram,0x0c4a064a) */
/* WARNING: Removing unreachable block (ram,0x0c4a060e) */
/* WARNING: Removing unreachable block (ram,0x0c4a069a) */
/* WARNING: Removing unreachable block (ram,0x0c4a065a) */

void FUN_0c4a05f4(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == 0) {
    uVar1 = func_0x0c4a2150();
    uVar1 = uVar1 & 0xfffffffd;
  }
  else {
    iVar2 = 0xb;
    iVar3 = 1;
    while ((uVar1 = func_0x0c4a2150(4), (~uVar1 & 0xb05) != 0 && (iVar2 = iVar2 + -1, iVar2 != 0)))
    {
      func_0x0c4a1f3c(iVar3);
      iVar3 = iVar3 << 1;
    }
    uVar1 = func_0x0c4a2150(0);
    uVar1 = uVar1 & 0xffff0000 | uVar1 & 0xfc03 | 0x204;
  }
  func_0x0c4a2a50();
  *(uint *)*puRam200e53b4 = uVar1;
  return;
}


