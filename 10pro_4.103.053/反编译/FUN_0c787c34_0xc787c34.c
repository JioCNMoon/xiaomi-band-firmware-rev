// FUN_0c787c34 @ 0xc787c34  (thumb)

void FUN_0c787c34(int param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  uint uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_3 == 0) {
    FUN_0ca4ef40(3,0,0x2cc940c0,0x2cc93848,0x2cddf618);
    return;
  }
  if (param_1 == 100) {
    *(char *)(param_3 + 0x7b1) = (char)param_2;
    *(undefined1 *)(param_3 + 0x7b0) = 1;
  }
  else {
    if (param_1 < 0x65) {
      if (param_1 != 4) {
        if ((param_1 == 5) && (param_2 != (undefined4 *)0x0)) {
          (*(code *)0x1c065829)(param_3 + 0x750,*param_2);
          return;
        }
        return;
      }
      if (param_2 == (undefined4 *)0x0) {
        return;
      }
      uVar3 = (uint)*(byte *)(param_3 + 0x818);
      if (*(char *)(param_3 + uVar3 * 2 + 0x815) != *(char *)((int)param_2 + 1)) {
        if ((*(int *)(param_3 + 0x214) == 0) ||
           (pcVar5 = *(code **)(*(int *)(param_3 + 0x214) + 0x30), pcVar5 == (code *)0x0)) {
LAB_0c787d34:
          uStack_14 = 0;
          uStack_18 = 0;
          uStack_1c = 0;
          uStack_20 = 0;
          uStack_24 = 0;
          uStack_28 = 0;
          uStack_2c = 0x48;
          uStack_28 = FUN_0c76ba24(8);
        }
        else {
          puVar1 = (undefined4 *)(*pcVar5)();
          uStack_20 = 0;
          uStack_2c = 0x48;
          uStack_1c = 0;
          uStack_18 = 0;
          uStack_14 = 0;
          if (puVar1 == (undefined4 *)0x0) goto LAB_0c787d34;
          uStack_28 = *puVar1;
        }
        uStack_24 = (uint)*(byte *)((int)param_2 + 1);
        FUN_0c77736c(&uStack_2c);
        uVar3 = (uint)*(byte *)(param_3 + 0x818);
      }
      *(char *)(param_3 + 0x818) = (char)(uVar3 ^ 1);
      iVar6 = param_3 + (uVar3 ^ 1) * 2;
      iVar4 = iVar6 + 0x814;
      iVar2 = param_3 + 0x7f4;
      *(undefined2 *)(iVar6 + 0x814) = *(undefined2 *)param_2;
      goto SUB_0c596140;
    }
    if (param_1 != 0x65) {
      return;
    }
    *(char *)(param_3 + 0x7b1) = (char)param_2;
    *(undefined1 *)(param_3 + 0x7b0) = 0;
  }
  iVar4 = param_3 + 0x7b0;
  iVar2 = param_3 + 0x790;
  *(undefined1 *)(param_3 + 0x7b2) = 0;
SUB_0c596140:
  (*(code *)0x1c0658c5)(iVar2,iVar4);
  return;
}


