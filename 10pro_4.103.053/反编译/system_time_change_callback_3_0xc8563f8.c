// system_time_change_callback_3 @ 0xc8563f8  (thumb)

/* WARNING: Possible PIC construction at 0x0c856456: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c856478: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c85645a) */
/* WARNING: Removing unreachable block (ram,0x0c85647c) */

void system_time_change_callback_3(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  
  if ((iRam2011660c == 0) || (*(int *)(iRam2011660c + 0xc) == 0)) {
    if (param_3 == 1) goto LAB_0c856496;
  }
  else {
    uVar2 = (uint)*(byte *)(*(int *)(iRam2011660c + 0xc) + 0x80);
    if (uVar2 + 1 == param_3) {
      if (0x13 < uVar2) {
        return;
      }
LAB_0c856496:
      FUN_0c8559cc(param_2);
      if (((iRam2011660c == 0) || (*(int *)(iRam2011660c + 0xc) == 0)) ||
         (*(byte *)(*(int *)(iRam2011660c + 0xc) + 0x80) < 3)) {
        uVar4 = 0xfffffffc;
        uVar1 = 5;
      }
      else {
        uVar4 = 0x18;
        uVar1 = 2;
      }
      (*(code *)0x1c02afdd)(uRam20116604,uVar1,0,uVar4);
      return;
    }
  }
  if (param_2 != 0) {
    func_0x0c5972e8(param_2);
    uRam20116604 = 0;
    if (((iRam2011660c != 0) && (iVar3 = *(int *)(iRam2011660c + 0xc), iVar3 != 0)) &&
       ((uVar2 = param_3 - 1U & 0xff, (int)uVar2 < *(int *)(iVar3 + 0x80) &&
        (iVar3 = *(int *)(iVar3 + uVar2 * 4), iVar3 != 0)))) {
      uVar1 = FUN_0c855dc8(param_2,iVar3);
      func_0x0c596cf0(uVar1,2);
      (*(code *)0x1c029345)(uVar1,0x10);
      return;
    }
  }
  return;
}


