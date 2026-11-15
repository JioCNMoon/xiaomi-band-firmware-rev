// create_page_detail @ 0xc18d84c  (thumb)

int * create_page_detail(undefined4 *param_1,int *param_2,int *param_3,int *param_4,uint *param_5)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  bool bVar7;
  
  piVar3 = param_1 + 1;
  if (piVar3 == param_2) {
LAB_0c18d86a:
    piVar5 = (int *)*param_2;
    piVar3 = param_2;
    if ((int *)*param_1 != param_2) {
      piVar2 = param_2;
      piVar1 = piVar5;
      if (piVar5 == (int *)0x0) {
        do {
          piVar3 = (int *)piVar2[2];
          bVar7 = piVar2 == (int *)*piVar3;
          piVar2 = piVar3;
        } while (bVar7);
      }
      else {
        do {
          piVar3 = piVar1;
          piVar1 = (int *)piVar3[1];
        } while ((int *)piVar3[1] != (int *)0x0);
      }
      if (*param_5 <= (uint)piVar3[4]) goto LAB_0c18d89a;
    }
    if (piVar5 == (int *)0x0) {
      *param_3 = (int)param_2;
    }
    else {
      *param_3 = (int)piVar3;
      param_2 = piVar3 + 1;
    }
  }
  else {
    uVar6 = *param_5;
    if (uVar6 < (uint)param_2[4]) goto LAB_0c18d86a;
    if (uVar6 <= (uint)param_2[4]) {
      *param_3 = (int)param_2;
      *param_4 = (int)param_2;
      return param_4;
    }
    piVar1 = (int *)param_2[1];
    piVar5 = param_2;
    piVar2 = piVar1;
    if (piVar1 == (int *)0x0) {
      do {
        piVar4 = (int *)piVar5[2];
        bVar7 = piVar5 != (int *)*piVar4;
        piVar5 = piVar4;
      } while (bVar7);
      if (piVar3 == piVar4) goto LAB_0c18d8ee;
    }
    else {
      do {
        piVar4 = piVar2;
        piVar2 = (int *)*piVar4;
      } while ((int *)*piVar4 != (int *)0x0);
      if (piVar3 == piVar4) goto LAB_0c18d8ca;
    }
    if (uVar6 < (uint)piVar4[4]) {
      if (piVar1 != (int *)0x0) {
LAB_0c18d8ca:
        *param_3 = (int)piVar4;
        return piVar4;
      }
LAB_0c18d8ee:
      *param_3 = (int)param_2;
      return param_2 + 1;
    }
LAB_0c18d89a:
    param_2 = (int *)loader_get_cur_theme_color_group_table(param_1,param_3,param_5);
  }
  return param_2;
}


