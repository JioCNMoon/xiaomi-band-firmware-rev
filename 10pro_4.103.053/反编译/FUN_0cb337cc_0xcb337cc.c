// FUN_0cb337cc @ 0xcb337cc  (thumb)

void FUN_0cb337cc(int param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  
  uVar2 = **(undefined4 **)(param_1 + 8);
  pcVar1 = (code *)(*(undefined4 **)(param_1 + 8))[1];
  (*pcVar1)(uVar2,1,0x2ce98f50,0x2cd19e74,param_1);
  (*pcVar1)(uVar2,2,0x2ce98f50,0x2cd19618,param_1);
  FUN_0cb32f20(param_1);
  (*pcVar1)(uVar2,1,0x2ce98f50,0x2cd19e94,param_1);
  return;
}


