// FUN_0c4881e4 @ 0xc4881e4  (thumb)

undefined4 FUN_0c4881e4(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined1 auStack_3c [16];
  undefined4 uStack_2c;
  
  puVar1 = (undefined4 *)FUN_0c488160();
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0c130d20(3,0x2cba6e98,0x2cba699c,0x2cd23f6c,param_1);
    uVar2 = 0xffffffff;
  }
  else {
    circlularInOut(param_1,0x18);
    func_0x0c4c8980(auStack_3c,0,0x2c);
    uStack_2c = *puVar1;
    (*pcRam200eb6e8)(auStack_3c);
    uVar2 = 0;
  }
  return uVar2;
}


