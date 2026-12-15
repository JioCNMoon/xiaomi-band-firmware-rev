// FUN_0c37b248 @ 0xc37b248  (thumb)

undefined4
FUN_0c37b248(int param_1,undefined4 param_2,uint param_3,int param_4,undefined4 param_5,
            undefined1 param_6)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  char *pcVar6;
  int iVar7;
  code *pcVar8;
  char *pcVar9;
  int *piVar10;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc08eb4,0x2cc08ef0,0x2cc08efc);
    return 0x16;
  }
  piVar10 = (int *)(param_1 + 0x28);
  piVar4 = (int *)*piVar10;
  piVar1 = piVar10;
  if (piVar4 != (int *)0x0) {
    do {
      iVar7 = piVar4[5];
      if ((int)((iVar7 - param_4) - (uint)((uint)piVar4[4] < param_3)) < 0 ==
          (SBORROW4(iVar7,param_4) != SBORROW4(iVar7 - param_4,(uint)((uint)piVar4[4] < param_3))))
      {
        piVar5 = (int *)*piVar4;
        piVar1 = piVar4;
      }
      else {
        piVar5 = (int *)piVar4[1];
      }
      piVar4 = piVar5;
    } while (piVar5 != (int *)0x0);
    if (((piVar10 != piVar1) &&
        (iVar7 = piVar1[5],
        (int)((param_4 - iVar7) - (uint)(param_3 < (uint)piVar1[4])) < 0 ==
        (SBORROW4(param_4,iVar7) != SBORROW4(param_4 - iVar7,(uint)(param_3 < (uint)piVar1[4])))))
       && (piVar10 = (int *)piVar1[6], piVar10 != (int *)0x0)) {
      uVar2 = (**(code **)(*piVar10 + 0x50))(piVar10);
      if (uVar2 < 2) {
        (**(code **)(*piVar10 + 0x10))(piVar10,param_5,param_6);
        if (*(code **)(param_1 + 8) != (code *)0x0) {
          pcVar8 = *(code **)(*piVar10 + 0x44);
          uVar3 = (**(code **)(param_1 + 8))();
          (*pcVar8)(piVar10,uVar3);
        }
        (**(code **)(*piVar10 + 0x4c))(piVar10);
        (**(code **)(*piVar10 + 0x54))(piVar10,2);
        pcVar9 = *(char **)(param_1 + 0x30);
        pcVar6 = *(char **)(param_1 + 0x34);
        if (pcVar6 != pcVar9) {
          do {
            while ((*pcVar9 == '\x01' || (*pcVar9 == '\x04'))) {
              (**(code **)(pcVar9 + 4))(*(undefined4 *)(pcVar9 + 8));
              pcVar6 = *(char **)(param_1 + 0x34);
              pcVar9 = pcVar9 + 0xc;
              if (pcVar6 == pcVar9) {
                return 0;
              }
            }
            pcVar9 = pcVar9 + 0xc;
          } while (pcVar6 != pcVar9);
        }
      }
      return 0;
    }
  }
  FUN_0ca4ef40(3,0,0x2cc09190,0x2cc091d0,0x2cc091dc);
  return 0x7e;
}


