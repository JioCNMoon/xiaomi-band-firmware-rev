// FUN_0c57835c @ 0xc57835c  (thumb)

undefined4 FUN_0c57835c(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int extraout_r1;
  undefined8 uVar2;
  int iStack_48;
  int iStack_44;
  undefined1 auStack_3c [12];
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  
  *(undefined4 *)(param_1 + 0x24) = 1;
  if (**(int **)(param_1 + 4) < 0) {
    *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
  }
  else {
    FUN_0ca27eb8(**(int **)(param_1 + 4),param_2,0x18,0,0);
    if (-1 < extraout_r1) {
      uVar2 = FUN_0ca4fa14(0);
      iStack_48 = (uint)uVar2 - 0xbdd80;
      iStack_44 = (int)((ulonglong)uVar2 >> 0x20) - (uint)((uint)uVar2 < 0xbdd80);
      func_0x0c596e18(auStack_3c,0,0x2c);
      FUN_0c561948(&iStack_48,auStack_3c);
      *(int *)(param_1 + 0x2c) = (iStack_28 + 0x76c) * 10000 + iStack_2c * 100 + 100 + iStack_30;
      return 0;
    }
    puVar1 = (undefined4 *)FUN_0ca40254();
    *(undefined4 *)(param_1 + 0x20) = *puVar1;
    puVar1 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc33504,0x2cc331a8,*puVar1);
  }
  return 0xffffffff;
}


