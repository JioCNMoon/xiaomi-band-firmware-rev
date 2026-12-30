// FUN_0c9d3a7c @ 0xc9d3a7c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9d3abe) */
/* WARNING: Removing unreachable block (ram,0x0c9d3bc4) */
/* WARNING: Removing unreachable block (ram,0x0c9d3ac4) */
/* WARNING: Removing unreachable block (ram,0x0c9d3ad0) */
/* WARNING: Removing unreachable block (ram,0x0c9d3ae0) */
/* WARNING: Removing unreachable block (ram,0x0c9d3af2) */
/* WARNING: Removing unreachable block (ram,0x0c9d3c3a) */
/* WARNING: Removing unreachable block (ram,0x0c9d3c3c) */
/* WARNING: Removing unreachable block (ram,0x0c9d3af8) */
/* WARNING: Removing unreachable block (ram,0x0c9d3c28) */
/* WARNING: Removing unreachable block (ram,0x0c9d3b02) */
/* WARNING: Removing unreachable block (ram,0x0c9d3c1a) */
/* WARNING: Removing unreachable block (ram,0x0c9d3b18) */
/* WARNING: Removing unreachable block (ram,0x0c9d3c4a) */
/* WARNING: Removing unreachable block (ram,0x0c9d3b40) */
/* WARNING: Removing unreachable block (ram,0x0c9d3b52) */
/* WARNING: Removing unreachable block (ram,0x0c9d3b8a) */
/* WARNING: Removing unreachable block (ram,0x0c9d3b6c) */
/* WARNING: Removing unreachable block (ram,0x0c9d3c10) */
/* WARNING: Removing unreachable block (ram,0x0c9d3b98) */
/* WARNING: Removing unreachable block (ram,0x0c9d3c66) */
/* WARNING: Removing unreachable block (ram,0x0c9d3bac) */
/* WARNING: Removing unreachable block (ram,0x0c9d3bb2) */
/* WARNING: Removing unreachable block (ram,0x0c9d3bb6) */
/* WARNING: Removing unreachable block (ram,0x0c9d3bbc) */
/* WARNING: Removing unreachable block (ram,0x0c9d3ada) */
/* WARNING: Removing unreachable block (ram,0x0c9d3c16) */
/* WARNING: Removing unreachable block (ram,0x0c9d3be0) */

undefined4 FUN_0c9d3a7c(undefined4 param_1,int param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 auStack_2c [2];
  
  if (param_2 == 0) {
    FUN_0c130d20(3,0x2ccb37ac,0x2cb8991c,0x2cdbe614);
  }
  else if ((param_3 & 0xf000000) == 0xb000000) {
    puVar1 = auStack_2c;
    auStack_2c[0] = 0;
    FUN_0c9d0e78();
    FUN_0c130d20(3,0x2ccb37e4,0x2cb8991c,0x2cdbe614,puVar1);
  }
  else {
    FUN_0c130d20(3,0x2ccb37cc,0x2cb8991c,0x2cdbe614,param_3);
  }
  return 0;
}


