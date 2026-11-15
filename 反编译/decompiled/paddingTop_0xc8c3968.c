/* paddingTop @ 0xc8c3968 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void paddingTop(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r6;
  
  func_0x0c688770();
  puVar1 = _DAT_0c8c39b4;
  *_DAT_0c8c39b4 = unaff_r4;
  puVar1[1] = unaff_r4;
  puVar1[2] = unaff_r4;
  puVar1[3] = unaff_r4;
  uVar3 = _DAT_0c8c39bc;
  uVar2 = _DAT_0c8c39b8;
  puVar1[4] = unaff_r6;
  func_0x0c688770(puVar1,uVar3);
  func_0x0c15cf48(uVar2,_DAT_0c8c39c0,0xe);
  func_0x0c688770(uVar2,uRam0c8c39c4);
  return;
}

