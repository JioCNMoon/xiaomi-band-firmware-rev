// FUN_0c113232 @ 0xc113232  (thumb)

void FUN_0c113232(uint param_1,uint *param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  bool in_ZR;
  bool in_CY;
  
  uVar2 = param_1 >> 4;
  if (in_CY && !in_ZR) {
    FUN_0c0ed328(0,0x2ce17cdb,uVar2,param_4,param_4);
    func_0x0c113ba4(0x2ce24095,0x3f1,0x2ce17cf0);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if ((int)(param_1 << 0x1c) < 0) {
    FUN_0c0ed328(0,0x2ce17d08,uVar2,param_1 & 0xf,param_4);
    func_0x0c113ba4(0x2ce24095,0x3f2,0x2ce17d1f);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  FUN_0c0ed3c8();
  iVar1 = *(int *)(uVar2 * 4 + 0x2ce24174) + (param_1 & 0xf) * 0x20;
  uVar2 = *(uint *)(iVar1 + 0x10c) & 0xfff;
  uVar3 = *(undefined4 *)(iVar1 + 0x100);
  if ((*(uint *)(iVar1 + 0x10c) & 0xfff) != uVar2) {
    uVar3 = *(undefined4 *)(iVar1 + 0x100);
  }
  FUN_0c0ed3d6();
  *param_2 = uVar2;
  *param_3 = uVar3;
  return;
}


