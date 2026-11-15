// FUN_0c7c13b8 @ 0xc7c13b8  (FUN_0c3a2658)

int FUN_0c7c13b8(void)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined8 uVar7;
  undefined4 *in_stack_00000000;
  undefined1 uStack_1d;
  undefined4 auStack_1c [2];
  
  uVar7 = app_weather_get_local_icon();
  uVar3 = (undefined4)((ulonglong)uVar7 >> 0x20);
  iVar1 = (int)uVar7;
  if (iVar1 == 0) {
    func_0x0c7c1344(3,0x2cc88208,0x2cc90560,0xb8,0x2cc90604,0x2cc90594,0x2cb343d8,0x2cc90580);
    uVar3 = extraout_r1_00;
  }
  pcVar5 = (char *)in_stack_00000000[2];
  pcVar6 = pcRam200e8130;
  if ((pcVar5 != (char *)0x0) && (*pcVar5 != '\0')) {
    uVar7 = func_0x0c7c102c(0x200e8128,4,pcVar5);
    uVar3 = (undefined4)((ulonglong)uVar7 >> 0x20);
    pcVar6 = pcVar5;
    if ((int)uVar7 == 0) {
      func_0x0c7c1344(3,0x2cc90640,0x2cc90560,0xc0,0x2cc90518,pcVar5);
      uVar3 = extraout_r1;
    }
  }
  puVar2 = (undefined4 *)*in_stack_00000000;
  if (puVar2 == (undefined4 *)0x0) {
LAB_0c7c1410:
    pcVar5 = (char *)in_stack_00000000[1];
    if ((pcVar5 == (char *)0x0) || (*pcVar5 == '\0')) {
      uVar3 = 0xc4;
      uVar4 = 0x2cc9068c;
    }
    else {
      puVar2 = (undefined4 *)*in_stack_00000000;
      if (puVar2 != (undefined4 *)0x0) goto LAB_0c7c141e;
LAB_0c7c13f6:
      if (*pcVar5 != '\0') goto LAB_0c7c13fc;
LAB_0c7c1488:
      uVar3 = 0xd8;
      uVar4 = 0x2cc906f0;
    }
LAB_0c7c1462:
    func_0x0c7c1344(3,0x2cc90670,0x2cc90560,uVar3,0x2cc90518,uVar4);
  }
  else {
    uVar7 = FUN_0c7a0f64(iVar1,uVar3,*puVar2,puVar2[1]);
    pcVar5 = (char *)((ulonglong)uVar7 >> 0x20);
    if ((int)uVar7 < 0) goto LAB_0c7c1410;
    puVar2 = (undefined4 *)*in_stack_00000000;
    if (puVar2 == (undefined4 *)0x0) goto LAB_0c7c13f0;
LAB_0c7c141e:
    uVar7 = FUN_0c7a0f64(iVar1,pcVar5,*puVar2,puVar2[1]);
    pcVar5 = (char *)((ulonglong)uVar7 >> 0x20);
    if ((int)uVar7 < 0) {
      puVar2 = (undefined4 *)*in_stack_00000000;
      if (puVar2 == (undefined4 *)0x0) {
LAB_0c7c13f0:
        pcVar5 = (char *)in_stack_00000000[1];
        if (pcVar5 != (char *)0x0) goto LAB_0c7c13f6;
      }
      else {
LAB_0c7c147a:
        iVar1 = FUN_0c7a0f64(iVar1,pcVar5,*puVar2,puVar2[1]);
        if (iVar1 < 0) goto LAB_0c7c13f0;
      }
      goto LAB_0c7c1488;
    }
    puVar2 = (undefined4 *)*in_stack_00000000;
    pcVar5 = (char *)in_stack_00000000[1];
    if ((pcVar5 == (char *)0x0) || (*pcVar5 == '\0')) {
      iVar1 = func_0x0c7c1134(iVar1,auStack_1c,*puVar2,puVar2[1],auStack_1c,&uStack_1d);
      if (iVar1 != 0) {
        iVar1 = func_0x0c7c0da4(pcVar6,iVar1,auStack_1c[0],0);
        if (iVar1 != 0) {
          return iVar1;
        }
        if (iRam2013ce3c == 0) {
          return 0;
        }
        func_0x0c7c1344(3,0x2cc906c0,0x2cc90560,0xce,0x2cc90518,iRam2013ce3c);
        return 0;
      }
      uVar3 = 0xca;
      uVar4 = 0x2cc906ac;
      goto LAB_0c7c1462;
    }
    if (puVar2 != (undefined4 *)0x0) goto LAB_0c7c147a;
LAB_0c7c13fc:
    iVar1 = func_0x0c7c0eac(pcVar6,pcVar5,uRam2013ce40);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (iRam2013ce3c != 0) {
      func_0x0c7c1344(3,0x2cc90720,0x2cc90560,0xd5,0x2cc90518,iRam2013ce3c);
    }
  }
  return 0;
}


