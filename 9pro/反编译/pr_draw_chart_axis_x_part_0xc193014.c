// pr_draw_chart_axis_x_part @ 0xc193014  (thumb)

undefined1 pr_draw_chart_axis_x_part(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined1 auStack_19 [5];
  
  param_1[0xba] = param_1[0xba] + *(int *)(param_2 + 0x14);
  param_1[0xbd] = param_1[0xbd] + *(int *)(param_2 + 0x18);
  *(short *)(param_1 + 0xbe) = (short)param_1[0xbe] + *(short *)(param_2 + 0x34);
  *(ushort *)((int)param_1 + 0x322) =
       (ushort)*(byte *)(param_2 + 0x38) + *(short *)((int)param_1 + 0x322);
  cVar1 = (char)param_1[200];
  *(undefined1 *)(param_1 + 200) = 3;
  if (cVar1 == '\x01') {
    piVar4 = param_1 + 0x37;
    auStack_19[0] =
         *(undefined1 *)(*(int *)((int)piVar4 + *(int *)(param_1[0x37] + -0xc) + 0x108) + 7);
    FUN_0c1895bc((int)param_1 + *(int *)(*param_1 + -0xc) + 0x2c,auStack_19);
    FUN_0c1895bc((int)param_1 + *(int *)(*param_1 + -0xc) + 0x2c,
                 *(int *)((int)piVar4 + *(int *)(param_1[0x37] + -0xc) + 0xb4) + 1,
                 *(ushort *)((int)piVar4 + *(int *)(param_1[0x37] + -0xc) + 0x90) - 1);
    FUN_0c1926e8(piVar4,param_2);
    uVar3 = 0x2c673536;
    *(ushort *)(param_1 + 0xc9) = (ushort)*(byte *)(param_2 + 0x38) + (short)param_1[0xc9];
  }
  else {
    if (cVar1 != '\x02') {
      if (cVar1 != '\0') {
        return 1;
      }
      auStack_19[0] =
           *(undefined1 *)(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x108) + 7);
      FUN_0c1895bc((int)param_1 + *(int *)(*param_1 + -0xc) + 0x2c,auStack_19,1);
      iVar2 = *(int *)(*param_1 + -0xc);
      FUN_0c1895bc((int)param_1 + iVar2 + 0x2c,*(int *)((int)param_1 + iVar2 + 0xb4) + 1,
                   *(ushort *)((int)param_1 + iVar2 + 0x90) - 1);
      FUN_0c192e4c(param_1,param_2);
      goto LAB_0c1930aa;
    }
    piVar4 = param_1 + 0x62;
    auStack_19[0] =
         *(undefined1 *)(*(int *)((int)piVar4 + *(int *)(param_1[0x62] + -0xc) + 0x108) + 7);
    FUN_0c1895bc((int)param_1 + *(int *)(*param_1 + -0xc) + 0x2c,auStack_19,1);
    FUN_0c1895bc((int)param_1 + *(int *)(*param_1 + -0xc) + 0x2c,
                 *(int *)((int)piVar4 + *(int *)(param_1[0x62] + -0xc) + 0xb4) + 1,
                 *(ushort *)((int)piVar4 + *(int *)(param_1[0x62] + -0xc) + 0x90) - 1);
    FUN_0c19189c(piVar4,param_2);
    *(short *)(param_1 + 0xbf) = (short)*(undefined4 *)(param_2 + 0xb4);
    uVar3 = 0x2c67354a;
    *(ushort *)((int)param_1 + 0x326) =
         (ushort)*(byte *)(param_2 + 0x38) + *(short *)((int)param_1 + 0x326);
  }
  FUN_0c06b0e8(7,uVar3,0x2c670e35);
LAB_0c1930aa:
  return (char)param_1[0xca];
}


