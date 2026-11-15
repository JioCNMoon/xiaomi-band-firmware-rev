// reminder_page_ota_start @ 0xc9f2330  (FUN_0c3a2658)

void reminder_page_ota_start(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  func_0x0c609e20(param_1,0x2ccbb08c);
  func_0x0c60a2a8(param_1,0xfff0b9d8);
  iVar1 = func_0x0c6093a8(param_1,0xffffffff);
  if (0 < iVar1) {
    puVar2 = (undefined4 *)func_0x0c609bd8(param_1,0xffffffff);
    *puVar2 = param_2;
    func_0x0c6090bc(param_1,0xfffffffe);
    return;
  }
  func_0x0c609e20(param_1,0x2ccbb08c);
  puVar2 = (undefined4 *)func_0x0c60b0b0(param_1,8,1);
  puVar2[1] = 0;
  *puVar2 = param_2;
  func_0x0c60a8d8(param_1,0xfff0b9d8);
  func_0x0c6090bc(param_1,0xfffffffe);
  return;
}


