// FUN_0c9da9ca @ 0xc9da9ca  (thumb)

void FUN_0c9da9ca(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  bool in_ZR;
  bool in_CY;
  
  uVar3 = param_1 >> 4;
  if (in_CY && !in_ZR) {
    func_0x0cbbadf0(0,0x2ce17cdb,uVar3,param_4,param_4);
    FUN_0ca3dfe4(0x2ce24131,0x338,0x2ce17cf0);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  uVar4 = param_1 & 0xf;
  if ((int)(param_1 << 0x1c) < 0) {
    func_0x0cbbadf0(0,0x2ce17d08,uVar3,uVar4,param_4);
    FUN_0ca3dfe4(0x2ce24131,0x339,0x2ce17d1f);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  iVar2 = *(int *)(uVar3 * 4 + 0x2ce24174);
  iVar1 = iVar2 + uVar4 * 0x20;
  *(uint *)(iVar1 + 0x110) = *(uint *)(iVar1 + 0x110) & 0xfffffffe;
  *(int *)(iVar2 + 8) = 1 << uVar4;
  *(int *)(iVar2 + 0x10) = 1 << uVar4;
  return;
}


