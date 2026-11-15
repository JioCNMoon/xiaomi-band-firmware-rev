/* eKfJfI @ 0xc04686c */

void eKfJfI(undefined2 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  undefined4 *unaff_r4;
  undefined4 *unaff_r7;
  
  *param_1 = (short)param_1;
  uVar1 = *(undefined1 *)(unaff_r4 + 1);
  unaff_r7[1] = param_1;
  *(undefined1 *)(unaff_r4 + 1) = 0;
  unaff_r4[3] = param_4;
  *unaff_r7 = param_4;
  func_0x0c046214();
  *(undefined1 *)(unaff_r4 + 1) = uVar1;
  puVar2 = (undefined4 *)func_0x0c04610c(*unaff_r4,unaff_r4[2]);
  func_0x0c048b78(*puVar2,*(undefined1 *)(unaff_r4 + 1),unaff_r4[3]);
  return;
}

