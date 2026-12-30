// system_exchange_wrap_clear @ 0xc5241ac  (thumb)

void system_exchange_wrap_clear(void)

{
  undefined2 uVar1;
  
  if (iRam20118ecc != 0) {
    func_0x0c4c8c08();
    iRam20118ecc = 0;
  }
  uVar1 = FUN_0c3453f8();
  get_reminder_label_text(0x2cb86ad0,uVar1);
  FUN_0c9aebec(0x2cbc7dfc);
  return;
}


