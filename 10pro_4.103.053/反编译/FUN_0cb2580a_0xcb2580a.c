// FUN_0cb2580a @ 0xcb2580a  (thumb)

void FUN_0cb2580a(void)

{
  uint uVar1;
  undefined1 *puVar2;
  undefined4 in_stack_00000000;
  undefined1 auStack_8f0 [224];
  undefined1 auStack_810 [2052];
  
  func_0x0cbbb510(auStack_810,0,0x800);
  FUN_0ca46ac0(auStack_810,0x800,in_stack_00000000,&stack0x00000004);
  uVar1 = func_0x0cbbb1f8(auStack_810);
  if (uVar1 < 200) {
    puVar2 = auStack_810;
  }
  else {
    puVar2 = auStack_810;
    while (uVar1 = func_0x0cbbb1f8(puVar2), 200 < uVar1) {
      func_0x0cbbb510(auStack_8f0,0,0xdd);
      FUN_0ca4ee20(auStack_8f0,puVar2,200);
      FUN_0cb2a138(0x2ce141a0,auStack_8f0);
      puVar2 = puVar2 + 200;
    }
  }
  FUN_0cb2a138(0x2ce141a0,puVar2);
  return;
}


