/* generate_slot_group @ 0xc41d9b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void generate_slot_group(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int unaff_r4;
  int *unaff_r5;
  undefined4 unaff_r6;
  int iStack00000000;
  
  puVar4 = _DAT_0c41da00;
  uVar1 = _DAT_0c41d9ec;
  iStack00000000 = unaff_r4 + 1;
  *unaff_r5 = iStack00000000;
  uVar3 = _DAT_0c41d9f8;
  uVar2 = _DAT_0c41d9f0;
  *puVar4 = unaff_r6;
  func_0x0c130d74(4,uVar3,uVar2,uVar1);
  if (1 < *unaff_r5) {
    func_0x0c41d848();
  }
  func_0x0c130d74(4,uRam0c41d9fc,_DAT_0c41d9f0,_DAT_0c41d9ec);
  return;
}

