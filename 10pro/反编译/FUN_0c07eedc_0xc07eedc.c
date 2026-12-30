// FUN_0c07eedc @ 0xc07eedc  (thumb)

void FUN_0c07eedc(int param_1,int *param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  code *pcVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined1 auStack_38 [20];
  
  if (param_2 == (int *)0x0) {
    uVar1 = *(ushort *)(param_1 + 8);
    uVar5 = (uint)*(ushort *)(param_1 + 6);
    if ((*(short *)(param_1 + 4) == 0) || (uVar5 == 0)) {
      FUN_0c0a9fa0(3,0x2cb34e34,0x196,0x2cce075c,0x2cb34f10,0,0,*(short *)(param_1 + 4),uVar5);
      uVar5 = (uint)*(ushort *)(param_1 + 6);
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(param_1 + 0x10);
      uVar8 = *(byte *)(param_1 + 1) - 7 & 0xff;
      if (uVar8 < 4) {
        iVar2 = iVar2 + *(int *)(uVar8 * 4 + 0x2cce06ac);
      }
    }
    FUN_0c0ada24(iVar2,0,uVar1 * uVar5);
    iVar2 = *(int *)(param_1 + 0x18);
    if (*(int *)(iVar2 + 0x10) != 0) {
      FUN_0c0a7770(auStack_38,0,0,*(ushort *)(param_1 + 4) - 1,*(ushort *)(param_1 + 6) - 1);
      (**(code **)(iVar2 + 0x10))(param_1,auStack_38);
    }
  }
  else if (((param_2[2] - *param_2) + 1 < 0 == SCARRY4(param_2[2] - *param_2,1)) &&
          ((param_2[3] - param_2[1]) + 1 < 0 == SCARRY4(param_2[3] - param_2[1],1))) {
    uVar1 = *(ushort *)(param_1 + 8);
    iVar2 = FUN_0c0a9518(*(undefined1 *)(param_1 + 1));
    iVar3 = FUN_0c07ee50(param_1,*param_2,param_2[1]);
    iVar6 = param_2[2];
    iVar4 = *param_2;
    iVar10 = param_2[3];
    iVar2 = iVar2 + 7 >> 3;
    for (iVar9 = param_2[1]; iVar9 <= iVar10; iVar9 = iVar9 + 1) {
      FUN_0c0ada24(iVar3,0,(iVar6 - iVar4) * iVar2 + iVar2);
      iVar3 = iVar3 + (uint)uVar1;
    }
    pcVar7 = *(code **)(*(int *)(param_1 + 0x18) + 0x10);
    if (pcVar7 != (code *)0x0) {
      (*pcVar7)(param_1,param_2);
    }
  }
  return;
}


