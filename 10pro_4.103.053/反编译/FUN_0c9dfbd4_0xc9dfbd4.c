// FUN_0c9dfbd4 @ 0xc9dfbd4  (thumb)

void FUN_0c9dfbd4(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 in_lr;
  
  do {
    iVar1 = FUN_0c9dfad0(param_1);
  } while (iVar1 == 0);
  if (3 < param_1) {
    func_0x0cbbadf0(0,0x2ce18c14,param_1,param_4,param_4,in_lr);
    FUN_0ca3dfe4(0x2ce247cb,0x2bd,0x2ce18c28);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  puVar2 = *(undefined4 **)(param_1 * 0xc + 0x2ce24860);
  if ((puVar2[0x12] & 2) != 0) {
    func_0x0cbbadf0(0,0x2ce18dd3,param_1,puVar2,param_4,in_lr);
    FUN_0ca3dfe4(0x2ce247cb,0x2be,0x2ce18df0);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  *puVar2 = param_2;
  return;
}


