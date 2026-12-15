// FUN_0c9cda50 @ 0xc9cda50  (thumb)

int FUN_0c9cda50(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  uVar4 = 0x20120600;
  if (*(char *)(param_1 * 0x18 + 0x20120600) == '\0') {
    func_0x0cbbadf0(0,0x2ce1470e);
    FUN_0ca3dfe4(0x2ce1d6f8,0x7ef,0x2ce14723);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  FUN_0c9cd89c();
  iVar3 = FUN_0c9cce9c(param_1,param_2);
  if (iVar3 == 0) {
    uVar5 = 0;
    iVar3 = param_1;
    uStack_2c = param_2;
    uStack_28 = uVar4;
    FUN_0c9cd34c();
    while( true ) {
      iVar1 = FUN_0c9cce70(param_1,param_2,
                           *(undefined2 *)
                            (*(int *)((uint)*(byte *)(param_1 + 0x201205fe) * 4 + 0x2ce1d7b8) + 0xe)
                           ,0x2ce1d7b8,iVar3);
      iVar2 = FUN_0c9cd20c(param_1,param_2 << 6 | uVar5);
      func_0x0cbbb428(param_1);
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


