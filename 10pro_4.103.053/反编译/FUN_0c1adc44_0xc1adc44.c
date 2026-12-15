// FUN_0c1adc44 @ 0xc1adc44  (thumb)

/* WARNING: Possible PIC construction at 0x0c1adc96: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c1adc9a) */

void FUN_0c1adc44(undefined4 *param_1,char *param_2,uint param_3,uint param_4)

{
  char cVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  char *pcVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  
  uVar3 = uRam2cc1b65e;
  if (*param_2 == '=') {
    if (0x3c < param_3) {
      puVar4 = param_1;
      pcVar8 = param_2 + 1;
      do {
        pcVar7 = pcVar8;
        puVar9 = puVar4;
        uVar11 = *(undefined4 *)(pcVar7 + 4);
        uVar6 = *(undefined4 *)(pcVar7 + 8);
        uVar10 = *(undefined4 *)(pcVar7 + 0xc);
        pcVar8 = pcVar7 + 0x10;
        *puVar9 = *(undefined4 *)pcVar7;
        puVar9[1] = uVar11;
        puVar9[2] = uVar6;
        puVar9[3] = uVar10;
        puVar4 = puVar9 + 4;
      } while (pcVar8 != param_2 + 0x31);
      uVar6 = *(undefined4 *)pcVar8;
      puVar9[5] = *(undefined4 *)(pcVar7 + 0x14);
      puVar9[4] = uVar6;
      cVar1 = pcVar7[0x1a];
      *(undefined2 *)(puVar9 + 6) = *(undefined2 *)(pcVar7 + 0x18);
      *(char *)((int)puVar9 + 0x1a) = cVar1;
      *(undefined1 *)((int)param_1 + 0x3b) = 0;
      return;
    }
  }
  else {
    if (*param_2 != '@') {
      iVar5 = FUN_0ca4edf8(param_2,10);
      bVar2 = bRam2cbbd528;
      uVar6 = uRam2cbbd524;
      param_4 = (uint)bRam2cbbd528;
      *param_1 = uRam2cbbd520;
      param_1[1] = uVar6;
      *(byte *)(param_1 + 2) = bVar2;
      param_1 = (undefined4 *)((int)param_1 + 9);
      if (param_3 < 0x2d) {
        if (iVar5 == 0) {
          func_0x0c595e30(param_1,param_2,param_3);
          uVar3 = uRam2cbbd52e;
          *(undefined2 *)((int)param_1 + param_3) = uRam2cbbd52c;
          *(undefined1 *)((undefined2 *)((int)param_1 + param_3) + 1) = uVar3;
          return;
        }
LAB_0c1adc88:
        param_3 = iVar5 - (int)param_2;
      }
      else if (iVar5 != 0) goto LAB_0c1adc88;
      if (0x2c < param_3) {
        param_3 = 0x2d;
      }
      goto SUB_0c595e30;
    }
    if (0x3c < param_3) {
      *(undefined2 *)param_1 = uRam2cc1b65c;
      *(undefined1 *)((int)param_1 + 2) = uVar3;
      pcVar8 = param_2 + (param_3 - 0x38);
      puVar4 = (undefined4 *)((int)param_1 + 3);
      do {
        puVar9 = puVar4;
        pcVar7 = pcVar8;
        uVar6 = *(undefined4 *)(pcVar7 + 4);
        uVar10 = *(undefined4 *)(pcVar7 + 8);
        uVar11 = *(undefined4 *)(pcVar7 + 0xc);
        pcVar8 = pcVar7 + 0x10;
        *puVar9 = *(undefined4 *)pcVar7;
        puVar9[1] = uVar6;
        puVar9[2] = uVar10;
        puVar9[3] = uVar11;
        puVar4 = puVar9 + 4;
      } while (pcVar8 != param_2 + (param_3 - 0x38) + 0x30);
      uVar6 = *(undefined4 *)pcVar8;
      puVar9[5] = *(undefined4 *)(pcVar7 + 0x14);
      puVar9[4] = uVar6;
      *(char *)(puVar9 + 6) = pcVar7[0x18];
      return;
    }
  }
  param_2 = param_2 + 1;
SUB_0c595e30:
  (*(code *)0x2766a1)(param_1,param_2,param_3,param_4);
  return;
}


