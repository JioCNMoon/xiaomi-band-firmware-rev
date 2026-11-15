// gattc_publish_miwear_event_connect @ 0xc0513ac  (thumb)

undefined4 gattc_publish_miwear_event_connect(void)

{
  int iVar1;
  char cVar2;
  
  func_0x0c06e82c(10000);
  cVar2 = '\n';
  do {
    start_state_handle_event(2,0);
    func_0x0c06e82c(5000);
    iVar1 = FUN_0c04b654(0);
    func_0x0c06b0e8(0,0x2c5dc054,iVar1);
    if (iVar1 == 0x65) {
      return 0;
    }
    cVar2 = cVar2 + -1;
  } while (cVar2 != '\0');
  return 0xffffffff;
}


