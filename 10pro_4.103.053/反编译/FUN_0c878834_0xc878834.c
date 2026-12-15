// FUN_0c878834 @ 0xc878834  (thumb)

/* WARNING: Possible PIC construction at 0x0c878876: Changing call to branch */

void FUN_0c878834(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uStack_50;
  int iStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  int iStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  iVar2 = func_0x0c596890();
  iVar4 = (int)(iVar2 * (uint)*(ushort *)(param_1 + 0xb4)) >> 8;
  iVar2 = func_0x0c5960f0(param_1);
  bVar1 = *(byte *)(param_1 + 0xb8);
  if ((bVar1 & 8) == 0) {
    uVar5 = bVar1 & 8;
    if (-1 < (int)((uint)*(byte *)(param_1 + 0xcc) << 0x1f)) goto SUB_0c596820;
  }
  else {
    uVar5 = bVar1 & 7;
    if (uVar5 == 1) {
      uVar5 = func_0x0c596100(param_1,0,0x30);
      uStack_38 = uVar5;
      uStack_38 = func_0x0c596100(param_1,0,0x12);
      iVar2 = (*(int *)(param_1 + 0x1c) + uStack_38 + uVar5) - iVar2;
      uVar5 = func_0x0c596100(param_1,0x50000,0x48);
      uStack_38 = uVar5;
      uVar3 = func_0x0c596100(param_1,0x20000,1);
      uStack_30 = *(uint *)(param_1 + 0x24);
      iVar7 = *(ushort *)(param_1 + 0xb2) - 1;
      iStack_34 = *(int *)(param_1 + 0x20) - (uVar5 + uVar3);
      uStack_2c = *(int *)(param_1 + 0x28) + uVar5 + uVar3;
      uStack_38 = uVar3;
      if (param_2 < iVar7) {
        uStack_38 = (((param_2 * iVar4) / iVar7 + iVar2) - uVar5) - uVar3;
        uStack_30 = (iVar4 + param_2 * iVar4) / iVar7 + iVar2 + uVar5 + uVar3;
        func_0x0c597650(param_1,&uStack_38);
      }
      if (param_2 != 0) {
        iVar6 = iVar4 * (param_2 + -1);
        iVar7 = *(ushort *)(param_1 + 0xb2) - 1;
        uStack_38 = ((iVar6 / iVar7 + iVar2) - uVar5) - uVar3;
        uStack_30 = (iVar4 + iVar6) / iVar7 + iVar2 + uVar5 + uVar3;
        func_0x0c597650(param_1,&uStack_38);
      }
    }
    else {
      if (uVar5 != 2) goto SUB_0c596820;
      uStack_38 = func_0x0c596100(param_1,0,0x15);
      iVar7 = (int)(uStack_38 * *(ushort *)(param_1 + 0xb4)) >> 8;
      iVar4 = (iVar4 + iVar7) / (int)(uint)*(ushort *)(param_1 + 0xb2);
      iVar6 = *(int *)(param_1 + 0x1c);
      uStack_38 = func_0x0c596100(param_1,0,0x12);
      iVar6 = iVar6 + uStack_38;
      func_0x0c5972e0(param_1,&uStack_38);
      iVar2 = (iVar6 + iVar4 * param_2) - iVar2;
      uStack_30 = iVar4 + iVar2;
      uStack_38 = iVar2 - iVar7;
      func_0x0c597650(param_1,&uStack_38);
    }
    if (-1 < (int)((uint)*(byte *)(param_1 + 0xcc) << 0x1f)) goto SUB_0c596820;
    uStack_24 = 0;
    uVar5 = uStack_24;
  }
  uStack_24 = uVar5;
  uStack_50 = uStack_24;
  uStack_48 = uStack_24;
  uStack_44 = uStack_24;
  uStack_40 = uStack_24;
  uStack_3c = uStack_24;
  iStack_4c = param_1;
  uStack_38 = uStack_24;
  iStack_34 = param_1;
  uStack_30 = uStack_24;
  uStack_2c = uStack_24;
  uStack_28 = uStack_24;
  func_0x0c596120(uRam20101458,&uStack_50);
SUB_0c596820:
  (*(code *)0x1c02b969)(param_1);
  return;
}


