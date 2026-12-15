// FUN_0c4737e0 @ 0xc4737e0  (thumb)

void FUN_0c4737e0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int aiStack_90 [8];
  undefined4 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined2 uStack_48;
  
  FUN_0c433184();
  if ((*(char *)(param_1 + 0xb5) == '\x02') && (iVar2 = *(int *)(param_1 + 0xc0), iVar2 != 0)) {
    if (param_2 == 0) {
      if (*(char *)(param_1 + 199) == '\0') {
        iVar1 = func_0x0c597818(iVar2,0xc46f509);
        *(bool *)(param_1 + 199) = iVar1 != 0;
        if (iVar1 != 0) {
          (*(code *)0x1c05e259)(iVar2,0xc46f509);
          return;
        }
      }
    }
    else if (*(char *)(param_1 + 199) != '\0') {
      *(undefined1 *)(param_1 + 199) = 0;
      func_0x0c595d30(aiStack_90);
      uStack_5c = 0x5dc;
      uStack_58 = 0;
      uStack_70 = 0x1c05e611;
      uStack_68 = 0x43700000;
      aiStack_90[1] = 0xc46f509;
      uStack_54 = 100;
      uStack_64 = 0xcf000000;
      uStack_60 = 0x44160000;
      uStack_48 = 0xffff;
      aiStack_90[0] = iVar2;
      func_0x0c597680(aiStack_90);
    }
  }
  return;
}


