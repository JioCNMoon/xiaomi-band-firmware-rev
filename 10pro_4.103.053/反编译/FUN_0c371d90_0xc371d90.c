// FUN_0c371d90 @ 0xc371d90  (thumb)

undefined4 FUN_0c371d90(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  
  if (((iRam20103258 != 0) && (param_1 != 0)) && (param_3 != (int *)0x0)) {
    iVar7 = 0;
    FUN_0c279a90(iRam20103258);
    iVar1 = iRam20103258;
    do {
      piVar5 = *(int **)(iVar1 + iVar7 * 8 + 0x94);
      for (; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
        iVar2 = func_0x0c597140(piVar5 + 3,param_1);
        iVar1 = iRam20103258;
        if (iVar2 == 0) {
          piVar3 = (int *)ps_record_2(1,0x18);
          if (piVar3 == (int *)0x0) {
            FUN_0c279aac(iVar1);
            return 0xffffffff;
          }
          iVar7 = param_3[1];
          iVar2 = param_3[2];
          iVar4 = param_3[3];
          *piVar3 = *param_3;
          piVar3[1] = iVar7;
          piVar3[2] = iVar2;
          piVar3[3] = iVar4;
          iVar7 = param_3[5];
          uVar6 = (uint)(param_2 * 0x61c88647) >> 0x18;
          piVar3[4] = param_3[4];
          piVar3[5] = iVar7;
          piVar3[1] = 0;
          iVar7 = piVar5[uVar6 * 2 + 0x21e];
          *piVar3 = iVar7;
          if (iVar7 == 0) {
            piVar5[(uVar6 + 0x10f) * 2] = (int)piVar3;
            piVar5[(uVar6 + 0x10f) * 2 + 1] = (int)piVar3;
          }
          else {
            *(int **)(iVar7 + 4) = piVar3;
            piVar5[uVar6 * 2 + 0x21e] = (int)piVar3;
          }
          *(short *)(piVar5 + 0x61f) = *(short *)(piVar5 + 0x61f) + 1;
          FUN_0c279aac(iVar1);
          return 0;
        }
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 != 0x100);
    FUN_0c279aac();
  }
  return 0xffffffff;
}


