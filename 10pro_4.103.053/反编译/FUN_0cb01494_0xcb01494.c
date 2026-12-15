// FUN_0cb01494 @ 0xcb01494  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c56164e) */
/* WARNING: Removing unreachable block (ram,0x0c561648) */
/* WARNING: Removing unreachable block (ram,0x0c56169a) */

void FUN_0cb01494(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 *puVar1;
  float fVar2;
  
  fVar2 = (float)FUN_0ca9dc2c(*(undefined4 *)(iRam201406f8 + 0x40a),
                              *(undefined4 *)(iRam201406f8 + 0x40e),param_3,iRam201406f8,param_4);
  FUN_0ca9de44(fVar2 + 6.1e+07);
  FUN_0cb01400();
  puVar1 = puRam201406f4;
  *puRam201406f4 = 0;
  *(undefined1 *)(puVar1 + 1) = 0;
  FUN_0ca46ac0(0x20104230,0x100,0x2ce1afc2);
  FUN_0ca4ef40(6,0,0x2cc2fe38,0x2cc2fe30,0x2ce1afbf,0x20104230);
  return;
}


