// on_reminder_destroy @ 0xc0fb2f8  (thumb)

int on_reminder_destroy(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_0c0fa220(param_1,0x2c64ab1f);
  uVar2 = (undefined4)uVar4;
  if (param_3 < 0x29) {
    iVar1 = FUN_0c0f8a18();
  }
  else {
    uVar3 = param_3;
    if (0xffffffea < param_3) {
      uVar2 = on_reminder_destroy();
    }
    iVar1 = FUN_0c0f9e2c(uVar2,uVar3);
    func_0x0c4349f0(iVar1 + 0x10,(int)((ulonglong)uVar4 >> 0x20),param_3);
  }
  return iVar1;
}


