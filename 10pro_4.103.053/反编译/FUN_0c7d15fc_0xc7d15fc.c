// FUN_0c7d15fc @ 0xc7d15fc  (thumb)

/* WARNING: Possible PIC construction at 0x0c7d0f9c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7d0fb0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7d1364: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7d1378: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7d10e6: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7d137c) */
/* WARNING: Removing unreachable block (ram,0x0c7d1368) */
/* WARNING: Removing unreachable block (ram,0x0c7d0fb4) */
/* WARNING: Removing unreachable block (ram,0x0c7d15ba) */
/* WARNING: Removing unreachable block (ram,0x0c7d104a) */
/* WARNING: Removing unreachable block (ram,0x0c7d13ac) */
/* WARNING: Removing unreachable block (ram,0x0c7d151a) */
/* WARNING: Removing unreachable block (ram,0x0c7d1574) */
/* WARNING: Removing unreachable block (ram,0x0c7d158c) */
/* WARNING: Removing unreachable block (ram,0x0c7d13c0) */
/* WARNING: Removing unreachable block (ram,0x0c7d15b6) */
/* WARNING: Removing unreachable block (ram,0x0c7d1452) */
/* WARNING: Removing unreachable block (ram,0x0c7d1454) */
/* WARNING: Removing unreachable block (ram,0x0c7d14ba) */
/* WARNING: Removing unreachable block (ram,0x0c7d14bc) */
/* WARNING: Removing unreachable block (ram,0x0c7d150a) */
/* WARNING: Removing unreachable block (ram,0x0c7d0fa0) */
/* WARNING: Removing unreachable block (ram,0x0c7d10ea) */
/* WARNING: Removing unreachable block (ram,0x0c7d15a4) */
/* WARNING: Removing unreachable block (ram,0x0c7d1150) */
/* WARNING: Recovered jumptable eliminated as dead code */
/* WARNING: Removing unreachable block (ram,0x0c7d1070) */
/* WARNING: Removing unreachable block (ram,0x0c7d139a) */
/* WARNING: Removing unreachable block (ram,0x0c7d1082) */

void FUN_0c7d15fc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uStack_148;
  undefined4 uStack_128;
  
  if (iRam201120fc != 0) {
    puVar2 = (undefined4 *)func_0x0c595db0(param_2);
    iVar3 = iRam201120fc;
    if (puVar2 == (undefined4 *)0x0) {
      if (iRam201120fc == 0) {
        return;
      }
    }
    else {
      *(undefined4 *)(iRam201120fc + 0x48) = *puVar2;
    }
    if ((*(char *)(iVar3 + 0x4d) != '\0') && (*(int *)(iVar3 + 0x2c) != 0)) {
      FUN_0c7d0da8(*(undefined4 *)(iVar3 + 4),1,*(int *)(iVar3 + 0x2c),iVar3,param_4);
      iVar3 = *(int *)(iRam201120fc + 8);
      if ((((iVar3 != 0) &&
           ((((*(int *)(iRam201120fc + 0xc) != 0 && (*(int *)(iRam201120fc + 0x10) != 0)) &&
             (*(int *)(iRam201120fc + 0x14) != 0)) &&
            ((*(int *)(iRam201120fc + 0x18) != 0 && (*(int *)(iRam201120fc + 0x1c) != 0)))))) &&
          (*(int *)(iRam201120fc + 0x20) != 0)) &&
         ((*(int *)(iRam201120fc + 0x24) != 0 && (*(int *)(iRam201120fc + 0x28) != 0)))) {
        if ((4 < *(byte *)(iRam201120fc + 0x44) - 1) ||
           ((int)((uint)(*(float *)(iRam201120fc + 0x40) < 0.0) << 0x1f) < 0)) {
          func_0x0c595d88(*(int *)(iRam201120fc + 0x10),0);
          uVar4 = *(undefined4 *)(iRam201120fc + 0x10);
          uVar1 = FUN_0c909348(0x20119ec0);
          func_0x0c595d58(uVar4,uVar1,0);
          uVar4 = *(undefined4 *)(iRam201120fc + 0x10);
          uVar1 = FUN_0ca41974(0x2cca0d50);
          func_0x0c595c20(uVar4,uVar1);
          func_0x0c5964c0(*(undefined4 *)(iRam201120fc + 0x10),0x144);
          func_0x0c596ca0(*(undefined4 *)(iRam201120fc + 0x10),0);
          func_0x0c595b38(*(undefined4 *)(iRam201120fc + 0x10),2,0);
          uStack_148 = CONCAT13(uStack_148._3_1_,0xaa0000);
          uStack_148 = CONCAT22(uStack_148._2_2_,0xaaaa);
          func_0x0c5966a0(*(undefined4 *)(iRam201120fc + 0x10),uStack_148,0);
          func_0x0c5974f0(*(undefined4 *)(iRam201120fc + 0x10));
          iVar3 = func_0x0c596fa0(*(undefined4 *)(iRam201120fc + 0x10));
          iVar3 = iVar3 + 0x60;
          if (0x14b < iVar3) {
            iVar3 = 0x14c;
          }
          func_0x0c597290(*(undefined4 *)(iRam201120fc + 0xc),2,0,0x14c - iVar3 >> 1);
          func_0x0c596ac8(*(undefined4 *)(iRam201120fc + 0x10),*(undefined4 *)(iRam201120fc + 0xc),
                          0xe,0,8);
          func_0x0c596248(*(undefined4 *)(iRam201120fc + 0x14),0x144,0x58);
          func_0x0c597290(*(undefined4 *)(iRam201120fc + 0x14),5,0,0xfffffffc);
          uVar4 = *(undefined4 *)(iRam201120fc + 0x14);
          uVar1 = FUN_0ca41974(0x2cca0d70);
          FUN_0c8755f8(uVar4,uVar1);
          uVar4 = *(undefined4 *)(iRam201120fc + 0x14);
          uVar1 = FUN_0c909348(0x20119f74);
          func_0x0c595d58(uVar4,uVar1,0);
          uStack_128 = CONCAT13(uStack_128._3_1_,0x220000);
          uStack_128 = CONCAT22(uStack_128._2_2_,0x2222);
          func_0x0c5964d0(*(undefined4 *)(iRam201120fc + 0x14),uStack_128,0);
          func_0x0c595e50(*(undefined4 *)(iRam201120fc + 0x14),0xc7d0ead,7,0);
          func_0x0c5964b8(*(undefined4 *)(iRam201120fc + 8),1);
          func_0x0c5964b8(*(undefined4 *)(iRam201120fc + 0xc),1);
          func_0x0c5964b8(*(undefined4 *)(iRam201120fc + 0x10),1);
          func_0x0c5964b8(*(undefined4 *)(iRam201120fc + 0x14),1);
          iVar3 = *(int *)(iRam201120fc + 0x18);
        }
        (*(code *)0x1c029299)(iVar3,1);
        return;
      }
      FUN_0ca4ef40(3,0,0x2cc647f0,0x2cc91f4c,0x2cde6870);
      return;
    }
  }
  return;
}


