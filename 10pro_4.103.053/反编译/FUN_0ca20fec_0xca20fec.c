// FUN_0ca20fec @ 0xca20fec  (thumb)

int FUN_0ca20fec(int *param_1,int param_2,int param_3)

{
  bool bVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar6 = 0;
  do {
    uVar2 = *(ushort *)((int)param_1 + 10);
    uVar7 = uVar6 + param_2 + 0x10;
    uVar5 = uVar7 / uVar2;
    if (uVar5 == param_1[0xb]) {
LAB_0ca21022:
      uVar2 = (ushort)uVar7 & uVar2 - 1;
    }
    else {
      if (param_1[0xc] != 0) {
        param_1[0xd] = param_1[0xc] + (-(uint)uVar2 & uVar7);
LAB_0ca21020:
        param_1[0xb] = uVar5;
        goto LAB_0ca21022;
      }
      iVar3 = (**(code **)(*(int *)(*param_1 + 0x14) + 8))(*param_1,param_1[0xd],uVar5,0,1);
      if (-1 < iVar3) {
        if (iVar3 != 1) {
          return -0x16;
        }
        uVar2 = *(ushort *)((int)param_1 + 10);
        goto LAB_0ca21020;
      }
      uVar2 = (ushort)iVar3;
    }
    iVar3 = (int)(short)uVar2;
    if (iVar3 < 0) {
      return iVar3;
    }
    iVar4 = param_1[0xd] + iVar3;
    bVar1 = *(char *)(iVar4 + 0xf) == '\0';
    if (bVar1) {
      uVar2 = func_0x0cbbb1f8(iVar4);
      iVar4 = param_1[0xd] + iVar3;
      uVar5 = (uint)uVar2;
    }
    else {
      uVar5 = 0x10;
    }
    iVar3 = param_3 + uVar6;
    if (0x60 < uVar5 + uVar6) {
      func_0x0cbbb388(iVar3,iVar4,0x60 - uVar6 & 0xffff);
      uVar6 = 0x60;
LAB_0ca21052:
      *(undefined1 *)(param_3 + uVar6) = 0;
      return 0;
    }
    uVar6 = uVar5 + uVar6 & 0xffff;
    func_0x0cbbb388(iVar3,iVar4,uVar5);
    if ((0x5f < uVar6) || (bVar1)) goto LAB_0ca21052;
  } while( true );
}


