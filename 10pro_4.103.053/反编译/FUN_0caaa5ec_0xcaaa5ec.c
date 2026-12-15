// FUN_0caaa5ec @ 0xcaaa5ec  (thumb)

undefined4 FUN_0caaa5ec(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  int *piVar4;
  undefined1 auStack_28 [4];
  int iStack_24;
  undefined4 *puStack_18;
  
  iVar1 = FUN_0caa7c34(auStack_28);
  do {
    if (iVar1 == 0) {
      return 1;
    }
    if ((*(byte *)(iStack_24 + 2) & 0xf) == 9) {
      piVar4 = (int *)*puStack_18;
      if (piVar4 != (int *)0x0) {
        iVar1 = *piVar4;
        pcVar3 = *(code **)(iVar1 + 4);
        if (pcVar3 == (code *)0x0) goto LAB_0caaa63c;
        do {
          iVar1 = (*pcVar3)(param_1,piVar4);
          if (iVar1 == 0) {
            return 0;
          }
          while( true ) {
            piVar4 = (int *)piVar4[2];
            if (piVar4 == (int *)0x0) goto LAB_0caaa604;
            iVar1 = *piVar4;
            pcVar3 = *(code **)(iVar1 + 4);
            if (pcVar3 != (code *)0x0) break;
LAB_0caaa63c:
            if ((*(byte *)(*(int *)(iVar1 + 8) + 2) & 0xc0) == 0x80) {
              piVar2 = piVar4 + 1;
            }
            else {
              piVar2 = (int *)piVar4[1];
            }
            iVar1 = FUN_0caaa360(param_1,*(int *)(iVar1 + 8),piVar2);
            if (iVar1 == 0) {
              return 0;
            }
          }
        } while( true );
      }
    }
    else {
      iVar1 = FUN_0caaa360(param_1);
      if (iVar1 == 0) {
        return 0;
      }
    }
LAB_0caaa604:
    iVar1 = FUN_0caa7c58(auStack_28);
  } while( true );
}


