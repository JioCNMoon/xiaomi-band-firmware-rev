// FUN_0c350548 @ 0xc350548  (thumb)

undefined4 FUN_0c350548(undefined4 param_1,undefined4 param_2,uint param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  
  uVar2 = *param_4;
  if (uVar2 == param_3) {
    uVar2 = param_4[0xf];
    if ((*(int *)(uVar2 + 4) != 0) &&
       (pcVar3 = *(code **)(*(int *)(uVar2 + 4) + 4), pcVar3 != (code *)0x0)) {
      (*pcVar3)(uVar2,(char)param_4[0x11],*(undefined1 *)((int)param_4 + 0x45));
    }
    if (*(char *)((int)param_4 + 0x45) == '\0') {
      return 0;
    }
  }
  else {
    if (uVar2 != 0x122) {
      if ((uVar2 & 0xffff) == 1) {
        uVar2 = param_4[0x17];
        iVar4 = (int)param_4 + 0x65;
        iVar5 = *(int *)(uVar2 + 4);
        iVar1 = FUN_0c347bc0(iVar4);
        if (iVar1 != 0) {
          iVar4 = 0;
        }
        if (iVar5 != 0) {
          if (*(code **)(iVar5 + 0xc) == (code *)0x0) {
            if (*(code **)(iVar5 + 8) != (code *)0x0) {
              (**(code **)(iVar5 + 8))(uVar2,(char)param_4[0x19]);
            }
          }
          else {
            (**(code **)(iVar5 + 0xc))(uVar2,(char)param_4[0x19],iVar4);
          }
        }
        FUN_0ca57f88(uVar2);
        return 0;
      }
      return 7;
    }
    uVar2 = param_4[0x13];
    if ((*(int *)(uVar2 + 4) != 0) &&
       (pcVar3 = *(code **)(*(int *)(uVar2 + 4) + 8), pcVar3 != (code *)0x0)) {
      (*pcVar3)(uVar2,(char)param_4[0x15]);
    }
  }
  FUN_0ca57f88(uVar2);
  return 0;
}


