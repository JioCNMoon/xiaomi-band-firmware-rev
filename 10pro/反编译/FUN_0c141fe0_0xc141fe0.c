// FUN_0c141fe0 @ 0xc141fe0  (FUN_0c3a2658)

undefined4 FUN_0c141fe0(uint param_1,uint *param_2)

{
  int *piVar1;
  byte bVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  bool bVar10;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  
  if ((param_2 == (uint *)0x0) || (4 < param_1)) {
    puVar5 = (undefined4 *)func_0x0c1245bc();
    uVar3 = 0xffffffff;
    *puVar5 = 0x16;
  }
  else {
    if ((param_1 == 1) || (param_1 == 4)) {
      func_0x0c142194(param_2);
    }
    else if (param_1 == 0) {
      func_0x0c142194(&uStack_28);
      bVar2 = 0;
      bVar10 = (bool)isCurrentModePrivileged();
      if (bVar10) {
        uVar3 = getBasePriority();
        bVar2 = (byte)uVar3;
      }
      bVar10 = (bool)isCurrentModePrivileged();
      if (bVar10) {
        setBasePriority(0x80);
      }
      uVar8 = uRam200f5870 + uStack_28;
      uVar7 = iRam200f5878 + iStack_20;
      uVar4 = iRam200f5874 + iStack_24 + (uint)CARRY4(uRam200f5870,uStack_28);
      if (999999999 < (int)uVar7) {
        bVar10 = 0xfffffffe < uVar8;
        uVar8 = uVar8 + 1;
        uVar7 = uVar7 + 0xc4653600;
        uVar4 = uVar4 + bVar10;
      }
      *param_2 = uVar8;
      param_2[1] = uVar4;
      param_2[2] = uVar7;
      bVar10 = (bool)isCurrentModePrivileged();
      if (bVar10) {
        setBasePriority((uint)bVar2);
      }
    }
    else if (iRam200b24d4 != 0) {
      if (param_1 == 2) {
        bVar2 = 0;
        bVar10 = (bool)isCurrentModePrivileged();
        if (bVar10) {
          uVar3 = getBasePriority();
          bVar2 = (byte)uVar3;
        }
        bVar10 = (bool)isCurrentModePrivileged();
        if (bVar10) {
          setBasePriority(0x80);
        }
        piVar9 = *(int **)(*(int *)(iRam200b24d4 + 8) + 0xc);
        if (piVar9 == (int *)0x0) {
          uVar4 = 0;
          iVar6 = 0;
        }
        else {
          uVar4 = 0;
          iVar6 = 0;
          do {
            bVar10 = CARRY4(uVar4,piVar9[0x29]);
            uVar4 = uVar4 + piVar9[0x29];
            piVar1 = piVar9 + 0x2a;
            piVar9 = (int *)*piVar9;
            iVar6 = iVar6 + *piVar1 + (uint)bVar10;
          } while (piVar9 != (int *)0x0);
        }
        bVar10 = (bool)isCurrentModePrivileged();
        if (bVar10) {
          setBasePriority((uint)bVar2);
        }
        func_0x0c0ee54c(uVar4,iVar6,param_2,(uint)bVar2);
      }
      else {
        func_0x0c0ee54c(*(undefined4 *)(iRam200b24d4 + 0xb0),*(undefined4 *)(iRam200b24d4 + 0xb4),
                        param_2);
      }
    }
    uVar3 = 0;
  }
  return uVar3;
}


