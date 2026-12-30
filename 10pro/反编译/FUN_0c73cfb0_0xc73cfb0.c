// FUN_0c73cfb0 @ 0xc73cfb0  (thumb)

void FUN_0c73cfb0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  if ((param_1 != 0) && (iVar1 = FUN_0c735d74(param_3), iVar1 != 0)) {
    *(undefined1 *)(iVar1 + 0x13) = *(undefined1 *)(param_3 + 8);
  }
  status_init(param_3);
  return;
}


