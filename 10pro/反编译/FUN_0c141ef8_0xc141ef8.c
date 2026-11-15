// FUN_0c141ef8 @ 0xc141ef8  (FUN_0c3a2658)

uint FUN_0c141ef8(uint param_1,uint *param_2)

{
  int *piVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  undefined4 uVar8;
  bool bVar9;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  
  if ((param_1 != 1) && (param_1 != 4)) {
    if (param_1 == 0) {
      func_0x0c142194(&uStack_28);
      bVar2 = 0;
      bVar9 = (bool)isCurrentModePrivileged();
      if (bVar9) {
        uVar8 = getBasePriority();
        bVar2 = (byte)uVar8;
      }
      bVar9 = (bool)isCurrentModePrivileged();
      if (bVar9) {
        setBasePriority(0x80);
      }
      uVar6 = uRam200f5870 + uStack_28;
      uVar5 = iRam200f5878 + iStack_20;
      uVar3 = iRam200f5874 + iStack_24 + (uint)CARRY4(uRam200f5870,uStack_28);
      if (999999999 < (int)uVar5) {
        bVar9 = 0xfffffffe < uVar6;
        uVar6 = uVar6 + 1;
        uVar5 = uVar5 + 0xc4653600;
        uVar3 = uVar3 + bVar9;
      }
      *param_2 = uVar6;
      param_2[1] = uVar3;
      param_2[2] = uVar5;
      bVar9 = (bool)isCurrentModePrivileged();
      if (bVar9) {
        setBasePriority((uint)bVar2);
      }
      return (uint)bVar2;
    }
    uVar3 = uRam200b24d4;
    if ((int)param_1 >> 3 != 0) {
      uVar3 = func_0x0c145910();
    }
    if (uVar3 != 0) {
      if ((param_1 & 7) == 2) {
        bVar2 = 0;
        bVar9 = (bool)isCurrentModePrivileged();
        if (bVar9) {
          uVar8 = getBasePriority();
          bVar2 = (byte)uVar8;
        }
        bVar9 = (bool)isCurrentModePrivileged();
        if (bVar9) {
          setBasePriority(0x80);
        }
        piVar7 = *(int **)(*(int *)(uVar3 + 8) + 0xc);
        if (piVar7 == (int *)0x0) {
          uVar3 = 0;
          iVar4 = 0;
        }
        else {
          uVar3 = 0;
          iVar4 = 0;
          do {
            bVar9 = CARRY4(uVar3,piVar7[0x29]);
            uVar3 = uVar3 + piVar7[0x29];
            piVar1 = piVar7 + 0x2a;
            piVar7 = (int *)*piVar7;
            iVar4 = iVar4 + *piVar1 + (uint)bVar9;
          } while (piVar7 != (int *)0x0);
        }
        bVar9 = (bool)isCurrentModePrivileged();
        if (bVar9) {
          setBasePriority((uint)bVar2);
        }
        uVar3 = func_0x0c0ee54c(uVar3,iVar4,param_2,(uint)bVar2);
      }
      else if ((param_1 & 7) == 3) {
        uVar3 = func_0x0c0ee54c(*(undefined4 *)(uVar3 + 0xb0),*(undefined4 *)(uVar3 + 0xb4),param_2)
        ;
      }
    }
    return uVar3;
  }
  uVar3 = func_0x0c142194(param_2);
  return uVar3;
}


