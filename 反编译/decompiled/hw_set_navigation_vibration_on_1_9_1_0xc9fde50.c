/* hw_set_navigation_vibration_on_1_9_1 @ 0xc9fde50 */

int hw_set_navigation_vibration_on_1_9_1
              (int *param_1,char param_2,int param_3,undefined4 param_4,undefined4 param_5,
              undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  char *pcVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint unaff_r4;
  int unaff_r5;
  int *unaff_r8;
  int **ppiVar5;
  bool bVar6;
  int *piStack_38;
  undefined4 uStack_34;
  char *pcStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (unaff_r4 < 0xdc) {
    bVar6 = -1 < (int)(unaff_r4 - 0xcb);
    if (bVar6) {
      *(char *)((int)param_1 + 0x16) = (char)unaff_r4;
      iVar1 = func_0x0c21c90c(param_1 + 2,1,uRam0c9fde88);
      if (iVar1 != 0) {
        iVar1 = func_0x0c130d74(3,uRam0c9fde94,uRam0c9fde90,uRam0c9fde8c);
        return iVar1;
      }
      return 0;
    }
    piVar3 = param_1;
    ppiVar5 = (int **)register0x00000054;
    if (bVar6) {
      iVar1 = func_0x0c21c8bc(param_1 + 2);
      return iVar1;
    }
  }
  else {
    ppiVar5 = &piStack_38;
    unaff_r5 = func_0x0c1070d8(param_1,0x442);
    if (-1 < unaff_r5) {
      pcVar2 = (char *)func_0x0c139090(param_3 + 0x14);
      if (pcVar2 == (char *)0x0) {
        func_0x0c130d74(3,uRam0c9fdf88,uRam0c9fdf7c,uRam0c9fdf78);
      }
      else {
        *pcVar2 = param_2 + -0x60;
        *(char **)(pcVar2 + 0x10) = pcVar2 + 0x14;
        func_0x0ca01274(pcVar2 + 0x14,param_4,param_3);
        *(undefined4 *)(pcVar2 + 0xc) = param_5;
        uStack_28 = param_6;
        uStack_24 = param_7;
        *(int *)(pcVar2 + 4) = param_3;
        pcStack_2c = pcVar2;
        iVar1 = func_0x0c144284(unaff_r5,&pcStack_2c,0xc,0);
        if (-1 < iVar1) {
          func_0x0c107160(unaff_r5);
          return 0;
        }
        func_0x0c13904c(pcVar2);
        func_0x0c107160(unaff_r5);
        puVar4 = (undefined4 *)func_0x0c124610();
        uStack_34 = *puVar4;
        piStack_38 = param_1;
        func_0x0c130d74(3,uRam0c9fdf84,uRam0c9fdf7c,uRam0c9fdf78);
      }
      return -1;
    }
    piVar3 = (int *)func_0x0c124610();
    unaff_r8 = param_1;
  }
  iVar1 = *piVar3;
  *ppiVar5 = unaff_r8;
  ((int *)ppiVar5)[1] = iVar1;
  func_0x0c130d74(3,uRam0c9fdf80,uRam0c9fdf7c,uRam0c9fdf78);
  return unaff_r5;
}

