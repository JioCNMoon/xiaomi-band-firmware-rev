// FUN_0cb3148c @ 0xcb3148c  (thumb)

void FUN_0cb3148c(int *param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)*param_1;
  pcVar1 = (code *)((undefined4 *)*param_1)[1];
  (*pcVar1)(uVar2,1,0x2ce98a84,0x2cd197fc,param_1);
  *(undefined1 *)((int)param_1 + 0x9a) = 0;
  *(undefined1 *)(param_1 + 0x1e) = 0;
  FUN_0cb32614(param_1 + 5);
  (*pcVar1)(uVar2,1,0x2ce98a84,0x2cd1981c,param_1);
  return;
}


