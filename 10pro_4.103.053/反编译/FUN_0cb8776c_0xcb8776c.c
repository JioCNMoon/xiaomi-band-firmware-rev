// FUN_0cb8776c @ 0xcb8776c  (thumb)

void FUN_0cb8776c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined2 auStack_1a [3];
  
  if (pcRam2014f884 != (code *)0x0) {
    auStack_1a[0] = 0xff;
    uVar1 = FUN_0cb861ec(param_2);
    uVar2 = FUN_0cbb5f3c(0x100);
    func_0x0cbbb510(uVar2,0,0x100);
    FUN_0cb854fc(uVar2,auStack_1a);
    (*pcRam2014f884)(uVar2,auStack_1a[0],uVar1);
    FUN_0cbb5f4c(uVar2);
  }
  return;
}


