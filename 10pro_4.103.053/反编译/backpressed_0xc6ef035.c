// backpressed @ 0xc6ef035  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 backpressed(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined1 auStack_50 [8];
  int iStack_48;
  int iStack_44;
  int iStack_40;
  
  iVar1 = func_0x0c8a2f00(*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24),
                          *(undefined4 *)(param_1 + 0x28));
  if (((iVar1 != 0) && (param_2 != 0)) && (*(int *)(iVar1 + 0x68) != 0)) {
    *(undefined1 *)(*(int *)(iVar1 + 0x68) + 0x14) = 1;
  }
  iVar7 = *(int *)(param_1 + 0x28);
  iVar1 = *(int *)(param_1 + 0x20);
  iVar6 = *(int *)(param_1 + 0x24);
  func_0x0ca4ef40(6,0,_DAT_0c8a2d3c,_DAT_0c8a2d38,_DAT_0c8a2d34);
  iVar2 = func_0x0c597308(_DAT_0c8a2d40);
  uVar8 = _DAT_0c8a2d40;
  if (iVar2 != 0) {
    do {
      piVar3 = (int *)func_0x0c597308(iVar2);
      if ((piVar3 != (int *)0x0) && (iVar6 == piVar3[1] && iVar1 == *piVar3)) {
        iVar4 = func_0x0c597308(iVar2);
        uVar8 = 0;
        if (iVar4 != 0) {
          uVar8 = 0;
          do {
            iVar5 = func_0x0c597628(iVar2,iVar4);
            if (*(int *)(iVar4 + 8) == iVar7) {
              if (*(code **)(iVar4 + 0x40) != (code *)0x0) {
                (**(code **)(iVar4 + 0x40))(iVar4,*(undefined4 *)(iVar4 + 0x68));
              }
              func_0x0c8a2068(iVar4);
              func_0x0c597188(iVar2,iVar4);
              func_0x0c596b38(iVar4);
              uVar8 = 1;
            }
            iVar4 = iVar5;
          } while (iVar5 != 0);
        }
        iVar4 = func_0x0c5967e8(iVar2);
        if (iVar4 == 0) {
          func_0x0c8a1dac(iVar2);
        }
        else {
          func_0x0c597188(_DAT_0c8a2d40,iVar2);
          func_0x0c596b38(iVar2);
        }
        func_0x0c596e18(auStack_50,0,0x28);
        auStack_50[0] = 2;
        iStack_48 = iVar1;
        iStack_44 = iVar6;
        iStack_40 = iVar7;
        func_0x0c8f7474(0x22,auStack_50,1);
        return uVar8;
      }
      iVar2 = func_0x0c597628(uVar8,iVar2);
    } while (iVar2 != 0);
  }
  return 0;
}


