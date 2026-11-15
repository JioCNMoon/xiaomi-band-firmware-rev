// alarm_alarming_page_is_alive @ 0xc133020  (thumb)

undefined4 alarm_alarming_page_is_alive(undefined4 *param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  
  pcVar1 = (code *)*param_1;
  uVar2 = param_1[1];
  (*pcRam200a19cc)();
  (*pcVar1)(uVar2);
  return 0;
}


