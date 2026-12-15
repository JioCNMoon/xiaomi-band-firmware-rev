// FUN_0c4f82ac @ 0xc4f82ac  (thumb)

undefined1 *
FUN_0c4f82ac(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  undefined4 uVar4;
  undefined4 extraout_r1_00;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined1 *puVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  int aiStack_a8 [16];
  int aiStack_68 [17];
  
  uVar12 = FUN_0c4c225c();
  uVar3 = (undefined4)((ulonglong)uVar12 >> 0x20);
  iVar1 = (int)uVar12;
  if (iVar1 != 0) {
    iVar6 = 0;
    piVar11 = aiStack_68;
    iVar10 = 0;
    piVar7 = piVar11;
    piVar9 = aiStack_a8;
    do {
      uVar12 = FUN_0c4c22f4(param_1,uVar3,param_3,param_4,iVar6);
      uVar4 = (undefined4)((ulonglong)uVar12 >> 0x20);
      uVar13 = FUN_0c4c0f24();
      uVar3 = (undefined4)((ulonglong)uVar13 >> 0x20);
      if ((int)uVar13 == 0) {
        *piVar9 = 0;
        *piVar7 = 0;
      }
      else {
        uVar13 = FUN_0c4c197c(param_1,piVar7,(int)uVar12,uVar4);
        uVar3 = (undefined4)((ulonglong)uVar13 >> 0x20);
        iVar5 = *piVar7;
        *piVar9 = (int)uVar13;
        if (iVar5 == 0) {
          FUN_0c4c19e0(param_1,(int)uVar13);
          *piVar9 = 0;
          uVar3 = extraout_r1_00;
        }
        else {
          iVar10 = iVar5 + iVar10 + 1;
        }
      }
      FUN_0c4c1044(param_1,uVar3,(int)uVar12,uVar4);
      iVar6 = iVar6 + 1;
      piVar9 = piVar9 + 1;
      piVar7 = piVar7 + 1;
    } while ((iVar1 != iVar6) && (uVar3 = extraout_r1, iVar6 != 0x10));
    if (iVar10 != 0) {
      puVar2 = (undefined1 *)FUN_0ca57fd4(iVar10 + 1);
      iVar6 = 0x10;
      piVar7 = aiStack_a8;
      puVar8 = puVar2;
      do {
        iVar10 = *piVar7;
        if (iVar10 != 0) {
          func_0x0c595e30(puVar8,iVar10,*piVar11);
          iVar5 = *piVar11;
          puVar8[iVar5] = 0;
          puVar8 = puVar8 + iVar5 + 1;
          FUN_0c4c19e0(param_1,iVar10);
        }
        piVar11 = piVar11 + 1;
      } while ((iVar6 != 0x11 - iVar1) && (iVar6 = iVar6 + -1, piVar7 = piVar7 + 1, iVar6 != 0));
      *puVar8 = 0;
      return puVar2;
    }
  }
  return (undefined1 *)0x0;
}


