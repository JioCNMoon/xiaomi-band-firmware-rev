// FUN_0c161c74 @ 0xc161c74  (thumb)

int FUN_0c161c74(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  uVar4 = 0x200f76c4;
  if (*(char *)(param_1 * 0x18 + 0x200f76c4) == '\0') {
    func_0x0c4c83c0(0x10,0x2cccbfde);
    uVar4 = 0x2cccbff3;
    FUN_0c124180(0x2ccd4073,0x7c6);
  }
  FUN_0c161ac8();
  iVar3 = FUN_0c16116c(param_1,param_2);
  if (iVar3 == 0) {
    uVar5 = 0;
    iVar3 = param_1;
    uStack_2c = param_2;
    uStack_28 = uVar4;
    FUN_0c161210();
    while( true ) {
      iVar1 = FUN_0c161140(param_1,param_2,
                           *(undefined2 *)
                            (*(int *)((uint)*(byte *)(param_1 + 0x200f76c2) * 4 + 0x2ccd4134) + 0xe)
                           ,0x2ccd4134,iVar3);
      iVar2 = FUN_0c161594(param_1,param_2 << 6 | uVar5);
      func_0x0c4c8528(param_1);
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


