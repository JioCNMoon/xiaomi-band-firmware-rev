// getMode @ 0xc61788c  (thumb)

undefined4 getMode(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 auStack_29 [5];
  
  iVar1 = iRam201057e0;
  if (iRam201057e0 != 0) {
    uVar6 = (uint)*(byte *)(iRam201057e0 + 0x1f1);
    iVar3 = param_1;
    iVar8 = param_2;
    iVar9 = param_4;
    FUN_0ca4ef40(6,0,0x2cc4aeac,0x2cc4a27c,0x2cdc6744,param_1,param_2,param_4,uVar6);
    if (*(char *)(iVar1 + 0x1f1) == '\0') {
      FUN_0ca4ef40(4,0,0x2cc4af08,0x2cc4a27c,0x2cdc6744,iVar3,iVar8,iVar9,uVar6);
    }
    else if ((param_3 == 0) || (param_4 == 0)) {
      FUN_0ca4ef40(3,0,0x2cc4af30,0x2cc4a27c,0x2cdc6744,iVar3,iVar8,iVar9,uVar6);
    }
    else {
      if (param_1 != 0) {
        iVar7 = iVar1 + 500;
        *(undefined1 *)(iVar1 + 0x200) = 0;
        for (piVar2 = (int *)func_0x0c597308(iVar7); piVar2 != (int *)0x0;
            piVar2 = (int *)func_0x0c597628(iVar7,piVar2)) {
          if (*piVar2 != 0) {
            FUN_0ca57f88();
          }
        }
        func_0x0c596ba8(iVar7,0);
      }
      iVar7 = iVar1 + 500;
      piVar2 = (int *)func_0x0c5971d0(iVar7);
      if (piVar2 == (int *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc4af50,0x2cc4a27c,0x2cdc6744,iVar3,iVar8,iVar9,uVar6);
      }
      else {
        iVar3 = FUN_0ca57fd4(param_4);
        *piVar2 = iVar3;
        if (iVar3 != 0) {
          func_0x0c595e30(iVar3,param_3,param_4);
          piVar2[1] = param_4;
          if (param_2 != 0) {
            uVar6 = (uint)*(byte *)(iVar1 + 0x1f1);
            *(undefined1 *)(iVar1 + 0x200) = 1;
            FUN_0ca4ef40(6,0,0x2cc4af88,0x2cc4a27c,0x2cdc6744,uVar6);
            if (*(char *)(iVar1 + 0x1f1) == '\x02') {
              FUN_0ca4ef40(6,0,0x2cc4afb4,0x2cc4a27c,0x2cdc6744,uVar6);
              puVar5 = (undefined4 *)func_0x0c597308(iVar7);
              iVar3 = iRam201057e0;
              while (iRam201057e0 = iVar3, puVar5 != (undefined4 *)0x0) {
                FUN_0c617830(*puVar5,puVar5[1]);
                puVar5 = (undefined4 *)func_0x0c597628(iVar7,puVar5);
                iVar3 = iRam201057e0;
              }
              auStack_29[0] = 3;
              *(undefined1 *)(iVar1 + 0x1f1) = 3;
              if (iVar3 != 0) {
                FUN_0c5f5820(iVar3,1,auStack_29);
                iVar3 = iRam201057e0;
              }
              if (*(int *)(iVar3 + 0xb4) != 0) {
                FUN_0ca4ef40(6,0,0x2cc4afe8,0x2cc4a27c,0x2cdc6858);
                FUN_0c9862c8(*(undefined4 *)(iVar3 + 0xb4),1,0);
              }
            }
            else if (*(char *)(iVar1 + 0x1f1) == '\x01') {
              FUN_0ca4ef40(6,0,0x2cc4b008,0x2cc4a27c,0x2cdc6744,uVar6);
              puVar4 = (undefined4 *)func_0x0c5961e0(iVar7);
              for (puVar5 = (undefined4 *)func_0x0c597308(iVar7); puVar5 != (undefined4 *)0x0;
                  puVar5 = (undefined4 *)func_0x0c597628(iVar7,puVar5)) {
                if (puVar5 != puVar4) {
                  FUN_0c617830(*puVar5,puVar5[1]);
                }
              }
            }
          }
          return 0;
        }
        func_0x0c597188(iVar7,piVar2);
        func_0x0c596b38(piVar2);
        FUN_0ca4ef40(3,0,0x2cc4af6c,0x2cc4a27c,0x2cdc6744);
      }
    }
  }
  return 0xffffffff;
}


