// FUN_0c8ef3ac @ 0xc8ef3ac  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8eeb48) */
/* WARNING: Removing unreachable block (ram,0x0c8eeb70) */
/* WARNING: Removing unreachable block (ram,0x0c8eeb86) */
/* WARNING: Removing unreachable block (ram,0x0c8eeb7a) */

undefined4 FUN_0c8ef3ac(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iStack_24 = *(int *)(param_3 + 0x124);
  uStack_28 = 0;
  if (*(char *)(iStack_24 + 8) == '\0') {
    *(undefined4 *)(iStack_24 + 0x114) = 0xffffffff;
  }
  uStack_20 = 0;
  uStack_1c = param_2;
  FUN_0c8edf60(&uStack_28);
  return 0;
}


