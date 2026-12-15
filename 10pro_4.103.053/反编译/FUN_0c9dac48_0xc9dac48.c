// FUN_0c9dac48 @ 0xc9dac48  (thumb)

void FUN_0c9dac48(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = param_1 >> 4;
  if (0x1f < param_1) {
    func_0x0cbbadf0(0,0x2ce17cdb,uVar3,param_4,param_4);
    FUN_0ca3dfe4(0x2ce240eb,0x3be,0x2ce17cf0);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  uVar2 = param_1 & 0xf;
  if ((param_1 & 8) != 0) {
    func_0x0cbbadf0(0,0x2ce17d08,uVar3,uVar2,param_4);
    FUN_0ca3dfe4(0x2ce240eb,0x3bf,0x2ce17d1f);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  iVar4 = uVar3 * 8 + 0x20127444;
  if (*(char *)(iVar4 + uVar2) == '\0') {
    func_0x0cbbadf0(0,0x2ce17e71,uVar3,uVar2,param_4);
    FUN_0ca3dfe4(0x2ce240eb,0x3c0,0x2ce17e97);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  FUN_0c9da9c8();
  func_0x0cbbb2f8();
  iVar1 = *(int *)(uVar3 * 4 + 0x2ce24174);
  *(undefined1 *)(iVar4 + uVar2) = 0;
  *(uint *)(iVar1 + 0x30) = *(uint *)(iVar1 + 0x30) & ~(0x1000 << uVar2);
  (*(code *)0x2a2e0b)();
  return;
}


