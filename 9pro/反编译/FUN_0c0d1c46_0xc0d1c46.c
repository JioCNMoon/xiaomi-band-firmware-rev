// FUN_0c0d1c46 @ 0xc0d1c46  (thumb)

uint FUN_0c0d1c46(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 uint *param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  bool bVar9;
  undefined8 uVar10;
  uint uStack_140;
  uint uStack_13c;
  uint uStack_138;
  uint uStack_134;
  undefined1 auStack_130 [260];
  
  *param_5 = 0;
  param_5[1] = 0;
  uVar10 = FUN_0c064138();
  iVar3 = (int)((ulonglong)uVar10 >> 0x20);
  iVar2 = (int)uVar10;
  if (iVar2 == 0) {
    uVar6 = 0xffffffff;
  }
  else {
    uVar5 = 0;
    uStack_140 = 0xffffffff;
    uStack_13c = 0xffffffff;
    uVar6 = uVar5;
    uVar7 = uVar5;
LAB_0c0d1d52:
    pcVar4 = (char *)FUN_0c064198(iVar2,iVar3);
    if (pcVar4 != (char *)0x0) {
      pcVar8 = pcVar4 + 1;
      uVar10 = func_0x0c434c78(pcVar8,0x2c62b00f);
      iVar3 = (int)((ulonglong)uVar10 >> 0x20);
      if ((int)uVar10 != 0) {
        uVar10 = func_0x0c434c78(pcVar8,0x2c6f6a08);
        iVar3 = (int)((ulonglong)uVar10 >> 0x20);
        if (((int)uVar10 != 0) && (*pcVar4 == '\b')) {
          iVar3 = FUN_0c06683a(pcVar8,param_2);
          if (iVar3 == 0) {
            uVar10 = FUN_0c06683a(pcVar8,0x2c77f65b);
            iVar3 = (int)((ulonglong)uVar10 >> 0x20);
            if ((int)uVar10 == 0) goto LAB_0c0d1d52;
          }
          iVar3 = FUN_0c06683a(pcVar8,0x2c63aef0);
          if (iVar3 == 0) {
            func_0x0c4349c0(auStack_130,0,0x100);
            func_0x0c434888(param_1);
            FUN_0c068350(auStack_130,0x100);
            iVar3 = CURL_SSLVERSION_TLSv1_2(auStack_130,0x2c63ae9c,&uStack_138);
            uVar1 = uStack_134;
            if (iVar3 != 1) {
              bVar9 = 0xfffffffe < uVar5;
              uVar5 = uVar5 + 1;
              uVar7 = uVar7 + bVar9;
              uVar6 = 10;
              FUN_0c0675c0(param_3,auStack_130,param_4);
              goto LAB_0c0d1d76;
            }
            if (uStack_134 < uStack_140 ||
                uStack_140 - uStack_134 < (uint)(uStack_138 <= uStack_13c)) {
              uStack_13c = uStack_138;
              FUN_0c0675c0(param_3,auStack_130,param_4,uStack_138,pcVar8);
              uStack_140 = uVar1;
            }
            iVar3 = (uVar7 - uStack_134) - (uint)(uStack_138 > uVar5);
            if (uVar7 <= uStack_134 && (uint)(uStack_138 <= uVar5) <= uVar7 - uStack_134) {
              uVar7 = uStack_134;
              uVar5 = uStack_138;
            }
            uVar6 = uVar6 + 1;
          }
        }
      }
      goto LAB_0c0d1d52;
    }
LAB_0c0d1d76:
    tms_cityConfig_update_data(iVar2);
    *param_5 = uVar5;
    param_5[1] = uVar7;
  }
  return uVar6;
}


