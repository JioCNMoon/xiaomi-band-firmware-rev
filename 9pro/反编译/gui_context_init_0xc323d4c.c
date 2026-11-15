// gui_context_init @ 0xc323d4c  (thumb)

void gui_context_init(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined2 auStack_1a [3];
  
  if (pcRam200d520c != (code *)0x0) {
    auStack_1a[0] = 0xff;
    uVar1 = FUN_0c323d18(param_2);
    uVar2 = func_0x0c071170(0x100);
    func_0x0c4349c0(uVar2,0,0x100);
    if (iRam200d4eac != 0) {
      FUN_0c323c8c(uVar2,auStack_1a);
    }
    (*pcRam200d520c)(uVar2,auStack_1a[0],uVar1);
    func_0x0c070790(uVar2);
  }
  return;
}


