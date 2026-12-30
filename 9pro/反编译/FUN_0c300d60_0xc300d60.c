// FUN_0c300d60 @ 0xc300d60  (thumb)

undefined4 FUN_0c300d60(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  
  uVar7 = CONCAT44(param_2,param_1);
  iVar6 = *(int *)(param_1 + 0x14);
  iVar3 = param_4;
  if ((iVar6 == 0) || (iVar3 = *(int *)(param_1 + 0x10), iVar3 == 0)) {
    uVar7 = FUN_0c064b8a(0x2c6f0d92,0x69a,0,iVar3,param_4);
  }
  iVar3 = (int)((ulonglong)uVar7 >> 0x20);
  uVar5 = *(uint *)(iVar3 + 0x10);
  iVar2 = *(int *)(iVar3 + 0x14);
  if ((((iVar2 < 0) || ((int)(uint)(uVar5 < *(uint *)(iVar6 + 0x1c)) <= iVar2)) ||
      (uVar4 = *(uint *)(iVar3 + 8), uVar4 == 0)) ||
     ((int)-(iVar2 + (uint)CARRY4(uVar4,uVar5)) <
      (int)(uint)(*(uint *)(iVar6 + 0x1c) < uVar4 + uVar5))) {
    uVar1 = 0xffffffea;
  }
  else {
    iVar6 = *(int *)(iVar6 + 0x20);
    *(int *)(iVar3 + 0x20) = (int)uVar7;
    *(uint *)(iVar3 + 4) = iVar6 + uVar5;
    *(undefined **)(iVar3 + 0x24) = &UNK_0c381f31;
    uVar1 = FUN_0c071344(iVar3);
  }
  return uVar1;
}


