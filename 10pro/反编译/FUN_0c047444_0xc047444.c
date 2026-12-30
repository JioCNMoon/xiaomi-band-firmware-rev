// FUN_0c047444 @ 0xc047444  (thumb)

void FUN_0c047444(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  
  piVar5 = (int *)*param_1;
  iVar6 = *piVar5;
  iVar2 = piVar5[1];
  piVar1 = (int *)func_0x0c04cf4c(0x20103190);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      if ((*(ushort *)(iVar6 + 0x32) & 0x3f0) != 0) {
        uVar7 = 0;
        iVar4 = *(int *)(iVar6 + 0xc);
        while ((-1 < (int)((uint)*(byte *)(iVar4 + 7) << 0x1e) ||
               (uVar3 = *(uint *)(iVar4 + 4) & 0xffffff, uVar3 != piVar5[2]))) {
          uVar7 = uVar7 + 1;
          iVar4 = iVar4 + 8;
          if (uVar7 == ((uint)*(ushort *)(iVar6 + 0x32) << 0x16) >> 0x1a) {
            return;
          }
        }
        func_0x0c04cfa4(0x20103190,piVar5,uVar3,iVar4,param_4);
        func_0x0c04cbac(piVar5);
        iVar4 = *(int *)(iVar6 + 0xc);
        FUN_0c048a70(*(undefined4 *)(iVar4 + uVar7 * 8),(char)iVar2);
        iVar2 = FUN_0c048dd8(*(undefined4 *)(*(int *)(iVar6 + 0xc) + uVar7 * 8));
        if (iVar2 != 0) {
          FUN_0c047290(iVar6,*(undefined4 *)(iVar4 + uVar7 * 8),
                       *(uint *)(uVar7 * 8 + iVar4 + 4) & 0xffffff);
        }
      }
      return;
    }
    if ((((piVar5 != piVar1) && (*piVar1 == *piVar5)) && (piVar1[2] == piVar5[2])) &&
       ((char)piVar1[1] == (char)piVar5[1])) break;
    piVar1 = (int *)func_0x0c04cf1c(0x20103190);
  }
  return;
}


