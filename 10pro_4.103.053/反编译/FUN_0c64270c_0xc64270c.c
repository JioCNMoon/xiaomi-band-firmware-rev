// FUN_0c64270c @ 0xc64270c  (thumb)

void FUN_0c64270c(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  puVar1 = *(undefined4 **)(param_1 + 0x7c);
  if (puVar1 == (undefined4 *)0x0) {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = 0;
    }
    uVar2 = 0;
  }
  else {
    if (param_2 != (undefined4 *)0x0) {
      iVar3 = 0;
      puVar4 = (undefined4 *)0x2010683c;
      while( true ) {
        uVar2 = (*(code *)puVar1[1])(puVar1,iVar3);
        iVar3 = iVar3 + 1;
        *puVar4 = uVar2;
        if (iVar3 == 4) break;
        puVar1 = *(undefined4 **)(param_1 + 0x7c);
        puVar4 = puVar4 + 1;
      }
      *param_2 = 0x2010683c;
      puVar1 = *(undefined4 **)(param_1 + 0x7c);
    }
    uVar2 = (*(code *)*puVar1)();
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = uVar2;
  }
  return;
}


