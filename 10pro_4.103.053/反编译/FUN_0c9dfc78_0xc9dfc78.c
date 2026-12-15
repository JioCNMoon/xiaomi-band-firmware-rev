// FUN_0c9dfc78 @ 0xc9dfc78  (thumb)

uint FUN_0c9dfc78(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  
  if (3 < param_1) {
    func_0x0cbbadf0(0,0x2ce18c14,param_1,param_4,param_4);
    FUN_0ca3dfe4(0x2ce2478f,0x324,0x2ce18c28);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  iVar2 = *(int *)(param_1 * 0xc + 0x2ce24860);
  uVar1 = *(uint *)(iVar2 + 0x38);
  if ((((uVar1 & 0x40) == 0) && (param_2 << 0x19 < 0)) && (*(char *)(param_1 + 0x201284e8) != -1)) {
    func_0x0cbbadf0(0,0x2ce18cc3,0x2ce2478f,uVar1,param_4);
    FUN_0ca3dfe4(0x2ce2478f,0x32a,0x2ce18e23);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  *(int *)(iVar2 + 0x38) = param_2;
  return uVar1;
}


