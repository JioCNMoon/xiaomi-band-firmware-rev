// FUN_0c371e88 @ 0xc371e88  (thumb)

undefined4 FUN_0c371e88(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  
  if (((iRam20103258 != 0) && (param_1 != 0)) && (param_3 != 0)) {
    iVar6 = 0;
    FUN_0c279a90(iRam20103258);
    iVar1 = iRam20103258;
    do {
      piVar4 = *(int **)(iVar1 + iVar6 * 8 + 0x94);
      for (; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
        iVar2 = func_0x0c597140(piVar4 + 3,param_1);
        iVar1 = iRam20103258;
        if (iVar2 == 0) {
          piVar3 = (int *)ps_record_2(1,0xc0);
          if (piVar3 == (int *)0x0) {
            FUN_0c279aac(iVar1);
            return 0xffffffff;
          }
          func_0x0c595e30(piVar3,param_3,0xc0);
          piVar3[1] = 0;
          uVar5 = (uint)(param_2 * 0x61c88647) >> 0x18;
          iVar6 = piVar4[uVar5 * 2 + 0x41e];
          *piVar3 = iVar6;
          if (iVar6 == 0) {
            piVar4[(uVar5 + 0x20f) * 2] = (int)piVar3;
            piVar4[(uVar5 + 0x20f) * 2 + 1] = (int)piVar3;
          }
          else {
            *(int **)(iVar6 + 4) = piVar3;
            piVar4[uVar5 * 2 + 0x41e] = (int)piVar3;
          }
          *(short *)((int)piVar4 + 0x187e) = *(short *)((int)piVar4 + 0x187e) + 1;
          FUN_0c279aac(iVar1);
          return 0;
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 != 0x100);
    FUN_0c279aac();
  }
  return 0xffffffff;
}


