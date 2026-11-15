//  @ 0xc202ae8  (thumb)

void FUN_0c202ae8(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if ((*(byte *)(param_1 + 2) & 0x7f) == 7) {
    iVar3 = *param_1;
    func_0x0c4fb0e0();
    uStack_18 = 0;
    uStack_14 = 0;
    uStack_1c = 4;
    func_0x0c3ddc68(&uStack_1c);
    if (iVar3 != 0) {
      iVar3 = *(int *)(iVar3 + 4);
    }
    func_0x0c1c2cf2(iVar3);
    func_0x0c1bbaba(iVar3,0x10);
    uVar1 = FUN_0c1deba0(iVar3);
    ingore_call_or_msg(uVar1,0x2c693078);
    func_0x0c1bafe2(uVar1,2,0,0x78);
    uVar1 = FUN_0c1debbc(iVar3);
    func_0x0c2eee14(uVar1,0x200ba28c,0xff,0);
    func_0x0c1bafe2(uVar1,2,0,0xdc);
    func_0x0c1c308a(uVar1,2,0);
    uVar2 = func_0x0c0645e0(0x2c69309a);
    vibrate_custom_timer_cb(uVar1,uVar2);
    uVar1 = func_0x0c0645e0(0x2c6930a8);
    uVar1 = FUN_0c20295c(iVar3,2,0xff1a1a1a,uVar1);
    func_0x0c1c1158(uVar1,&UNK_0c285e75,7,0);
  }
  return;
}


