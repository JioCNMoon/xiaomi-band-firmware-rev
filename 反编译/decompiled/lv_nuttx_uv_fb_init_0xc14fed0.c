/* lv_nuttx_uv_fb_init @ 0xc14fed0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * lv_nuttx_uv_fb_init(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 unaff_r4;
  undefined4 *unaff_r6;
  
  puVar2 = _DAT_0c14ff20;
  puVar1 = _DAT_0c14ff14;
  *(undefined1 *)(param_1 + 0x14) = unaff_r4;
  *puVar1 = param_3;
  puVar1[1] = 0x14;
  puVar1[2] = param_1;
  uVar4 = puVar2[1];
  uVar5 = puVar2[2];
  uVar6 = puVar2[3];
  *unaff_r6 = *puVar2;
  uVar3 = puVar2[4];
  unaff_r6[1] = uVar4;
  unaff_r6[2] = uVar5;
  uVar5 = uRam0c14ff1c;
  uVar4 = uRam0c14ff18;
  unaff_r6[4] = uVar3;
  unaff_r6[3] = uVar6;
  func_0x0c688770(puVar1,uVar4,uVar5);
  func_0x0c689668();
  return _DAT_0c14ff14;
}

