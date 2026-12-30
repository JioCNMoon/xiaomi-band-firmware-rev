// FUN_0c13cb9c @ 0xc13cb9c  (thumb)

undefined4 FUN_0c13cb9c(int param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  
  if (param_1 == 0) {
LAB_0c13cc12:
    FUN_0c124180(0x2cb2af40,0x1ec,param_1);
  }
  else if (*(char *)(param_1 + 8) != '\0') {
    if (*(char *)(param_1 + 8) == '\x01') {
      uVar1 = *(ushort *)(param_1 + 10);
      if (uVar1 <= *(ushort *)(param_1 + 0xc)) {
        if (uVar1 == *(ushort *)(param_1 + 0xc)) {
          return 0xfffffffe;
        }
        if (*(char *)(param_1 + 0x75) == '\0') {
          iVar3 = FUN_0c13c810(1);
        }
        else {
          iVar3 = FUN_0c13c810();
        }
        if (iVar3 < 0) {
          return 0xfffffffe;
        }
        *(char *)(param_1 + 0x75) = (char)iVar3 + '\x01';
        iVar3 = FUN_0c13c7c8();
        if (iVar3 == 0) {
          return 0xfffffffe;
        }
        *param_2 = 8;
        FUN_0c130ab8(param_2 + 1,iVar3 + 4,0x61);
        *(ushort *)(param_1 + 10) = uVar1 + 1;
        return 0;
      }
      goto LAB_0c13cc28;
    }
    pcVar4 = *(code **)(param_1 + 0x10);
    if ((pcVar4 != (code *)0x0) &&
       (pcVar4 = *(code **)(*(int *)(pcVar4 + 4) + 0x20), pcVar4 != (code *)0x0)) {
      uVar2 = (*pcVar4)();
      return uVar2;
    }
    param_1 = FUN_0c124180(0x2cb2af40,0x24f,0,pcVar4,param_4);
    goto LAB_0c13cc12;
  }
  FUN_0c124180(0x2cb2af40,0x1ee);
LAB_0c13cc28:
  FUN_0c124180(0x2cb2af40,0x1f9,0);
  return 0xfffffffe;
}


