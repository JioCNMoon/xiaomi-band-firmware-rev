// FUN_0c109466 @ 0xc109466  (thumb)

void FUN_0c109466(int param_1,uint param_2,uint *param_3,undefined4 param_4,undefined4 param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  undefined1 auStack_9c [128];
  
  uVar1 = FUN_0c12aa44(auStack_9c,0x80,param_5);
  uVar2 = *param_3;
  uVar3 = param_3[1];
  if (0x7e < uVar1) {
    uVar1 = 0x7f;
  }
  if ((int)uVar3 < (int)(uint)(uVar2 == 0)) {
    uVar4 = param_2 + uVar2;
    iVar5 = uVar3 + CARRY4(param_2,uVar2);
    if ((int)(uint)(uVar4 == 0) <= iVar5) {
      uVar3 = uVar1;
      if (iVar5 < (int)(uint)(uVar4 < uVar1)) {
        uVar3 = uVar4;
      }
      iVar6 = 0;
      if (iVar5 < (int)(uint)(uVar4 < uVar1)) {
        iVar6 = iVar5;
      }
      func_0x0c4c8db0(param_1 - uVar2,auStack_9c,uVar3);
      uVar2 = *param_3 - uVar3;
      uVar3 = (param_3[1] - iVar6) - (uint)(*param_3 < uVar3);
    }
  }
  else if ((int)-uVar3 < (int)(uint)(uVar1 < uVar2)) {
    bVar7 = uVar2 < uVar1;
    uVar2 = uVar2 - uVar1;
    uVar3 = uVar3 - bVar7;
  }
  else {
    iVar5 = -uVar3 - (uint)(uVar1 < uVar2);
    uVar3 = uVar1 - uVar2;
    if (-iVar5 < (int)(uint)(param_2 < uVar1 - uVar2)) {
      iVar5 = 0;
      uVar3 = param_2;
    }
    func_0x0c4c8db0(param_1,auStack_9c + uVar2,uVar3);
    uVar2 = -uVar3;
    uVar3 = -iVar5 - (uint)(uVar3 != 0);
  }
  *param_3 = uVar2;
  param_3[1] = uVar3;
  return;
}


