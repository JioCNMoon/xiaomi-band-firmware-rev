// reminder_on_unbound @ 0xc076148  (thumb)

void reminder_on_unbound(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = *(ushort *)(param_1 + 0x30) | param_2;
  if ((param_2 & ~(uint)*(ushort *)(param_1 + 0x30)) != 0) {
    if ((int)(uVar1 << 0x18) < 0) {
      FUN_0c09dc8c(0,param_1);
      FUN_0c075734(param_1,uVar1);
    }
    else {
      FUN_0c075734(param_1,uVar1);
    }
  }
  return;
}


