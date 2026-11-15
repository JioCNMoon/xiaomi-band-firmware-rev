// invisible_reminder_remove @ 0xc421fe6  (FUN_0c3a2658)

void invisible_reminder_remove(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  
  uRam2010e9c0 = param_3;
  cVar1 = func_0x0c6f8960();
  if ((byte)(cVar1 - 2U) < 2) {
    create_slot_group_config_obj();
  }
  deal_json_write_watchface_config();
  parse_literal_obj();
  if (iRam2010e9c4 != 0) {
    func_0x0c9b2acc();
    iRam2010e9c4 = 0;
  }
  if (iRam2010e9c8 != 0) {
    func_0x0c4c8c08();
    iRam2010e9c8 = 0;
  }
  if (iRam2010e9cc != 0) {
    func_0x0c4c8c08();
    iRam2010e9cc = 0;
  }
  if (iRam2010e9d4 != 0) {
    func_0x0c4c8a30();
    iRam2010e9d4 = 0;
  }
  return;
}


