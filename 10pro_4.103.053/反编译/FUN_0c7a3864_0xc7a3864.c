// FUN_0c7a3864 @ 0xc7a3864  (thumb)

/* WARNING: Possible PIC construction at 0x0c7a387e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7a3882) */

void FUN_0c7a3864(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_1[3];
  if ((iVar2 != 0) && (*param_1 == 0x160013)) {
    uVar1 = FUN_0c798f70();
    (*(code *)0x1c065829)(iVar2 + 4,uVar1);
    return;
  }
  return;
}


