// FUN_0c2eccfc @ 0xc2eccfc  (thumb)

uint FUN_0c2eccfc(int param_1,uint param_2,uint *param_3,uint *param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  
  *param_3 = 0xffffffff;
  *param_4 = 0xffffffff;
  uVar3 = (uint)*(ushort *)(param_1 + 0x154);
  if (uVar3 != 0) {
    iVar4 = 0;
    uVar1 = 0;
    do {
      while ((piVar5 = (int *)(*(int *)(param_1 + 0x164) + iVar4),
             *(ushort *)((int)piVar5 + 6) != param_2 || ((short)piVar5[2] == 0))) {
        uVar1 = uVar1 + 1;
        iVar4 = iVar4 + 0x14;
        if ((int)uVar3 <= (int)uVar1) goto LAB_0c2ecd56;
      }
      if ((((short)*piVar5 == 3) && (*(ushort *)((int)piVar5 + 2) < 2)) &&
         (((short)piVar5[1] == 0x409 || (*param_3 == 0xffffffff)))) {
        *param_3 = uVar1;
        iVar2 = *piVar5;
      }
      else {
        iVar2 = *piVar5;
      }
      if ((iVar2 == 1) && (((short)piVar5[1] == 0 || (*param_4 == 0xffffffff)))) {
        *param_4 = uVar1;
      }
      uVar3 = (uint)*(ushort *)(param_1 + 0x154);
      uVar1 = uVar1 + 1;
      iVar4 = iVar4 + 0x14;
    } while ((int)uVar1 < (int)uVar3);
  }
LAB_0c2ecd56:
  if ((int)*param_3 < 0) {
    return ~*param_4 >> 0x1f;
  }
  return 1;
}


