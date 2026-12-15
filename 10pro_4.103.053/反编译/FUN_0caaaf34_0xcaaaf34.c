// FUN_0caaaf34 @ 0xcaaaf34  (thumb)

int FUN_0caaaf34(int param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined2 *puVar6;
  
  iVar1 = FUN_0c914ed4(0x1c);
  if (iVar1 != 0) {
    puVar2 = (undefined1 *)FUN_0c914ed4(0x20);
    if (puVar2 != (undefined1 *)0x0) {
      puVar3 = (undefined1 *)FUN_0c914ed4(0x12);
      if (puVar3 == (undefined1 *)0x0) {
        FUN_0c914ef4(puVar2);
      }
      else {
        puVar4 = (undefined1 *)FUN_0c914ed4(0x20);
        if (puVar4 == (undefined1 *)0x0) {
          FUN_0c914ef4(puVar2);
          FUN_0c914ef4(puVar3);
        }
        else {
          puVar5 = (undefined1 *)FUN_0c914ed4(0x20);
          if (puVar5 == (undefined1 *)0x0) {
            FUN_0c914ef4(puVar2);
            FUN_0c914ef4(puVar3);
            FUN_0c914ef4(puVar4);
          }
          else {
            *puVar2 = 0;
            *puVar3 = 0;
            *puVar4 = 0;
            *puVar5 = 0;
            if (param_1 == 0) {
              *(undefined4 *)(iVar1 + 0x14) = 0;
              *(undefined1 **)(iVar1 + 0x18) = puVar5;
              *(undefined1 **)(iVar1 + 4) = puVar2;
              *(undefined1 **)(iVar1 + 8) = puVar3;
              *(undefined1 **)(iVar1 + 0xc) = puVar4;
              return iVar1;
            }
            puVar6 = (undefined2 *)FUN_0c914ed4(0x12);
            if (puVar6 != (undefined2 *)0x0) {
              *puVar6 = 0x10;
              *(undefined2 **)(iVar1 + 0x14) = puVar6;
              *(undefined1 **)(iVar1 + 0x18) = puVar5;
              *(undefined1 **)(iVar1 + 4) = puVar2;
              *(undefined1 **)(iVar1 + 8) = puVar3;
              *(undefined1 **)(iVar1 + 0xc) = puVar4;
              return iVar1;
            }
            FUN_0c914ef4(puVar2);
            FUN_0c914ef4(puVar3);
            FUN_0c914ef4(puVar4);
            FUN_0c914ef4(puVar5);
          }
        }
      }
    }
    FUN_0c914ef4(iVar1);
  }
  return 0;
}


