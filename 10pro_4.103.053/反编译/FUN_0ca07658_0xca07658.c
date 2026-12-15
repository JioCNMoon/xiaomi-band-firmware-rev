// FUN_0ca07658 @ 0xca07658  (thumb)

int FUN_0ca07658(uint param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined8 uVar7;
  
  if (9 < param_1) {
    uVar4 = 0;
    uVar7 = FUN_0ca3dfe4(0x2ccf85d8,0x701);
    iVar3 = (int)((ulonglong)uVar7 >> 0x20);
    iVar2 = (int)uVar7;
    *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(param_4 + 0x34);
    uVar5 = *(undefined4 *)(*(int *)(iVar2 + 0x14) + 0x3c);
    *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(*(int *)(iVar2 + 0x14) + 0x38);
    *(undefined4 *)(iVar3 + 0x14) = uVar5;
    bVar1 = *(byte *)(*(int *)(iVar2 + 0x14) + 0x21);
    *(undefined4 *)(iVar3 + 0x1c) = uVar4;
    *(byte *)(iVar3 + 7) = bVar1 & 2;
    return iVar2;
  }
  iVar2 = *(int *)(param_1 * 8 + 0x2012e0dc);
  uVar6 = *(uint *)(param_1 * 8 + 0x2012e0e0);
  iVar2 = (**(code **)(*(int *)(iVar2 + 0x14) + 8))
                    (iVar2,param_2,(int)((ulonglong)uVar6 * (ulonglong)param_3),
                     (int)((ulonglong)uVar6 * (ulonglong)param_3 >> 0x20) +
                     param_3 * ((int)uVar6 >> 0x1f) + uVar6 * param_4,param_5 * uVar6);
  if (iVar2 == param_5 * uVar6) {
    return 0;
  }
  FUN_0ca4ef40(0xa03,0,0x2ccf6c6c,0x2ce26158,iVar2);
  return 1;
}


