// FUN_0c9daa42 @ 0xc9daa42  (thumb)

void FUN_0c9daa42(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  int iVar6;
  undefined4 in_lr;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    func_0x0cbbadf0(0,0x2ce17cdb);
    FUN_0ca3dfe4(0x2ce24124,0x34a,0x2ce17cf0);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if ((param_1 & 8) != 0) {
    func_0x0cbbadf0(0,0x2ce17d08);
    FUN_0ca3dfe4(0x2ce24124,0x34b,0x2ce17d1f);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  iVar6 = *(int *)((param_1 >> 4) * 4 + 0x2ce24174) + (param_1 & 0xf) * 0x20;
  *(uint *)(iVar6 + 0x110) = *(uint *)(iVar6 + 0x110) | 0x40000;
  bVar5 = 0;
LAB_0c9daa9a:
  do {
    while( true ) {
      if ((-1 < *(int *)(iVar6 + 0x110) << 0xe) || (bVar5 = bVar5 + 1, bVar5 == 10)) {
        uVar3 = param_1 >> 4;
        if (0x1f < param_1) {
          func_0x0cbbadf0(0,0x2ce17cdb,uVar3,param_4,param_4,in_lr);
          FUN_0ca3dfe4(0x2ce24131,0x338,0x2ce17cf0);
          do {
                    /* WARNING: Do nothing block with infinite loop */
          } while( true );
        }
        uVar4 = param_1 & 0xf;
        if ((int)(param_1 << 0x1c) < 0) {
          func_0x0cbbadf0(0,0x2ce17d08,uVar3,uVar4,param_4,in_lr);
          FUN_0ca3dfe4(0x2ce24131,0x339,0x2ce17d1f);
          do {
                    /* WARNING: Do nothing block with infinite loop */
          } while( true );
        }
        iVar2 = *(int *)(uVar3 * 4 + 0x2ce24174);
        iVar6 = iVar2 + uVar4 * 0x20;
        *(uint *)(iVar6 + 0x110) = *(uint *)(iVar6 + 0x110) & 0xfffffffe;
        *(int *)(iVar2 + 8) = 1 << uVar4;
        *(int *)(iVar2 + 0x10) = 1 << uVar4;
        return;
      }
      if (3 < bVar5) break;
      func_0x0cbbb060(10);
    }
    if (pcRam201273f4 != (code *)0x0) {
      uVar3 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar3 = getCurrentExceptionNumber();
        uVar3 = uVar3 & 0x1f;
      }
      if (uVar3 == 0) {
        (*pcRam201273f4)(1);
        goto LAB_0c9daa9a;
      }
    }
    func_0x0cbbb268(0x10);
  } while( true );
}


