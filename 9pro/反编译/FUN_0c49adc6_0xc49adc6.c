// FUN_0c49adc6 @ 0xc49adc6  (thumb)

int FUN_0c49adc6(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int extraout_r1;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  uVar4 = 0x200e3250;
  if (*(char *)(param_1 * param_4 + 0x200e3250) == '\0') {
    func_0x0c434630(0x10,0x2c7a2683);
    uVar4 = 0x2c7a2698;
    FUN_0c064b8a(0x2c7a2746,0x76b);
    param_2 = extraout_r1;
  }
  FUN_0c49ac18();
  iVar3 = FUN_0c49a2e4(param_1,param_2);
  if (iVar3 == 0) {
    uVar5 = 0;
    iVar3 = param_1;
    uStack_2c = param_2;
    uStack_28 = uVar4;
    FUN_0c49a388();
    while( true ) {
      iVar1 = FUN_0c49a2b8(param_1,param_2,
                           *(undefined2 *)
                            (*(int *)((uint)*(byte *)(param_1 + 0x200e324e) * 4 + 0x2c7a27a4) + 0xe)
                           ,0x2c7a27a4,iVar3);
      iVar2 = FUN_0c49a724(param_1,param_2 << 6 | uVar5);
      func_0x0c434830(param_1);
      *(undefined1 *)((int)&uStack_2c + uVar5) = *(undefined1 *)(iVar1 + 0x30000000);
      if ((iVar2 != 0) && (iVar2 != 0x11)) break;
      if (uVar5 != 0) {
        iVar3 = ((byte)uStack_2c & uStack_2c._1_1_) - 0xff;
        if (iVar3 != 0) {
          iVar3 = 1;
        }
        return iVar3;
      }
      uVar5 = 1;
    }
    return 1;
  }
  return 1;
}


