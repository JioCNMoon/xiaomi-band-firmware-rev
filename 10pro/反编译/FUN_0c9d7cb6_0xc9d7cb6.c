// FUN_0c9d7cb6 @ 0xc9d7cb6  (thumb)

void FUN_0c9d7cb6(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = *param_1;
  if (iVar2 != 0) {
    for (puVar1 = (undefined4 *)func_0x0ca00c98(0x200eb8e8); puVar1 != (undefined4 *)0x0;
        puVar1 = (undefined4 *)func_0x0ca00fb8(0x200eb8e8,puVar1)) {
      if (iVar2 == puVar1[1]) {
        uVar3 = *puVar1;
        FUN_0c130d20(6,0x2ccb51d0,0x2cb96930,0x2cdbf69c,uVar3);
        if (cRam20140123 == '\0') {
          FUN_0c9d7b58(puVar1);
          return;
        }
        FUN_0c130d20(4,0x2ccb51a8,0x2cb96930,0x2cdbf69c,uVar3);
        return;
      }
    }
  }
  return;
}


