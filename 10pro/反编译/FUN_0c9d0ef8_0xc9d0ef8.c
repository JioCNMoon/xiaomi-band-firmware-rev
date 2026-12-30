// FUN_0c9d0ef8 @ 0xc9d0ef8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9d0f24) */
/* WARNING: Removing unreachable block (ram,0x0c9d0f5a) */
/* WARNING: Removing unreachable block (ram,0x0c9d0f28) */
/* WARNING: Removing unreachable block (ram,0x0c9d0f78) */

undefined4 FUN_0c9d0ef8(undefined4 param_1,int param_2,uint param_3)

{
  undefined1 *puVar1;
  undefined1 auStack_1c [8];
  
  if (param_2 == 0) {
    FUN_0c130d20(3,0x2ccb37ac,0x2cb8991c,0x2cdbe6ac);
  }
  else if ((param_3 & 0xf000000) == 0x6000000) {
    puVar1 = auStack_1c;
    FUN_0c9d0e78();
    FUN_0c130d20(3,0x2ccb37e4,0x2cb8991c,0x2cdbe6ac,puVar1);
  }
  else {
    FUN_0c130d20(3,0x2ccb37cc,0x2cb8991c,0x2cdbe6ac,param_3);
  }
  return 0;
}


