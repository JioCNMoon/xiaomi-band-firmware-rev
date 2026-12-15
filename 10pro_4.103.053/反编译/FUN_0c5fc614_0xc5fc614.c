// FUN_0c5fc614 @ 0xc5fc614  (thumb)

/* WARNING: Possible PIC construction at 0x0c5fc63e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5fc64e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c5fc642) */
/* WARNING: Removing unreachable block (ram,0x0c5fc652) */

void FUN_0c5fc614(int param_1)

{
  undefined4 uVar1;
  code *pcVar2;
  
  if (((*(char *)(param_1 + 0x291) != '\0') && (*(int *)(param_1 + 0x34) != 0)) &&
     (pcVar2 = *(code **)(*(int *)(param_1 + 0x34) + 0x30), pcVar2 != (code *)0x0)) {
    (*pcVar2)();
    *(undefined1 *)(param_1 + 0x291) = 0;
  }
  uVar1 = FUN_0c5fc4a0();
  FUN_0c5fc4d0(uVar1,param_1);
  (*(code *)0x1c0654a9)(param_1 + 0x38);
  return;
}


