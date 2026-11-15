// FUN_0c70fc74 @ 0xc70fc74  (FUN_0c3a2658)

undefined4 FUN_0c70fc74(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  int *piVar4;
  undefined1 auStack_28 [4];
  int iStack_24;
  undefined4 *puStack_18;
  
  iVar1 = func_0x0c70d2d4(auStack_28);
  do {
    if (iVar1 == 0) {
      return 1;
    }
    if ((*(byte *)(iStack_24 + 2) & 0xf) == 9) {
      piVar4 = (int *)*puStack_18;
      if (piVar4 != (int *)0x0) {
        iVar1 = *piVar4;
        pcVar3 = *(code **)(iVar1 + 4);
        if (pcVar3 == (code *)0x0) goto LAB_0c70fcc4;
        do {
          iVar1 = (*pcVar3)(param_1,piVar4);
          if (iVar1 == 0) {
            return 0;
          }
          while( true ) {
            piVar4 = (int *)piVar4[2];
            if (piVar4 == (int *)0x0) goto LAB_0c70fc8c;
            iVar1 = *piVar4;
            pcVar3 = *(code **)(iVar1 + 4);
            if (pcVar3 != (code *)0x0) break;
LAB_0c70fcc4:
            if ((*(byte *)(*(int *)(iVar1 + 8) + 2) & 0xc0) == 0x80) {
              piVar2 = piVar4 + 1;
            }
            else {
              piVar2 = (int *)piVar4[1];
            }
            iVar1 = func_0x0c70f9e8(param_1,*(int *)(iVar1 + 8),piVar2);
            if (iVar1 == 0) {
              return 0;
            }
          }
        } while( true );
      }
    }
    else {
      iVar1 = func_0x0c70f9e8(param_1);
      if (iVar1 == 0) {
        return 0;
      }
    }
LAB_0c70fc8c:
    iVar1 = func_0x0c70d2f8(auStack_28);
  } while( true );
}


