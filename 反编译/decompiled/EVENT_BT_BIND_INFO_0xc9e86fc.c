/* EVENT_BT_BIND_INFO @ 0xc9e86fc */

undefined4 EVENT_BT_BIND_INFO(undefined4 param_1)

{
  int unaff_r5;
  bool bVar1;
  undefined4 uStack00000140;
  
  uStack00000140 = param_1;
  do {
    func_0x0ca002b4();
    func_0x0c608ff0();
    func_0x0c609fb0();
    func_0x0c60a2fc();
    func_0x0c9e7928();
    bVar1 = unaff_r5 != 0;
    unaff_r5 = unaff_r5 + -1;
  } while (bVar1);
  func_0x0c609110();
  return 0;
}

