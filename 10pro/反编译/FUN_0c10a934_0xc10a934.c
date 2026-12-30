// FUN_0c10a934 @ 0xc10a934  (thumb)

int FUN_0c10a934(int *param_1,int param_2,int param_3)

{
  bool bVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  uVar6 = 0;
  do {
    uVar5 = (uint)*(ushort *)((int)param_1 + 10);
    uVar7 = uVar6 + param_2 + 0x10;
    uVar8 = uVar7 / uVar5;
    if (uVar8 == param_1[0xb]) {
LAB_0c10a968:
      uVar5 = uVar5 - 1 & uVar7;
    }
    else {
      if (param_1[0xc] != 0) {
        param_1[0xd] = param_1[0xc] + (-uVar5 & uVar7);
LAB_0c10a964:
        param_1[0xb] = uVar8;
        goto LAB_0c10a968;
      }
      uVar5 = (**(code **)(*(int *)(*param_1 + 0x10) + 8))(*param_1,param_1[0xd],uVar8,0,1);
      if (-1 < (int)uVar5) {
        if (uVar5 != 1) {
          return -0x16;
        }
        uVar5 = (uint)*(ushort *)((int)param_1 + 10);
        goto LAB_0c10a964;
      }
    }
    iVar3 = (int)(short)uVar5;
    if (iVar3 < 0) {
      return iVar3;
    }
    iVar3 = param_1[0xd] + iVar3;
    bVar1 = *(char *)(iVar3 + 0xf) != '\0';
    if (bVar1) {
      uVar5 = 0x10;
    }
    else {
      uVar2 = func_0x0c4c85b0(iVar3);
      uVar5 = (uint)uVar2;
    }
    iVar4 = param_3 + uVar6;
    if (0x60 < uVar6 + uVar5) {
      func_0x0c4c8db0(iVar4,iVar3,0x60 - uVar6 & 0xffff);
      uVar6 = 0x60;
LAB_0c10a9a2:
      *(undefined1 *)(param_3 + uVar6) = 0;
      return 0;
    }
    uVar6 = uVar5 + uVar6 & 0xffff;
    func_0x0c4c8db0(iVar4,iVar3,uVar5);
    if ((0x5f < uVar6) || (!bVar1)) goto LAB_0c10a9a2;
  } while( true );
}


