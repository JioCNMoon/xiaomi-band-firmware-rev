// on_language_changed @ 0xc3ac3ec  (FUN_0c3a2658)

void on_language_changed(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_90 [128];
  
  func_0x0c4c8980(auStack_90,0,0x80);
  func_0x0c12a8bc(auStack_90,0x7f,0x2cb4c494,param_1,param_2);
  iVar1 = func_0x0c12abe0(auStack_90);
  if (iVar1 == 0) {
    func_0x0c130d20(6,0x2cb7952c,0x2cb794c0,auStack_90);
    return;
  }
  puVar2 = (undefined4 *)func_0x0c1245bc();
  func_0x0c130d20(3,0x2cb79508,0x2cb794c0,auStack_90,*puVar2);
  return;
}


