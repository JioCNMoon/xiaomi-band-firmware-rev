// FUN_0c6dcc80 @ 0xc6dcc80  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca4ed46) */
/* WARNING: Removing unreachable block (ram,0x0ca4ed00) */
/* WARNING: Removing unreachable block (ram,0x0ca4ed08) */

char * FUN_0c6dcc80(int param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  undefined8 uVar8;
  undefined8 uVar9;
  char *pcVar7;
  
  func_0x0c596e18(param_1,0,0x210,param_4,param_4);
  if (*(int *)(param_2 + 4) != 0) {
    FUN_0ca4ecfc(param_1,*(int *)(param_2 + 4),0x40);
  }
  if (*(int *)(param_2 + 8) != 0) {
    FUN_0ca4ecfc(param_1 + 0x80);
  }
  *(undefined1 *)(param_1 + 0x18d) = 0;
  if (param_2[0x14] != '\0') {
    iVar5 = *(int *)(param_2 + 0x18);
    uVar8 = FUN_0ca9d338(iVar5 % 100,iVar5 * 0x51eb851f);
    uVar8 = FUN_0ca9d40c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0x47ae147b,0x3f847ae1);
    uVar9 = FUN_0ca9d338(iVar5 / 100);
    uVar8 = FUN_0ca9d0a0((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar9,
                         (int)((ulonglong)uVar9 >> 0x20));
    *(undefined8 *)(param_1 + 0x180) = uVar8;
  }
  pcVar2 = (char *)FUN_0c6e0254(*(undefined4 *)(param_2 + 4),*param_2,
                                *(undefined4 *)(param_2 + 0x10));
  *(char **)(param_1 + 0x188) = pcVar2;
  if (((*(char **)(param_2 + 0xc) != (char *)0x0) && (**(char **)(param_2 + 0xc) != '\0')) &&
     (pcVar2 = (char *)FUN_0ca4eea8(*(undefined4 *)(param_2 + 4),0x2cc709a8,10),
     pcVar2 == (char *)0x0)) {
    pcVar4 = *(char **)(param_2 + 0xc);
    iVar5 = 0x7f;
    pcVar2 = (char *)(param_1 + 0x100);
    pcVar7 = pcVar4;
    do {
      pcVar6 = pcVar7 + 1;
      cVar1 = *pcVar7;
      pcVar3 = pcVar2 + 1;
      *pcVar2 = cVar1;
      if (cVar1 == '\0') {
        return pcVar6 + (-1 - (int)pcVar4);
      }
      iVar5 = iVar5 + -1;
      pcVar2 = pcVar3;
      pcVar7 = pcVar6;
    } while (iVar5 != 0);
    *pcVar3 = '\0';
    do {
      pcVar2 = pcVar6 + 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar2;
    } while (cVar1 != '\0');
    return pcVar2 + (-1 - (int)pcVar4);
  }
  return pcVar2;
}


