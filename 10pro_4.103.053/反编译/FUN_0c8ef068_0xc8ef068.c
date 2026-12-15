// FUN_0c8ef068 @ 0xc8ef068  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8eeb48) */
/* WARNING: Removing unreachable block (ram,0x0c8eeb70) */
/* WARNING: Removing unreachable block (ram,0x0c8eeb86) */
/* WARNING: Removing unreachable block (ram,0x0c8eeb7a) */

int * FUN_0c8ef068(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 auStack_198 [128];
  undefined1 auStack_118 [240];
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  
  iVar4 = *param_1;
  if (param_2 < 0) {
    iStack_24 = *(int *)(iVar4 + 0x124);
    uStack_28 = 0;
    if (*(char *)(iStack_24 + 8) == '\0') {
      *(undefined4 *)(iStack_24 + 0x114) = 0xffffffff;
    }
    uStack_20 = 0;
    iStack_1c = param_2;
    FUN_0c8edf60(&uStack_28);
    return (int *)0x0;
  }
  if (-1 < param_3 << 0x1f) {
    return param_1;
  }
  puVar3 = auStack_118;
  uVar5 = *(undefined4 *)(iVar4 + 0x118);
  func_0x0c596e18(auStack_198,0,0x7f);
  func_0x0c596e18(puVar3,0,0xff);
  iVar1 = FUN_0c54c1bc(uVar5,auStack_198,puVar3,0xff);
  if (iVar1 < 1) {
    puVar3 = (undefined1 *)0x0;
  }
  piVar2 = (int *)FUN_0c8eeb24(*(undefined4 *)(iVar4 + 0x124),puVar3);
  return piVar2;
}


