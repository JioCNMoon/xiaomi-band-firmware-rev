// render_list_item @ 0xc1c0e38  (thumb)

void render_list_item(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  
  piVar5 = (int *)*param_1;
  iVar6 = *piVar5;
  iVar1 = piVar5[1];
  for (piVar3 = piRam200bf304; piVar3 != (int *)0x0;
      piVar3 = *(int **)((int)piVar3 + iRam200bf300 + 4)) {
    if ((((piVar3 != piVar5) && (*piVar3 == iVar6)) && (piVar3[2] == piVar5[2])) &&
       ((short)piVar3[1] == (short)iVar1)) {
      return;
    }
  }
  uVar4 = 0;
  while( true ) {
    if (((uint)*(ushort *)(iVar6 + 0x22) << 0x17) >> 0x1a <= uVar4) {
      return;
    }
    iVar7 = uVar4 * 8;
    iVar2 = *(int *)(iVar6 + 0xc) + uVar4 * 8;
    if (((int)((uint)*(byte *)(iVar2 + 7) << 0x1e) < 0) &&
       ((*(uint *)(iVar2 + 4) & 0xffffff) == piVar5[2])) break;
    uVar4 = uVar4 + 1;
  }
  func_0x0c1d7ece(0x200bf300,piVar5,piVar5[2],uVar4,param_4);
  func_0x0c1d8498(piVar5);
  iVar2 = *(int *)(iVar6 + 0xc);
  func_0x0c4743cc(*(undefined4 *)(iVar2 + iVar7),(short)iVar1);
  if (*(char *)(*(int *)(*(int *)(iVar6 + 0xc) + iVar7) + 7) != '\0') {
    return;
  }
  on_create(iVar6,*(undefined4 *)(iVar2 + iVar7),*(uint *)(iVar2 + iVar7 + 4) & 0xffffff);
  return;
}


