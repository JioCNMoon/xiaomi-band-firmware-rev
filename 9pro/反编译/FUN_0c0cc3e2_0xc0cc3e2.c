// FUN_0c0cc3e2 @ 0xc0cc3e2  (thumb)

int FUN_0c0cc3e2(uint *param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int iStack_24;
  
  uVar5 = param_1[8];
  piVar1 = (int *)lv_chart_get_point_pos_by_id(uVar5,param_1[4],&iStack_24);
  if (iStack_24 != 0) goto LAB_0c0cc45c;
  iStack_24 = (*(code *)param_1[6])(piVar1,param_2,param_1[3]);
  piVar2 = piVar1;
  piVar3 = (int *)0x0;
  if (iStack_24 == 0) {
    piVar3 = (int *)param_1[2];
    if ((param_1[1] == 0) || (*param_1 < param_1[1])) {
      if (piVar3 != (int *)0x0) {
        piVar2 = (int *)0x0;
        goto LAB_0c0cc41e;
      }
      piVar2 = (int *)0x0;
      piVar3 = piVar1;
      piVar4 = piVar1;
    }
    else {
      piVar2 = (int *)piVar3[1];
LAB_0c0cc41e:
      piVar4 = (int *)piVar3[1];
      piVar3[1] = (int)piVar1;
      *piVar4 = (int)piVar1;
    }
    *piVar1 = (int)piVar3;
    piVar1[1] = (int)piVar4;
    param_1[2] = (uint)piVar1;
    *param_1 = *param_1 + 1;
    if (piVar2 == (int *)0x0) goto LAB_0c0cc45c;
    FUN_0c0cc2ae(param_1 + 2);
    *param_1 = *param_1 - 1;
    piVar3 = piVar1;
  }
  piVar1 = piVar3;
  if ((code *)param_1[7] != (code *)0x0) {
    (*(code *)param_1[7])(piVar2,param_1[3]);
  }
  FUN_0c0b66ba(uVar5,piVar2);
LAB_0c0cc45c:
  *param_3 = (int)piVar1;
  return iStack_24;
}


