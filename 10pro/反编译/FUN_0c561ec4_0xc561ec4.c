// FUN_0c561ec4 @ 0xc561ec4  (thumb)

void FUN_0c561ec4(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_68;
  undefined *puStack_64;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  
  iVar1 = func_0x0c4c8210();
  if (iVar1 != iRam2011ce68) {
    return;
  }
  uVar2 = func_0x0c4c79e0(param_1);
  func_0x0c4c8960(uVar2,2);
  func_0x0c4c8980(&uStack_68,0,0x58);
  func_0x0c4c8930(&uStack_68);
  uStack_44 = 0;
  puStack_64 = &UNK_0c622355;
  uStack_40 = 0x80000000;
  uStack_3c = 0xff;
  uStack_38 = 300;
  uStack_48 = 0x1c05a16d;
  uStack_68 = uVar2;
  func_0x0c4c7ce0(&uStack_68);
  return;
}


