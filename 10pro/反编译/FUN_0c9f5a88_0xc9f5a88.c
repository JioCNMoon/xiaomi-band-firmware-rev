// FUN_0c9f5a88 @ 0xc9f5a88  (thumb)

void FUN_0c9f5a88(ushort *param_1)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iStack_24c;
  undefined1 auStack_248 [548];
  
  FUN_0c9f53d4(0x200eb968);
  iVar2 = iRam200eb954;
  if (*param_1 != 0) {
    iVar3 = 0;
    iStack_24c = 0;
    do {
      iVar4 = *(int *)(param_1 + 2);
      iVar2 = iVar4 + iVar3;
      func_0x0ca00c08(auStack_248,0,0x220);
      FUN_0c9f5838(auStack_248,iVar2);
      puVar1 = (undefined1 *)(iVar4 + iVar3);
      iVar3 = iVar3 + 0x84;
      FUN_0c130d20(6,0x2ccbc83c,0x2cbf5f50,0x2cdc2460,*(undefined4 *)(iVar2 + 4),
                   *(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 0x80),*puVar1,
                   *(undefined4 *)(iVar2 + 0x7c));
      FUN_0c9f528c(0x200eb968,auStack_248);
      iStack_24c = iStack_24c + 1;
      iVar2 = iRam200eb954;
    } while (iStack_24c < (int)(uint)*param_1);
  }
  do {
    if (iVar2 == 0x200eb950) {
      return;
    }
    while (*(code **)(iVar2 + 0x48) == (code *)0x0) {
      iVar2 = *(int *)(iVar2 + 4);
      if (iVar2 == 0x200eb950) {
        return;
      }
    }
    (**(code **)(iVar2 + 0x48))(uRam20141111,0x200eb968);
    iVar2 = *(int *)(iVar2 + 4);
  } while( true );
}


