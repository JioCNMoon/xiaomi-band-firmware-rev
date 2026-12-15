// FUN_0c722d38 @ 0xc722d38  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9124ce) */
/* WARNING: Removing unreachable block (ram,0x0c9124f4) */
/* WARNING: Removing unreachable block (ram,0x0c9124fa) */

undefined4 * FUN_0c722d38(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  byte bVar3;
  int *piVar4;
  char in_ZR;
  undefined1 auStack_28 [24];
  
  if (in_ZR == '\0') {
    register0x00000054 = (BADSPACEBASE *)&stack0xfffffff0;
  }
  piVar4 = *(int **)(iRam2010bf0c + 0x5c);
  puVar1 = *(undefined4 **)(iRam2010bf0c + 0x68);
  if ((int *)(iRam2010bf0c + 0x5c) != piVar4) {
    if (puVar1 != (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
      do {
        piVar4 = (int *)*piVar4;
        puVar2 = (undefined4 *)((int)puVar2 + 1);
        if ((int *)(iRam2010bf0c + 0x5c) == piVar4) {
          return puVar1;
        }
      } while (puVar1 != puVar2);
    }
    if (piVar4 != (int *)0x0) {
      if ((char)piVar4[2] == '\0') {
        bVar3 = *(char *)(iRam2010bf0c + 0x6e) + 1;
        *(byte *)(iRam2010bf0c + 0x6e) = bVar3;
        FUN_0c9124a4((bVar3 & 1) - 0x17);
        *(undefined4 *)((int)register0x00000054 + 0xc) =
             *(undefined4 *)((int)register0x00000054 + 0xc);
        *(undefined4 *)((int)register0x00000054 + 8) = *(undefined4 *)((int)register0x00000054 + 8);
        *(undefined4 *)((int)register0x00000054 + 4) = *(undefined4 *)register0x00000054;
        *(undefined4 *)((int)register0x00000054 + -0x1c) = 2;
        *(undefined4 *)((int)register0x00000054 + -0x18) = 0;
        *(undefined4 **)((int)register0x00000054 + -4) =
             (undefined4 *)((int)register0x00000054 + -0x1c);
        *(undefined4 *)((int)register0x00000054 + -0x14) = 0;
        *(undefined4 *)((int)register0x00000054 + -0x10) = 0;
        *(undefined4 *)((int)register0x00000054 + -0xc) = 0;
        *(undefined4 *)((int)register0x00000054 + -8) = 0;
        *(undefined1 *)((int)register0x00000054 + -0x18) = 3;
        *(undefined4 *)((int)register0x00000054 + -0x28) = 0x2ce067b8;
        *(undefined4 *)((int)register0x00000054 + -0x24) = 0;
        *(undefined2 *)((int)register0x00000054 + -0x1a) = 0;
        FUN_0ca4ef40(6,0,0x2ccda27c,0x2ccda198);
        puVar1 = (undefined4 *)FUN_0c9122c8((undefined4 *)((int)register0x00000054 + -0x18));
        return puVar1;
      }
      if (((char)piVar4[2] == '\x01') &&
         (puVar1 = *(undefined4 **)(iRam2010bf0c + 0x74), puVar1 != (undefined4 *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c722d7a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        puVar1 = (undefined4 *)(*(code *)*puVar1)();
        return puVar1;
      }
    }
  }
  return puVar1;
}


