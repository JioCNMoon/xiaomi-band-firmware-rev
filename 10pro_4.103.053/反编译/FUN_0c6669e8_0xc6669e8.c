// FUN_0c6669e8 @ 0xc6669e8  (thumb)

/* WARNING: Possible PIC construction at 0x0c666a0c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c666a1c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c666a10) */
/* WARNING: Removing unreachable block (ram,0x0c666a20) */

void FUN_0c6669e8(int param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 4);
  if (iVar4 == 0) {
    return;
  }
  cVar2 = *(char *)(param_1 + 8);
  if (cVar2 != '\x01') {
    if (cVar2 == '\x02') {
      iVar1 = 0xd4;
      uVar3 = 2;
      goto SUB_0c596508;
    }
    if (cVar2 != '\x03') {
      return;
    }
  }
  uVar3 = (**(code **)(*(int *)(iVar4 + 0x70) + 0x20))();
  iVar1 = 0x94;
SUB_0c596508:
  (*(code *)0x1c065829)(iVar4 + iVar1,uVar3);
  return;
}


