//  @ 0xc14a894  (thumb)

int FUN_0c14a894(int param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4,
                undefined1 *param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined1 uVar4;
  bool bVar5;
  undefined8 uVar6;
  undefined1 auStack_29 [5];
  
  *param_5 = 0;
  *param_4 = 0;
  if ((iRam200bdb14 + *(int *)(param_1 + 0x30) * -2 < 0 ==
       SBORROW4(iRam200bdb14,*(int *)(param_1 + 0x30) * 2)) ||
     (iVar2 = FUN_0c147c70(param_1,param_3,param_5), iVar2 == 0)) {
    uVar4 = 0;
    for (piVar3 = (int *)iRam200bdc28; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
      if (*(int *)(param_1 + 0x30) <= iRam200bdb10) {
        uVar4 = 1;
        break;
      }
      auStack_29[0] = 0;
      if (*(char *)((int)piVar3 + 0x10d) == '\0') {
        if (piVar3[0x44] != 0 || piVar3[0x45] != 0) {
          uVar6 = func_0x0c06b470();
          iVar2 = (int)((ulonglong)uVar6 >> 0x20);
          iVar1 = piVar3[0x45];
          bVar5 = (uint)uVar6 < (uint)piVar3[0x44];
          if ((int)((iVar2 - iVar1) - (uint)bVar5) < 0 !=
              (SBORROW4(iVar2,iVar1) != SBORROW4(iVar2 - iVar1,(uint)bVar5))) {
            uVar4 = 1;
            goto LAB_0c14a9d4;
          }
        }
        iVar2 = FUN_0c1431f8(param_1,piVar3);
        if (iVar2 != 0) {
          return iVar2;
        }
        iVar2 = piVar3[0x52];
        if ((iVar2 == 0) && (iVar2 = func_0x0c071170(0x100), iVar2 == 0)) {
          return 0x1b;
        }
        FUN_0c138714(piVar3[3],0xed,*(byte *)(param_1 + 0x34) ^ 1);
        FUN_0c138714(piVar3[3],0x2777,piVar3);
        FUN_0c138714(piVar3[3],0x4efb,&UNK_0c1c2e2d);
        FUN_0c138714(piVar3[3],0x2749,piVar3);
        FUN_0c138714(piVar3[3],0x2b,0);
        FUN_0c138714(piVar3[3],0x271a,iVar2);
        iVar1 = func_0x0c12533c(param_2,piVar3[3]);
        if (iVar1 != 0) {
          func_0x0c070790(iVar2);
          return 0x1b;
        }
        iVar1 = FUN_0c147c70(param_1,param_3,auStack_29);
        if (iVar1 != 0) {
          func_0x0c070790(iVar2);
          return iVar1;
        }
        piVar3[0x52] = iVar2;
        iRam200bdb10 = iRam200bdb10 + 1;
        *(undefined1 *)((int)piVar3 + 0x10d) = 1;
        *param_5 = 1;
      }
LAB_0c14a9d4:
    }
    iVar2 = 0;
    *param_4 = uVar4;
  }
  return iVar2;
}


