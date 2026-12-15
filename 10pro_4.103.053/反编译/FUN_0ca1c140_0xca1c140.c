// FUN_0ca1c140 @ 0xca1c140  (thumb)

uint FUN_0ca1c140(int param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;
  
  iVar1 = *(int *)(param_1 + 4);
  uVar3 = *(uint *)(param_1 + 8);
  uVar4 = param_2 - iVar1;
  uVar5 = *(uint *)(param_1 + 0x20) & 0xfffffffc;
  if ((int)-(uint)(uVar3 < uVar4) < (int)(uint)(uVar3 - uVar4 < param_3)) {
    param_3 = (uVar3 - param_2) + iVar1;
  }
  lVar6 = FUN_0ca27e34(uVar5,iVar1,0,0,1);
  uVar2 = (undefined4)((ulonglong)lVar6 >> 0x20);
  if (lVar6 < 0) {
    FUN_0ca4ef40(0xa03,0,0x2ccf8b50,0x2ce26820);
    return (uint)lVar6;
  }
  lVar7 = FUN_0ca27e34(uVar5,uVar2,uVar4 + *(uint *)(param_1 + 0x10),
                       *(int *)(param_1 + 0x14) + (uint)CARRY4(uVar4,*(uint *)(param_1 + 0x10)),0);
  if (lVar7 < 0) {
    FUN_0ca4ef40(0xa03,0,0x2ccf8b78,0x2ce26820,lVar7);
    return (uint)lVar7;
  }
  if (param_3 == 0) {
    uVar3 = 0;
  }
  else {
    do {
      uVar3 = FUN_0ca2a6a0(uVar5,param_2,param_3);
      param_2 = param_2 + uVar3;
      if (((int)uVar3 < 0) && (uVar3 != 0xfffffffc)) {
        FUN_0ca4ef40(0xa03,0,0x2ccf8ba4,0x2ce26820,*(undefined4 *)(param_1 + 0x10),
                     *(undefined4 *)(param_1 + 0x14),uVar3);
        break;
      }
      param_3 = param_3 - uVar3;
    } while (param_3 != 0);
  }
  lVar6 = FUN_0ca27e34(uVar5,0,(uint)lVar6,uVar2,0);
  uVar4 = (uint)lVar6;
  if (lVar6 < 0) {
    FUN_0ca4ef40(0xa03,0,0x2ccf8bd8,0x2ce26820,lVar6);
  }
  else {
    uVar4 = uVar3 & (int)uVar3 >> 0x1f;
  }
  return uVar4;
}


