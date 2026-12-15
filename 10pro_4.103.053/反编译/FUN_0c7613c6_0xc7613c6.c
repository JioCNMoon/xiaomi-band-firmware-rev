// FUN_0c7613c6 @ 0xc7613c6  (thumb)

/* WARNING: Possible PIC construction at 0x0c761404: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c761408) */

void FUN_0c7613c6(int param_1,undefined4 param_2,undefined4 param_3,code *param_4)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  
  iVar1 = (*param_4)(0);
  if (iVar1 != 0) {
    FUN_0ca4ee20(param_1 + 0x488,iVar1,0x1ff);
    *(undefined1 *)(param_1 + 0x687) = 0;
    pcVar3 = *(code **)(*(int *)(param_1 + 0xb8) + 0x30);
    if (pcVar3 != (code *)0x0) {
      uVar2 = (*pcVar3)();
      func_0x0c596508(param_1 + 0x1fc,uVar2);
    }
    (*(code *)0x1c0658c5)(param_1 + 0x15c,0);
    return;
  }
  return;
}


