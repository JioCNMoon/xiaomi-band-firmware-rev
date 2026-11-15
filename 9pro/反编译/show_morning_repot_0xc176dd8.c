// show_morning_repot @ 0xc176dd8  (thumb)

void show_morning_repot(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                       int *param_5,uint param_6,int param_7)

{
  char *pcVar1;
  code *pcVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  undefined8 uVar6;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 uStack_40;
  int *piStack_38;
  uint uStack_34;
  
  pcVar1 = (char *)func_0x0c152346(param_3,param_4,0x2a);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 == '\0')) {
    iVar3 = 0;
    if (0xfffffff4 < param_6) {
      iVar3 = *param_5;
    }
    if (0xfffffff4 < param_6) {
      *param_5 = iVar3 + 1;
    }
    func_0x0c14c0ec(param_1,pcVar1 + 0x18,param_5,param_6);
    *pcVar1 = (char)(param_7 + 1U);
    if (((param_7 + 1U & 0xff) == 2) && (*(int *)(pcVar1 + 0x14) == 0)) {
      pcVar2 = *(code **)(*(int *)(param_1 + 0x18) + 0x98);
      if (pcVar2 != (code *)0x0) {
        (*pcVar2)(param_1,pcVar2,param_3,param_4,param_5,param_6,0,
                  *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x9c));
      }
    }
    pcVar4 = *(char **)(pcVar1 + param_7 * 8 + 8);
    pcVar5 = *(char **)(pcVar4 + 4);
    if (param_7 == 0) {
      uVar6 = 0x100000000;
    }
    else {
      uVar6 = 0x100000001;
    }
    while (pcVar1 + param_7 * 8 + 4 != pcVar4) {
      uStack_58 = *(undefined4 *)(pcVar4 + 8);
      uStack_54 = *(undefined4 *)(pcVar4 + 0xc);
      uStack_50 = *(undefined4 *)(pcVar4 + 0x10);
      uStack_4c = *(undefined4 *)(pcVar4 + 0x14);
      uStack_48 = *(undefined4 *)(pcVar4 + 0x18);
      uStack_44 = *(undefined4 *)(pcVar4 + 0x1c);
      piStack_38 = param_5;
      uStack_34 = param_6;
      uStack_40 = uVar6;
      func_0x0c14dac4(param_1,&UNK_0c1f750d,5,&uStack_58);
      func_0x0c14ac2e(pcVar4);
      del_vibrator_effect_segments(*(undefined4 *)(param_1 + 0x18),pcVar4);
      pcVar4 = pcVar5;
      pcVar5 = *(char **)(pcVar5 + 4);
    }
    pcVar4 = *(char **)(pcVar1 + (1 - param_7) * 8 + 8);
    pcVar5 = *(char **)(*(char **)(pcVar1 + (1 - param_7) * 8 + 8) + 4);
    while (pcVar1 + (1 - param_7) * 8 + 4 != pcVar4) {
      func_0x0c14ac2e(pcVar4);
      del_vibrator_effect_segments(*(undefined4 *)(param_1 + 0x18),pcVar4);
      pcVar4 = pcVar5;
      pcVar5 = *(char **)(pcVar5 + 4);
    }
  }
  return;
}


