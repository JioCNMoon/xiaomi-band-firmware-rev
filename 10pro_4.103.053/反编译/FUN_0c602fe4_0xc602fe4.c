// FUN_0c602fe4 @ 0xc602fe4  (thumb)

/* WARNING: Possible PIC construction at 0x0c6030a6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c603130: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6030aa) */
/* WARNING: Removing unreachable block (ram,0x0c60314c) */
/* WARNING: Removing unreachable block (ram,0x0c603190) */
/* WARNING: Removing unreachable block (ram,0x0c6030ae) */
/* WARNING: Removing unreachable block (ram,0x0c6030e6) */
/* WARNING: Removing unreachable block (ram,0x0c603128) */
/* WARNING: Removing unreachable block (ram,0x0c603134) */
/* WARNING: Removing unreachable block (ram,0x0c60312e) */
/* WARNING: Removing unreachable block (ram,0x0c6030b0) */
/* WARNING: Removing unreachable block (ram,0x0c603192) */
/* WARNING: Removing unreachable block (ram,0x0c6031e4) */
/* WARNING: Removing unreachable block (ram,0x0c6031ea) */
/* WARNING: Removing unreachable block (ram,0x0c6030b4) */

undefined4 * FUN_0c602fe4(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  
  if (iRam201052f4 == 0) {
    param_1 = (undefined4 *)FUN_0ca4ef40(3,0,0x2cc464e8,0x2cc454b0,0x2cdc4f2c);
  }
  else {
    if (param_2 == 0x12) {
      FUN_0c6001fc();
      func_0x0c595db0(**(undefined4 **)(iRam201052f4 + 0x5c));
      func_0x0c595db0(**(undefined4 **)(iRam201052f4 + 0x5c));
      func_0x0c595db0(**(undefined4 **)(iRam201052f4 + 0x5c));
      puVar2 = (undefined4 *)func_0x0c595db0(**(undefined4 **)(iRam201052f4 + 0x5c));
      if (*(undefined4 **)(iRam201052f4 + 8) != (undefined4 *)0x0) {
        uVar5 = **(undefined4 **)(iRam201052f4 + 8);
        uVar3 = FUN_0ca41974(0x2cc45484);
        puVar2 = (undefined4 *)FUN_0c5f97ec(uVar5,uVar3);
      }
      iVar6 = 0;
      puVar1 = (undefined4 *)**(int **)(iRam201052f4 + 0xc);
      while( true ) {
        if (puVar1 != (undefined4 *)0x0) {
          puVar2 = (undefined4 *)
                   (*(code *)0x1c075625)
                             (*puVar1,*(undefined4 *)
                                       (*(int *)(iRam201052f4 + 0x30) + iVar6 * 0xc + 4));
          return puVar2;
        }
        iVar6 = iVar6 + 1;
        if (iVar6 == 4) break;
        puVar1 = *(undefined4 **)(*(int *)(iRam201052f4 + 0xc) + iVar6 * 4);
      }
      return puVar2;
    }
    if (((param_2 == 0x15) && (*(char *)(iRam201052f4 + 0x34) == '\0')) &&
       (*(char *)(iRam201052f4 + 0x35) == '\0')) {
      uVar3 = param_1[0x11];
      pcVar4 = pcRam20101308 + 0x10;
      if (*pcRam20101308 == '\0') {
        FUN_0c390c28();
      }
      puVar1 = (undefined4 *)func_0x0c5971d0(pcVar4);
      puVar2 = puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        puVar2 = (undefined4 *)0x1;
        *puVar1 = 0xc60047d;
        puVar1[1] = uVar3;
        *(undefined1 *)(puVar1 + 2) = 0;
      }
      return puVar2;
    }
  }
  return param_1;
}


