// FUN_0c30653a @ 0xc30653a  (thumb)

void FUN_0c30653a(int param_1,uint param_2,uint *param_3,undefined4 param_4,undefined4 param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  undefined1 auStack_9c [128];
  
  uVar1 = FUN_0c06860c(auStack_9c,0x80,param_5);
  uVar4 = *param_3;
  uVar2 = param_3[1];
  if (0x7e < uVar1) {
    uVar1 = 0x7f;
  }
  uVar5 = 0;
  if ((int)uVar2 < (int)(uint)(uVar4 == 0)) {
    uVar6 = param_2 + uVar4;
    iVar3 = uVar2 + CARRY4(param_2,uVar4);
    if ((int)(uint)(uVar6 == 0) <= iVar3) {
      uVar5 = uVar1;
      if (iVar3 < (int)(uint)(uVar6 < uVar1)) {
        uVar5 = uVar6;
      }
      func_0x0c4349f0(param_1 - uVar4,auStack_9c,uVar5);
    }
  }
  else {
    if ((int)-uVar2 < (int)(uint)(uVar1 < uVar4)) {
      bVar7 = uVar1 <= uVar4;
      uVar4 = uVar4 - uVar1;
      goto LAB_0c30657c;
    }
    uVar5 = uVar1 - uVar4;
    if ((int)-(-uVar2 - (uint)(uVar1 < uVar4)) < (int)(uint)(param_2 < uVar1 - uVar4)) {
      uVar5 = param_2;
    }
    func_0x0c4349f0(param_1,auStack_9c + uVar4,uVar5);
    *param_3 = 0;
    param_3[1] = 0;
  }
  uVar2 = param_3[1];
  bVar7 = uVar5 <= *param_3;
  uVar4 = *param_3 - uVar5;
LAB_0c30657c:
  *param_3 = uVar4;
  param_3[1] = uVar2 - !bVar7;
  return;
}


