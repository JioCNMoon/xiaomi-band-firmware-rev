/* media_data_write_manage_file @ 0xc945a70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void media_data_write_manage_file(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r6;
  
  puVar1 = _DAT_0c945aa8;
  *_DAT_0c945aa8 = unaff_r4;
  puVar1[1] = unaff_r4;
  puVar1[2] = unaff_r4;
  puVar1[3] = unaff_r4;
  uVar3 = uRam0c945ab0;
  uVar2 = uRam0c945aac;
  puVar1[4] = unaff_r6;
  func_0x0c688770(puVar1,uVar3);
  func_0x0c15cf48(uVar2,uRam0c945ab4,6);
  func_0x0c688770(uVar2,uRam0c945ab8);
  return;
}

