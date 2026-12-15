// FUN_0c9e4ff4 @ 0xc9e4ff4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9cba64) */
/* WARNING: Removing unreachable block (ram,0x0c9dbac8) */
/* WARNING: Removing unreachable block (ram,0x0c9dbae0) */
/* WARNING: Removing unreachable block (ram,0x0c9dbae2) */
/* WARNING: Removing unreachable block (ram,0x0c9dbaf4) */
/* WARNING: Removing unreachable block (ram,0x0c9dbafc) */
/* WARNING: Removing unreachable block (ram,0x0c9dbb04) */
/* WARNING: Removing unreachable block (ram,0x0c9dbaea) */

void FUN_0c9e4ff4(int param_1,byte param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 unaff_r4;
  
  *(byte *)(param_1 + 0x2e) = param_2;
  if (param_2 < 4) {
    if (param_3 == 0) {
      if (param_2 == 0) {
        FUN_0c9e4d0c(0x1403d,1);
        param_2 = *(byte *)(param_1 + 0x2e);
      }
      (*(code *)0x29e4b1)(param_2);
      return;
    }
    func_0x0cbbaf28(param_1 + 0x28);
    if (*(char *)(param_1 + 0x2e) == '\0') {
      uVar1 = FUN_0c9e4cc0(0x1403d);
      if (0x54 < uVar1) {
        func_0x0cbbadf0(0,0x2ce17fe5,uVar1,0x55,param_4,unaff_r4);
        FUN_0ca3dfe4(0x2ce242d0,0x13c,0x2ce18003);
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      if (1 < uVar1 - 0x50) {
        if (uVar1 - 0x52 < 3) {
          (*(code *)0x2a1a75)();
          return;
        }
        iVar2 = FUN_0c9db8c8();
        uVar1 = FUN_0c9db944(uVar1);
        *(int *)(*(int *)(iVar2 * 4 + 0x2ce24360) + 0xc) = 1 << (uVar1 & 0xff);
        return;
      }
      (*(code *)0x2a18f7)(uVar1,0);
      return;
    }
  }
  return;
}


