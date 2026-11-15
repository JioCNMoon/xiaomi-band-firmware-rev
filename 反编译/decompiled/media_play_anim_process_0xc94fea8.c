/* media_play_anim_process @ 0xc94fea8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void media_play_anim_process(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 unaff_r4;
  undefined1 unaff_r6;
  int unaff_r7;
  
  *(undefined1 *)(unaff_r7 + param_2) = unaff_r6;
  uVar2 = _DAT_0c94fee0;
  puVar1 = _DAT_0c94fedc;
  _DAT_0c94fedc[4] = unaff_r4;
  uVar4 = uRam0c94fee8;
  uVar3 = uRam0c94fee4;
  puVar1[1] = 0;
  puVar1[2] = 0;
  *puVar1 = 0;
  puVar1[3] = 0;
  func_0x0c688770(puVar1,uVar4,uVar2);
  func_0x0c15cf48(uVar3,uRam0c94feec,5);
  func_0x0c688770(uVar3,uRam0c94fef0,uVar2);
  return;
}

