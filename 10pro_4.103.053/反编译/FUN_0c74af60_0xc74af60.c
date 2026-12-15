// FUN_0c74af60 @ 0xc74af60  (thumb)

/* WARNING: Possible PIC construction at 0x0c7420a8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7420ac) */
/* WARNING: Removing unreachable block (ram,0x0c742074) */
/* WARNING: Removing unreachable block (ram,0x0c74207c) */
/* WARNING: Removing unreachable block (ram,0x0c742094) */
/* WARNING: Removing unreachable block (ram,0x0c7420b8) */

void FUN_0c74af60(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (iRam2010d234 == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9e94,0x2cc877b8,0x2cc52434);
    return;
  }
  iVar1 = func_0x0c597408();
  iVar2 = iRam2010d234;
  if (iVar1 == 0) {
    *(undefined1 *)(iRam2010d234 + 0x88) = 0;
    uVar3 = 0;
  }
  else if (iVar1 == 1) {
    uVar3 = 2;
    *(undefined1 *)(iRam2010d234 + 0x88) = 0;
  }
  else if (iVar1 == 2) {
    uVar3 = 1;
    *(undefined1 *)(iRam2010d234 + 0x88) = 1;
  }
  else {
    uVar3 = 0;
  }
  (**(code **)(*(int *)(iVar2 + 0x8c) + 0x74))(*(int *)(iVar2 + 0x8c),uVar3);
  FUN_0c74acf0();
  iVar2 = *(int *)(iRam2010d234 + 4);
  if (*(char *)(iRam2010d234 + 0x88) == '\0') {
    iVar1 = 3;
  }
  else {
    iVar1 = 5;
  }
  if (iVar2 == 0) {
    return;
  }
  if (iVar1 == 0) {
    return;
  }
  FUN_0c88a7c0();
  func_0x0c596038(iVar2);
  (*(code *)0x1c02cdb5)(iVar2);
  return;
}


