// FUN_0c0fe9e4 @ 0xc0fe9e4  (thumb)

int FUN_0c0fe9e4(int param_1,uint *param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  
  bVar5 = *(byte *)(param_3 + 2) & 0x3f;
  if (bVar5 == 5) {
    iVar7 = *param_3;
    iVar1 = *(int *)(iVar7 + 0x18);
    if (((iVar1 != 0) && (-1 < (int)((uint)*(byte *)(iVar1 + 6) << 0x1b))) &&
       (iVar1 = FUN_0c0fe930(iVar1,4,*(undefined4 *)(*(int *)(param_1 + 0x10) + 0xb8)), iVar1 != 0))
    {
LAB_0c0fea44:
      iVar1 = FUN_0c0fe38a(param_1,iVar1,param_3,param_3,param_2);
      return iVar1;
    }
    uVar8 = FUN_0c0f7c68(iVar7);
    param_1 = (int)uVar8;
    *(undefined8 *)param_2 = uVar8;
  }
  else {
    if (bVar5 == 0x14) {
      uVar6 = *(uint *)(*param_3 + 0xc);
    }
    else {
      if (bVar5 != 4) {
        iVar1 = FUN_0c0fe956(param_1,param_3,4);
        if ((*(byte *)(iVar1 + 8) & 0xf) != 0) goto LAB_0c0fea44;
        uVar8 = nfc_tap_pay_success(param_1,param_3);
        piVar4 = (int *)((ulonglong)uVar8 >> 0x20);
        if ((char)piVar4[2] == 'E') {
          iVar1 = *(int *)(*piVar4 + 0x18);
        }
        else {
          if ((char)piVar4[2] != 'G') goto LAB_0c0feab2;
          iVar1 = *(int *)(*piVar4 + 0xc);
        }
        if (iVar1 != 0) {
          uVar2 = FUN_0c0fd86c((int)uVar8,0x2c64b2a3);
          piVar3 = (int *)FUN_0c0f7c34(iVar1,uVar2);
          if ((*(byte *)(piVar3 + 2) & 0xf) == 4) {
            return *piVar3 + 0x10;
          }
        }
LAB_0c0feab2:
        return *(int *)(((*(byte *)(piVar4 + 2) & 0xf) + 1) * 4 + 0x2c64b968);
      }
      uVar6 = (uint)*(byte *)(*param_3 + 7);
    }
    *param_2 = uVar6;
    param_2[1] = 0;
  }
  *(undefined1 *)(param_2 + 2) = 3;
  return param_1;
}


