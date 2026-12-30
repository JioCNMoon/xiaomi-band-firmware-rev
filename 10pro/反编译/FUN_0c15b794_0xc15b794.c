// FUN_0c15b794 @ 0xc15b794  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int * FUN_0c15b794(undefined4 param_1,int *param_2,int *param_3,undefined4 param_4,
                  undefined4 ****param_5,uint *param_6,undefined4 param_7)

{
  int *piVar1;
  undefined4 ****ppppuVar2;
  int iVar3;
  code *pcVar4;
  undefined4 ****ppppuVar5;
  undefined1 *puVar6;
  undefined4 ****ppppuVar7;
  int *apiStack_124 [2];
  char cStack_119;
  undefined1 *puStack_118;
  int *piStack_114;
  undefined1 *puStack_110;
  code *pcStack_10c;
  undefined4 ****ppppuStack_108;
  undefined4 uStack_104;
  undefined2 uStack_100;
  undefined4 ****ppppuStack_fc;
  undefined4 uStack_f8;
  undefined1 auStack_f4 [2];
  undefined1 auStack_f2 [2];
  undefined1 auStack_f0 [100];
  undefined4 ***pppuStack_8c;
  undefined *puStack_88;
  undefined4 uStack_84;
  
  puStack_110 = auStack_f0;
  pcStack_10c = (code *)&UNK_0c20f11d;
  apiStack_124[0] = param_2;
  FUN_0c14bd84(&piStack_114,param_5);
  piVar1 = piStack_114;
  ppppuVar5 = (undefined4 ****)0x200f7174;
  puStack_88 = &UNK_0c20f601;
  uStack_84 = 0;
  pppuStack_8c = (undefined4 ****)0x200f7174;
  if (iRam200f7174 != -1) {
    ppppuStack_108 = &pppuStack_8c;
    ppppuStack_fc = &ppppuStack_108;
    FUN_0c15cbc0(0x200f7174,&ppppuStack_fc,&UNK_0c20f5dd);
  }
  iVar3 = piVar1[2];
  if (((uint)(piVar1[3] - iVar3 >> 2) <= iRam200f7178 - 1U) ||
     (ppppuVar5 = *(undefined4 *****)(iVar3 + (iRam200f7178 - 1U) * 4),
     ppppuVar5 == (undefined4 ****)0x0)) goto LAB_0c15b9d2;
  cStack_119 = '\0';
  iVar3 = FUN_0c15a88c(apiStack_124,param_3,param_4,&piStack_114,param_5[1],param_6,&cStack_119,
                       ppppuVar5,&puStack_110,&puStack_118,&pppuStack_8c);
  if (iVar3 == 0) {
LAB_0c15b8e4:
    if (apiStack_124[0] != (int *)0x0) {
      if ((apiStack_124[0][3] != apiStack_124[0][4]) ||
         (iVar3 = (**(code **)(*apiStack_124[0] + 0x24))(), iVar3 != -1)) {
        if (param_3 == (int *)0x0) goto LAB_0c15b90e;
        if (param_3[4] == param_3[3]) goto LAB_0c15b9ba;
        goto LAB_0c15b8fe;
      }
      apiStack_124[0] = (int *)0x0;
    }
    if ((param_3 != (int *)0x0) &&
       ((param_3[4] != param_3[3] || (iVar3 = (**(code **)(*param_3 + 0x24))(param_3), iVar3 != -1))
       )) goto LAB_0c15b90e;
  }
  else {
    ppppuStack_fc = pppppuRam2cb2cbec;
    uStack_f8 = uRam2cb2cbf0;
    _auStack_f4 = (undefined3)uRam2cb2cbf4;
    if ((*ppppuVar5)[8] != (undefined4 **)&UNK_0c20e981) {
      (*(code *)(*ppppuVar5)[8])(ppppuVar5,&ppppuStack_fc,auStack_f2,&ppppuStack_108);
      iVar3 = (int)puStack_118 - (int)puStack_110;
      if (0x62 < iVar3) goto LAB_0c15b9a2;
LAB_0c15b884:
      ppppuVar2 = &pppuStack_8c;
      puVar6 = puStack_110;
      ppppuVar7 = (undefined4 ****)0x0;
LAB_0c15b88a:
      ppppuVar5 = ppppuVar2;
      if (cStack_119 != '\0') {
        ppppuVar5 = (undefined4 ****)((int)ppppuVar2 + 1);
        *(undefined1 *)ppppuVar2 = 0x2d;
      }
      param_5 = ppppuVar5;
      if (puVar6 < puStack_118) {
        puVar6 = puVar6 + -1;
        param_5 = (undefined4 ****)((int)ppppuVar5 + iVar3);
        ppppuVar2 = ppppuVar5;
        do {
          while( true ) {
            puVar6 = puVar6 + 1;
            iVar3 = func_0x0c4c8538(&ppppuStack_108,*puVar6,10);
            if (iVar3 == 0) break;
            ppppuVar5 = (undefined4 ****)((int)ppppuVar2 + 1);
            *(undefined1 *)ppppuVar2 =
                 *(undefined1 *)((int)&ppppuStack_fc + (iVar3 - (int)&ppppuStack_108));
            ppppuVar2 = ppppuVar5;
            if (param_5 == ppppuVar5) goto LAB_0c15b8c4;
          }
          ppppuVar5 = (undefined4 ****)((int)ppppuVar2 + 1);
          *(undefined1 *)ppppuVar2 = auStack_f2[0];
          ppppuVar2 = ppppuVar5;
        } while (ppppuVar5 != param_5);
      }
LAB_0c15b8c4:
      *(undefined1 *)param_5 = 0;
      iVar3 = xcE(&pppuStack_8c,0x2cb2cbe8,param_7);
      if (iVar3 != 1) {
LAB_0c15b9d2:
        heapcheck();
        *(char *)((int)param_5 + 5) = (char)ppppuVar5;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      if (ppppuVar7 != (undefined4 ****)0x0) {
        aod_alarm_cb(ppppuVar7);
      }
      goto LAB_0c15b8e4;
    }
    ppppuStack_108 = pppppuRam2cb2cbec;
    uStack_104 = uRam2cb2cbf0;
    iVar3 = (int)puStack_118 - (int)puStack_110;
    uStack_100 = (short)uRam2cb2cbf4;
    if (iVar3 < 99) goto LAB_0c15b884;
LAB_0c15b9a2:
    puVar6 = puStack_110;
    ppppuVar2 = (undefined4 ****)report_screen_on_count_power_event(iVar3 + 2);
    ppppuVar7 = ppppuVar2;
    if (ppppuVar2 != (undefined4 ****)0x0) goto LAB_0c15b88a;
    FUN_0c15cc3c();
LAB_0c15b9ba:
    iVar3 = (**(code **)(*param_3 + 0x24))(param_3);
    if (iVar3 == -1) goto LAB_0c15b90e;
  }
LAB_0c15b8fe:
  *param_6 = *param_6 | 2;
LAB_0c15b90e:
  piVar1 = apiStack_124[0];
  iVar3 = piStack_114[1];
  piStack_114[1] = iVar3 + -1;
  if (iVar3 == 0) {
    pcVar4 = *(code **)(*piStack_114 + 8);
    if (pcVar4 == (code *)&UNK_0c20e965) {
      (**(code **)(*piStack_114 + 4))();
    }
    else {
      (*pcVar4)();
    }
  }
  if (puStack_110 != (undefined1 *)0x0) {
    (*pcStack_10c)();
  }
  return piVar1;
}


