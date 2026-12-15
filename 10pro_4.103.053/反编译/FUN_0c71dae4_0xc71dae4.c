// FUN_0c71dae4 @ 0xc71dae4  (thumb)

/* WARNING: Possible PIC construction at 0x0c71db2e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c71db24: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c71db32) */

void FUN_0c71dae4(int param_1,byte *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  
  if (param_1 == 0) {
    uVar2 = (uint)param_2 & 0xff;
    if (uVar2 == 10) {
      uVar2 = (**(code **)(*(int *)(param_3 + 0x74) + 0x44))();
      param_3 = param_3 + 0x9c;
      goto SUB_0c596508;
    }
    if (uVar2 == 0xb) {
      uVar2 = 0;
      param_3 = param_3 + 0xfc;
      goto SUB_0c596508;
    }
    iVar1 = 0x7c;
  }
  else {
    if ((param_1 != 3) || (param_2 == (byte *)0x0)) {
      return;
    }
    uVar2 = (uint)*param_2;
    iVar1 = 0x11c;
  }
  param_3 = param_3 + iVar1;
SUB_0c596508:
  (*(code *)0x1c065829)(param_3,uVar2);
  return;
}


