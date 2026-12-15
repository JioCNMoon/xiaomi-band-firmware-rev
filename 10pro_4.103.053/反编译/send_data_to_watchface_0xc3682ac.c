// send_data_to_watchface @ 0xc3682ac  (thumb)

undefined4 send_data_to_watchface(char *param_1)

{
  undefined4 uVar1;
  
  if (*param_1 != '\x04') {
    return 0;
  }
  uVar1 = FUN_0c35d434();
  return uVar1;
}


