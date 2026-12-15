// FUN_0c9dfdd2 @ 0xc9dfdd2  (thumb)

int FUN_0c9dfdd2(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    func_0x0cbbadf0(0,0x2ce18c14,param_1,param_4,param_4);
    FUN_0ca3dfe4(0x2ce24725,0x503,0x2ce18c28);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  uVar1 = func_0x0cbbb2f8();
  if (*(char *)(param_1 + 0x201284e8) == -1) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_0c9dad68();
    if (iVar2 == 0) {
      iVar2 = FUN_0c9dad68(*(undefined1 *)(param_1 + 0x201284e8));
    }
  }
  func_0x0cbbae18(uVar1);
  return iVar2;
}


