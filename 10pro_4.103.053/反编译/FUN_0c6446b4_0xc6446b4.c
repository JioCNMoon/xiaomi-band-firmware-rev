// FUN_0c6446b4 @ 0xc6446b4  (thumb)

int FUN_0c6446b4(int param_1,undefined4 param_2)

{
  int iVar1;
  byte *pbVar2;
  undefined1 *puVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uStack_40;
  int iStack_3c;
  undefined1 auStack_38 [24];
  
  iVar1 = *(int *)(param_1 + 0x98);
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0x5c) == 0)) {
    return -1;
  }
  iVar5 = 0;
  uStack_40 = 0;
  iStack_3c = 0;
  (**(code **)(iVar1 + 0x54))(iVar1,&uStack_40,&iStack_3c);
  if (3 < iStack_3c) {
    func_0x0c596508(param_1 + 0x1dc,0x15);
    return -1;
  }
  iVar1 = (**(code **)(*(int *)(param_1 + 0x98) + 0x5c))(*(int *)(param_1 + 0x98),param_2);
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar6 = *(int *)(param_1 + 0x98);
  if (iVar6 == 0) {
    return iVar1;
  }
  iVar7 = *(int *)(param_1 + 0x794);
  if (iVar7 < 1) {
    iVar8 = 1;
    puVar3 = auStack_38;
  }
  else {
    pbVar4 = (byte *)(param_1 + 0x77b);
    pbVar2 = pbVar4 + iVar7;
    do {
      pbVar4 = pbVar4 + 1;
      if ((uint)*pbVar4 == (iVar1 + 0x12U & 0xff)) {
        return iVar1;
      }
    } while (pbVar4 != pbVar2);
    puVar3 = (undefined1 *)func_0x0c595e30(auStack_38,param_1 + 0x77c,iVar7);
    iVar8 = iVar7;
    if (iVar7 == 0x17) goto LAB_0c644756;
    iVar8 = iVar7 + 1;
    iVar5 = iVar7;
  }
  auStack_38[iVar5] = (char)(iVar1 + 0x12U);
LAB_0c644756:
  (**(code **)(iVar6 + 0x20))(iVar6,puVar3,iVar8);
  return iVar1;
}


