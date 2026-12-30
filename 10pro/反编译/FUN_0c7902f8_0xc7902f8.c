// FUN_0c7902f8 @ 0xc7902f8  (thumb)

undefined4
FUN_0c7902f8(int param_1,undefined4 param_2,uint param_3,int param_4,undefined4 param_5,
            undefined1 param_6)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  char *pcVar6;
  int iVar7;
  code *pcVar8;
  char *pcVar9;
  int *piVar10;
  
  piVar10 = (int *)(param_1 + 0x28);
  piVar3 = (int *)*piVar10;
  piVar5 = piVar10;
  if (piVar3 != (int *)0x0) {
    do {
      iVar7 = piVar3[5];
      if ((int)((iVar7 - param_4) - (uint)((uint)piVar3[4] < param_3)) < 0 ==
          (SBORROW4(iVar7,param_4) != SBORROW4(iVar7 - param_4,(uint)((uint)piVar3[4] < param_3))))
      {
        piVar4 = (int *)*piVar3;
        piVar5 = piVar3;
      }
      else {
        piVar4 = (int *)piVar3[1];
      }
      piVar3 = piVar4;
    } while (piVar4 != (int *)0x0);
    if (((piVar10 != piVar5) &&
        (iVar7 = piVar5[5],
        (int)((param_4 - iVar7) - (uint)(param_3 < (uint)piVar5[4])) < 0 ==
        (SBORROW4(param_4,iVar7) != SBORROW4(param_4 - iVar7,(uint)(param_3 < (uint)piVar5[4])))))
       && (piVar10 = (int *)piVar5[6], piVar10 != (int *)0x0)) {
      uVar1 = (**(code **)(*piVar10 + 0x50))(piVar10);
      if (uVar1 < 2) {
        (**(code **)(*piVar10 + 0x10))(piVar10,param_5,param_6);
        if (*(code **)(param_1 + 8) != (code *)0x0) {
          pcVar8 = *(code **)(*piVar10 + 0x44);
          uVar2 = (**(code **)(param_1 + 8))();
          (*pcVar8)(piVar10,uVar2);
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
              if (pcVar6 == pcVar9) goto LAB_0c7903b4;
            }
            pcVar9 = pcVar9 + 0xc;
          } while (pcVar6 != pcVar9);
        }
LAB_0c7903b4:
        FUN_0c130d20(6,0x2cc86fa8,0x2cc86f98,0x2cc86fa4,param_1);
      }
      return 0;
    }
  }
  FUN_0c130d20(3,0x2cc86edc,0x2cc86f98,0x2cc96c2c,param_3,param_4);
  return 0x7e;
}


