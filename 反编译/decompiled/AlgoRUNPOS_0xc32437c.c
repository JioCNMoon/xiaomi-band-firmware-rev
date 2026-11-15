/* AlgoRUNPOS @ 0xc32437c */

void AlgoRUNPOS(void)

{
  uint *puVar1;
  char *pcVar2;
  int *piVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int unaff_r5;
  int iVar11;
  uint uVar12;
  bool bVar13;
  int aiStack_60 [4];
  uint uStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_1c;
  
  *(char *)(((uint)&stack0x00000000 >> 0x10) * 2) = (char)unaff_r5;
  piVar3 = piRam0c3245f4;
  pcVar2 = pcRam0c3245ec;
  iStack_1c = unaff_r5 << 0x14;
  if (*pcRam0c3245ec == '\0') {
    func_0x0c130d74(6,uRam0c32462c,uRam0c3245f0);
    return;
  }
  func_0x0c130d74(6,uRam0c3245f8,uRam0c3245f0);
  iVar6 = *piVar3;
  if (iVar6 == 0) {
    func_0x0c142034(0,aiStack_60);
    func_0x0c134ac4(aiStack_60,&uStack_50);
    uVar4 = uRam0c324628;
    uVar7 = uRam0c3245f0;
    *piVar3 = aiStack_60[0];
    func_0x0c130d74(1,uVar4,uVar7);
    iVar6 = *piVar3;
  }
  piVar3 = piRam0c324600;
  iVar10 = *piRam0c3245fc;
  iVar11 = *piRam0c324600;
  puVar1 = puRam0c324630;
  if (iVar11 == 0) {
    iVar11 = func_0x0c323a9c();
    if (iVar11 == 0xcd) {
      iVar11 = func_0x0c328088();
      *piVar3 = iVar11;
    }
    iVar11 = func_0x0c323a9c();
    if (iVar11 == 0xab) {
      iVar11 = func_0x0c332f58();
      *piVar3 = iVar11;
    }
    else {
      iVar11 = *piVar3;
    }
    puVar1 = puRam0c324630;
    if (iVar11 == 0) goto code_r0x0c32440a;
  }
  puRam0c324630 = puVar1;
  if (5 < iVar6 - iVar10) {
    func_0x0c130d74(6,uRam0c324634,uRam0c3245f0,4);
    pcVar5 = pcRam0c324658;
    *puVar1 = *puVar1 | 0x10;
    if (*pcVar5 == '\0') {
      *pcVar5 = '\x01';
      func_0x0c4c817c(0x21,6);
      func_0x0c325e28(uRam0c324650);
      func_0x0c130d74(6,uRam0c324654,uRam0c3245f0,*puVar1);
    }
    if (*(code **)(iVar11 + 8) == (code *)0x0) {
      func_0x0c130d74(3,uRam0c32464c,uRam0c3245f0,2);
    }
    else {
      (**(code **)(iVar11 + 8))(0);
    }
    func_0x0c130d74(1,uRam0c324638,uRam0c3245f0);
    func_0x0c130d74(6,uRam0c32463c,uRam0c3245f0,4);
    *puVar1 = *puVar1 & 0xffffffef;
    func_0x0c142034(1,&uStack_50);
    uVar9 = (int)((longlong)iRam0c324644 * (longlong)iStack_48 >> 0x32) - (iStack_48 >> 0x1f);
    uVar12 = ((iStack_4c +
              ((((iStack_4c << 5 | uStack_50 >> 0x1b) - iStack_4c) -
               (uint)(uStack_50 * 0x20 < uStack_50)) * 4 | uStack_50 * 0x1f >> 0x1e) +
              (uint)CARRY4(uStack_50 * 0x7c,uStack_50)) * 8 | uStack_50 * 0x7d >> 0x1d) +
             ((int)uVar9 >> 0x1f) + (uint)CARRY4(uStack_50 * 1000,uVar9);
    uVar8 = puRam0c324640[1] + (uint)(0xffffff69 < *puRam0c324640);
    bVar13 = uStack_50 * 1000 + uVar9 <= *puRam0c324640 + 0x96;
    if (((uVar8 <= uVar12 && (uint)bVar13 <= uVar8 - uVar12) && (*puVar1 == 0)) && (*pcVar5 != '\0')
       ) {
      *pcVar5 = '\0';
      func_0x0c325dfc((uVar8 - uVar12) - (uint)!bVar13);
      func_0x0c4c817c(0x21,0);
      func_0x0c130d74(6,uRam0c324648,uRam0c3245f0);
    }
  }
code_r0x0c32440a:
  func_0x0c0de1c0(uRam0c324604,0);
  func_0x0c0de1c0(uRam0c324608,0);
  uVar7 = uRam0c324610;
  *puRam0c32460c = 0;
  *pcVar2 = '\0';
  func_0x0c0de1c0(uVar7,0);
  uVar7 = func_0x0c0de184(uRam0c324614);
  func_0x0c16040a(uVar7,0,0x100,0);
  func_0x0c325de0();
  func_0x0c325eb0(uRam0c324618);
  func_0x0c130d74(1,uRam0c32461c,uRam0c3245f0,iVar6 - iVar10);
  func_0x0c327390(*puRam0c324620);
  func_0x0c130d74(6,uRam0c324624,uRam0c3245f0);
  return;
}

