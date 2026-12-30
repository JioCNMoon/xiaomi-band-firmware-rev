// FUN_0c0fdaa4 @ 0xc0fdaa4  (thumb)

void FUN_0c0fdaa4(int param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  ushort uVar6;
  code *pcVar7;
  undefined4 auStack_8c [6];
  undefined4 uStack_74;
  int iStack_24;
  
  pcVar7 = *(code **)(param_1 + 0x58);
  if ((pcVar7 != (code *)0x0) && (*(char *)(param_1 + 7) != '\0')) {
    iVar5 = *(int *)(param_1 + 0x14);
    iVar1 = *(int *)(param_1 + 0x20);
    iVar2 = *(int *)(param_1 + 0xc);
    iVar3 = *(int *)(iVar5 + 4);
    if (param_5 == 0) {
      uVar6 = 4;
    }
    else {
      *(short *)(iVar5 + 0x1e) = (short)param_5;
      uVar6 = 0x84;
      *(undefined2 *)(iVar5 + 0x1c) = param_4;
    }
    auStack_8c[0] = param_2;
    uStack_74 = param_3;
    iStack_24 = iVar5;
    if (*(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0xc) < 0x141) {
      FUN_0c0fda1c(param_1,0x14,1);
    }
    uVar4 = *(int *)(param_1 + 0xc) + 0x140;
    if (*(uint *)(iVar5 + 4) < uVar4) {
      *(uint *)(iVar5 + 4) = uVar4;
    }
    *(undefined1 *)(param_1 + 7) = 0;
    *(ushort *)(iVar5 + 0x22) = *(ushort *)(iVar5 + 0x22) | uVar6;
    (*pcVar7)(param_1,auStack_8c);
    *(undefined1 *)(param_1 + 7) = 1;
    *(int *)(iVar5 + 4) = *(int *)(param_1 + 0x20) + (iVar3 - iVar1);
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0x20) + (iVar2 - iVar1);
    *(ushort *)(iVar5 + 0x22) = *(ushort *)(iVar5 + 0x22) & ~uVar6;
  }
  return;
}


