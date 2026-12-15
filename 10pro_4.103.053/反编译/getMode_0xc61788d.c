// getMode @ 0xc61788d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 getMode(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined1 auStack_29 [5];
  
  uVar1 = _DAT_0c617ab8;
  iVar7 = *_DAT_0c617a88;
  if (iVar7 != 0) {
    uVar6 = (uint)*(byte *)(iVar7 + 0x1f1);
    iVar3 = param_1;
    iVar9 = param_2;
    iVar10 = param_4;
    func_0x0ca4ef40(6,0,_DAT_0c617a90,_DAT_0c617a8c,_DAT_0c617ab8,param_1,param_2,param_4,uVar6);
    if (*(char *)(iVar7 + 0x1f1) == '\0') {
      func_0x0ca4ef40(4,0,_DAT_0c617aac,_DAT_0c617a8c,uVar1,iVar3,iVar9,iVar10,uVar6);
    }
    else if ((param_3 == 0) || (param_4 == 0)) {
      func_0x0ca4ef40(3,0,_DAT_0c617aa8,_DAT_0c617a8c,uVar1,iVar3,iVar9,iVar10,uVar6);
    }
    else {
      if (param_1 != 0) {
        iVar8 = iVar7 + 500;
        *(undefined1 *)(iVar7 + 0x200) = 0;
        for (piVar2 = (int *)func_0x0c597308(iVar8); piVar2 != (int *)0x0;
            piVar2 = (int *)func_0x0c597628(iVar8,piVar2)) {
          if (*piVar2 != 0) {
            func_0x0ca57f88();
          }
        }
        func_0x0c596ba8(iVar8,0);
      }
      iVar8 = iVar7 + 500;
      piVar2 = (int *)func_0x0c5971d0(iVar8);
      if (piVar2 == (int *)0x0) {
        func_0x0ca4ef40(3,0,_DAT_0c617ab0,_DAT_0c617a8c,uVar1,iVar3,iVar9,iVar10,uVar6);
      }
      else {
        iVar3 = func_0x0ca57fd4(param_4);
        *piVar2 = iVar3;
        if (iVar3 != 0) {
          func_0x0c595e30(iVar3,param_3,param_4);
          piVar2[1] = param_4;
          if (param_2 != 0) {
            uVar6 = (uint)*(byte *)(iVar7 + 0x1f1);
            *(undefined1 *)(iVar7 + 0x200) = 1;
            func_0x0ca4ef40(6,0,_DAT_0c617a94,_DAT_0c617a8c,uVar1,uVar6);
            if (*(char *)(iVar7 + 0x1f1) == '\x02') {
              func_0x0ca4ef40(6,0,_DAT_0c617a9c,_DAT_0c617a8c,uVar1,uVar6);
              for (puVar5 = (undefined4 *)func_0x0c597308(iVar8); puVar5 != (undefined4 *)0x0;
                  puVar5 = (undefined4 *)func_0x0c597628(iVar8,puVar5)) {
                func_0x0c617830(*puVar5,puVar5[1]);
              }
              auStack_29[0] = 3;
              iVar3 = *_DAT_0c617a88;
              *(undefined1 *)(iVar7 + 0x1f1) = 3;
              iVar7 = 0;
              if (iVar3 != 0) {
                func_0x0c5f5820(iVar3,1,auStack_29);
                iVar7 = *_DAT_0c617a88;
              }
              if (*(int *)(iVar7 + 0xb4) != 0) {
                func_0x0ca4ef40(6,0,_DAT_0c617aa4,_DAT_0c617a8c,_DAT_0c617aa0);
                func_0x0c9862c8(*(undefined4 *)(iVar7 + 0xb4),1,0);
              }
            }
            else if (*(char *)(iVar7 + 0x1f1) == '\x01') {
              func_0x0ca4ef40(6,0,_DAT_0c617a98,_DAT_0c617a8c,uVar1,uVar6);
              puVar4 = (undefined4 *)func_0x0c5961e0(iVar8);
              for (puVar5 = (undefined4 *)func_0x0c597308(iVar8); puVar5 != (undefined4 *)0x0;
                  puVar5 = (undefined4 *)func_0x0c597628(iVar8,puVar5)) {
                if (puVar5 != puVar4) {
                  func_0x0c617830(*puVar5,puVar5[1]);
                }
              }
            }
          }
          return 0;
        }
        func_0x0c597188(iVar8,piVar2);
        func_0x0c596b38(piVar2);
        func_0x0ca4ef40(3,0,_DAT_0c617ab4,_DAT_0c617a8c,uVar1);
      }
    }
  }
  return 0xffffffff;
}


