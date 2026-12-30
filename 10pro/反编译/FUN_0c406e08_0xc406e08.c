// FUN_0c406e08 @ 0xc406e08  (thumb)

undefined4 *
FUN_0c406e08(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
            int param_6,undefined4 *param_7,int param_8)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  if (param_3 == 0) {
    FUN_0c130d20(3,0x2cb89e98,0x2cb89dcc,0x2cd1a5d8,param_4);
  }
  else if (param_4 == 0) {
    FUN_0c130d20(3,0x2cb89eb8,0x2cb89dcc,0x2cd1a5d8,0);
  }
  else {
    if (-1 < param_6) {
      puVar2 = (undefined4 *)report_screen_on_count_power_event(0x20);
      uVar3 = matchAll(param_1,param_2);
      puVar2[2] = param_4;
      puVar2[3] = param_5;
      puVar2[4] = param_6;
      *puVar2 = uVar3;
      puVar2[1] = param_3;
      *(undefined1 *)(puVar2 + 7) = 0;
      if ((param_7 == (undefined4 *)0x0) || (param_8 == 0)) {
        puVar2[5] = 0;
        puVar2[6] = 0;
      }
      else {
        puVar4 = (undefined4 *)report_screen_on_count_power_event(param_8 * 4);
        uVar3 = *param_7;
        puVar2[5] = puVar4;
        puVar2[6] = param_8;
        *puVar4 = uVar3;
        if (param_8 != 1) {
          puVar4 = param_7;
          do {
            puVar1 = puVar4 + 1;
            *(undefined4 *)((int)puVar4 + puVar2[5] + (4 - (int)param_7)) = *puVar1;
            puVar4 = puVar1;
          } while (param_7 + param_8 + -1 != puVar1);
        }
        param_3 = puVar2[1];
      }
      func_0x0c4c83f0(param_3,&UNK_0c4c6c8d,0xb,puVar2);
      func_0x0c4c83f0(puVar2[1],&UNK_0c4c6c8d,0x24,puVar2);
      func_0x0c4c83f0(puVar2[2],&UNK_0c4c6c8d,0x24,puVar2);
      return puVar2;
    }
    FUN_0c130d20(3,0x2cb89ed8,0x2cb89dcc,0x2cd1a5d8,param_4);
  }
  return (undefined4 *)0x0;
}


