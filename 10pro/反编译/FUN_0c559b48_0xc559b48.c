// FUN_0c559b48 @ 0xc559b48  (thumb)

void FUN_0c559b48(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char acStack_20 [12];
  
  if (((iRam2011cc48 != 0) && (*(int *)(iRam2011cc48 + 0x28) != 0)) &&
     (iVar1 = func_0x0c4c81c0(*(int *)(iRam2011cc48 + 0x28),1), iVar1 == 0)) {
    FUN_0c130d20(6,0x2cbd5bb0,0x2cbd4ddc,0x2cd36b48,*param_1);
    readjust_scroll(acStack_20,10);
    if (acStack_20[0] != '\x01') {
      FUN_0c9a5600(0);
      FUN_0c9a55ac(*(undefined4 *)(iRam2011cc48 + 0x28),0x2cb8bb7c);
      return;
    }
    FUN_0c9a5600();
    uVar4 = *(undefined4 *)(iRam2011cc48 + 0x28);
    uVar2 = FUN_0c125c38(0x2cbd5b38);
    uVar3 = FUN_0c125c38(0x2cbd5b54);
    FUN_0c9a55bc(uVar4,uVar2,uVar3,0x2cbd5b70);
    return;
  }
  FUN_0c130d20(6,0x2cbd5d28,0x2cbd4ddc,0x2cd36b48);
  return;
}


