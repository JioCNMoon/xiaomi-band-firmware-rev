// FUN_0c9dae76 @ 0xc9dae76  (thumb)

uint FUN_0c9dae76(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  bool in_ZR;
  bool in_CY;
  
  uVar3 = param_1 >> 4;
  if (in_CY && !in_ZR) {
    func_0x0cbbadf0(0,0x2ce17cdb,uVar3,param_4,param_4);
    FUN_0ca3dfe4(0x2ce24068,0x451,0x2ce17cf0);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if (-1 < (int)(param_1 << 0x1c)) {
    iVar4 = *(int *)(uVar3 * 4 + 0x2ce24174) + (param_1 & 0xf) * 0x20;
    iVar2 = *(int *)(iVar4 + 0x108);
    uVar3 = *(uint *)(iVar4 + 0x10c) & 0xfff;
    iVar4 = iVar2;
    do {
      if (iVar4 == 0) {
        return uVar3;
      }
      puVar1 = (uint *)(iVar4 + 0xc);
      iVar4 = *(int *)(iVar4 + 8);
      uVar3 = uVar3 + (*puVar1 & 0xfff);
    } while (iVar2 != iVar4);
    return uVar3;
  }
  func_0x0cbbadf0(0,0x2ce17d08,uVar3,param_1 & 0xf,param_4);
  FUN_0ca3dfe4(0x2ce24068,0x452,0x2ce17d1f);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


