// FUN_0c9df6ea @ 0xc9df6ea  (thumb)

uint FUN_0c9df6ea(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    func_0x0cbbadf0(0,0x2ce18c14,param_1,param_4,param_4);
    FUN_0ca3dfe4(0x2ce24813,0x226,0x2ce18c28);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if ((*(byte *)(param_1 * 0xc + 0x2ce24866) < 0xa7) && (iVar2 = func_0x0cbbb028(), iVar2 != 1)) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(uint *)(*(int *)(param_1 * 0xc + 0x2ce24860) + 0x30) & 1;
  }
  return uVar1;
}


