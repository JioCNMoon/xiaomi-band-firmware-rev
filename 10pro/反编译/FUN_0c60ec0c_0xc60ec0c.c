// FUN_0c60ec0c @ 0xc60ec0c  (thumb)

void FUN_0c60ec0c(int param_1,uint param_2,char *param_3,char *param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iStack_34;
  uint uStack_30;
  int iStack_2c;
  
  if (*param_4 == '\x06') {
    uVar5 = 0;
    uStack_30 = *(uint *)(param_4 + 8);
    iStack_2c = *(int *)(param_4 + 0xc);
LAB_0c60ed10:
    if (*(int *)(param_4 + 0x10) != *(int *)(param_4 + 0x14)) goto LAB_0c60ec28;
    uVar1 = uStack_30 + 0x7f;
    uVar4 = iStack_2c + (uint)(0xffffff80 < uStack_30);
    if (uVar4 != 0 || uVar4 < (0xff < uVar1)) goto LAB_0c60ec28;
    iStack_34 = FUN_0c60e950(param_1,param_3,*(int *)(param_4 + 0x10),uVar4 - (0xff >= uVar1));
    param_2 = param_2 + 4 & 0xff;
  }
  else {
    if ((*param_4 == '\x05') &&
       (iVar7 = FUN_0c62002c((int)*(undefined8 *)(param_4 + 8),&uStack_30,0), iVar7 != 0)) {
      uVar5 = 0x1000000;
      goto LAB_0c60ed10;
    }
    uVar5 = 0;
LAB_0c60ec28:
    if (*param_3 == '\x06') {
      uStack_30 = *(uint *)(param_3 + 8);
      iStack_2c = *(int *)(param_3 + 0xc);
LAB_0c60ed4c:
      if (*(int *)(param_3 + 0x10) == *(int *)(param_3 + 0x14)) {
        uVar1 = uStack_30 + 0x7f;
        uVar4 = iStack_2c + (uint)(0xffffff80 < uStack_30);
        if (uVar4 == 0 && (0xff < uVar1) <= uVar4) {
          iStack_34 = FUN_0c60e950(param_1,param_4,*(int *)(param_3 + 0x10),uVar4 - (0xff >= uVar1))
          ;
          if (param_2 == 0x3a) {
            param_2 = 0x40;
          }
          else {
            param_2 = 0x41;
          }
          goto LAB_0c60ec4a;
        }
      }
    }
    else if ((*param_3 == '\x05') &&
            (iVar7 = FUN_0c62002c((int)*(undefined8 *)(param_3 + 8),&uStack_30,0), iVar7 != 0)) {
      uVar5 = 0x1000000;
      goto LAB_0c60ed4c;
    }
    iStack_34 = FUN_0c60e950(param_1,param_3);
    uVar1 = FUN_0c60e950(param_1,param_4);
  }
LAB_0c60ec4a:
  if (*param_3 == '\b') {
    iVar7 = *(int *)(param_3 + 8);
    if (*param_4 == '\b') goto LAB_0c60ed00;
    iVar6 = -1;
LAB_0c60ecd8:
    if (iVar7 <= iVar6) goto LAB_0c60ec5e;
    iVar2 = FUN_0c61c914(param_1);
    if (iVar2 <= iVar7) {
      *(char *)(param_1 + 0x34) = *(char *)(param_1 + 0x34) + -1;
    }
    iVar7 = FUN_0c61c914(param_1);
    if (iVar6 < iVar7) goto LAB_0c60ec86;
  }
  else {
    if (*param_4 == '\b') {
      iVar7 = -1;
LAB_0c60ed00:
      iVar6 = *(int *)(param_4 + 8);
      goto LAB_0c60ecd8;
    }
    iVar6 = -1;
    iVar7 = -1;
LAB_0c60ec5e:
    iVar2 = FUN_0c61c914(param_1);
    if (iVar2 <= iVar6) {
      *(char *)(param_1 + 0x34) = *(char *)(param_1 + 0x34) + -1;
    }
    iVar6 = FUN_0c61c914(param_1);
    if (iVar7 < iVar6) goto LAB_0c60ec86;
  }
  *(char *)(param_1 + 0x34) = *(char *)(param_1 + 0x34) + -1;
LAB_0c60ec86:
  FUN_0c60d9bc(param_1,uVar5 | param_2 | uVar1 << 0x10 | iStack_34 << 7 | 0x8000);
  uVar3 = FUN_0c60d9bc(param_1,0x7fffff38);
  *(undefined4 *)(param_3 + 8) = uVar3;
  *param_3 = '\x10';
  return;
}


