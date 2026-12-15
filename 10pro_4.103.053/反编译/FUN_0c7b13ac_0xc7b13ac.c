// FUN_0c7b13ac @ 0xc7b13ac  (thumb)

void FUN_0c7b13ac(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  longlong lVar10;
  
  iVar1 = FUN_0c7b0cb0();
  if (((iVar1 != 0) && (*(int *)(iVar1 + 4) != 0)) &&
     (pcVar2 = (char *)func_0x0c595db0(param_2), pcVar2 != (char *)0x0)) {
    iVar7 = *(int *)(iVar1 + 0x24);
    iVar8 = *(int *)(iVar1 + 0x28);
    iVar6 = *(int *)(iVar1 + 0x20);
    uVar9 = (uint)(byte)pcVar2[1];
    if (((iVar6 != 0) && (iVar7 != 0)) && (iVar8 != 0)) {
      bVar5 = pcVar2[2] ^ 1;
      if (bVar5 != 0) {
        (**(code **)(*(int *)(iVar1 + 4) + 0x178))();
      }
      if (*pcVar2 != '\0') {
        if (uVar9 == 0) {
          FUN_0ca4ef40(4,0,0x2cc9b1d0,0x2cc93848,0x2cde4b24);
          *(undefined2 *)(iVar1 + 0x47) = 1;
          piVar4 = (int *)FUN_0c7b0cb0();
          if (piVar4 == (int *)0x0) {
            FUN_0ca4ef40(3,0,0x2cc59358,0x2cc93848,0x2cde4cbc);
          }
          else if (*piVar4 == 0) {
            FUN_0ca4ef40(3,0,0x2cc958fc,0x2cc93848,0x2cde4cbc);
          }
          else {
            iVar7 = piVar4[9];
            iVar6 = piVar4[10];
            FUN_0c77e1b4(piVar4[8]);
            FUN_0c77e1b4(iVar7);
            FUN_0c77e1d8(iVar6);
          }
          if (bVar5 != 0) {
            (**(code **)(*(int *)(iVar1 + 4) + 0xb8))();
            (**(code **)(*(int *)(iVar1 + 4) + 100))(*(int *)(iVar1 + 4),0x11);
            FUN_0c796820(0x49,0,0,1,0);
          }
        }
        else {
          if (1 < uVar9 - 1) {
            return;
          }
          FUN_0ca4ef40(4,0,0x2cc9b1ec,0x2cc93848,0x2cde4b24,uVar9);
          *(undefined2 *)(iVar1 + 0x47) = 0;
          piVar4 = (int *)FUN_0c7b0cb0();
          if (piVar4 == (int *)0x0) {
            FUN_0ca4ef40(3,0,0x2cc59358,0x2cc93848,0x2cde4c9c,uVar9);
          }
          else if (*piVar4 == 0) {
            FUN_0ca4ef40(3,0,0x2cc958fc,0x2cc93848,0x2cde4c9c,uVar9);
          }
          else {
            iVar7 = piVar4[9];
            iVar6 = piVar4[10];
            FUN_0c77e1d8(piVar4[8]);
            FUN_0c77e1b4(iVar7);
            FUN_0c77e1b4(iVar6);
          }
          if (bVar5 != 0) {
            FUN_0c796820(0x4a,0,0,1,0);
          }
        }
                    /* WARNING: Could not recover jumptable at 0x0c7b14f6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*(int *)(iVar1 + 4) + 0x88))();
        return;
      }
      if ((uVar9 == 0) || (uVar9 == 3)) {
        FUN_0ca4ef40(4,0,0x2cc9b20c,0x2cc93848,0x2cde4b24);
        iVar3 = *(int *)(iVar1 + 4);
        if (bVar5 == 0) {
          *(undefined2 *)(iVar1 + 0x47) = 0;
          (**(code **)(iVar3 + 0x88))();
          lVar10 = FUN_0c76ba24(0);
          if (lVar10 == 2) {
            FUN_0c77e1d8(iVar6);
          }
          FUN_0c77e1b4(iVar7);
          if (iVar8 == 0) {
            return;
          }
          iVar1 = func_0x0c596490(iVar8,1);
          if (iVar1 == 0) {
            (*(code *)0x1c029299)(iVar8,1);
            return;
          }
          return;
        }
        (**(code **)(iVar3 + 0x1c))(iVar3,0);
        *(undefined2 *)(iVar1 + 0x47) = 0;
        (**(code **)(*(int *)(iVar1 + 4) + 0x88))();
        lVar10 = FUN_0c76ba24(0);
        if (lVar10 == 2) {
          FUN_0c77e1d8(iVar6);
        }
        FUN_0c77e1b4(iVar7);
        FUN_0c77e1b4(iVar8);
        iVar6 = FUN_0c76b72c();
        if (iVar6 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c7b1478. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*(int *)(iVar1 + 4) + 100))(*(int *)(iVar1 + 4),0x12);
          return;
        }
      }
    }
  }
  return;
}


