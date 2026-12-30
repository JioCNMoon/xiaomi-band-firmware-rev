// FUN_0c1615fc @ 0xc1615fc  (thumb)

int FUN_0c1615fc(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  uVar4 = 0;
  iVar3 = param_1;
  uStack_2c = param_2;
  uStack_28 = param_3;
  FUN_0c161210();
  while( true ) {
    iVar1 = FUN_0c161140(param_1,param_2,
                         *(undefined2 *)
                          (*(int *)((uint)*(byte *)(param_1 + 0x200f76c2) * 4 + 0x2ccd4134) + 0xe),
                         0x2ccd4134,iVar3);
    iVar2 = FUN_0c161594(param_1,param_2 << 6 | uVar4);
    func_0x0c4c8528(param_1);
    *(undefined1 *)((int)&uStack_2c + uVar4) = *(undefined1 *)(iVar1 + 0x30000000);
    if ((iVar2 != 0) && (iVar2 != 0x11)) break;
    if (uVar4 != 0) {
      iVar3 = ((byte)uStack_2c & uStack_2c._1_1_) - 0xff;
      if (iVar3 != 0) {
        iVar3 = 1;
      }
      return iVar3;
    }
    uVar4 = 1;
  }
  return 1;
}


