// FUN_0c3c3148 @ 0xc3c3148  (thumb)

void FUN_0c3c3148(int param_1,undefined4 param_2,undefined4 *param_3,uint param_4)

{
  undefined8 *puVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined8 uVar7;
  int iStack_134;
  char cStack_129;
  undefined4 auStack_128 [66];
  
  if ((param_1 == 0) || (param_3 == (undefined4 *)0x0)) {
    FUN_0c3c2048(3,0x2cc1117c,0x2cc11484,0xc2);
    return;
  }
  cVar4 = *(char *)(param_1 + 0x90);
  if (param_4 >> 5 == 0) {
LAB_0c3c305a:
    if (cVar4 != '\0') {
      iStack_134 = 0;
      while ((-1 < *(int *)(param_1 + 0x6c) && (iStack_134 < 0x30))) {
        uVar6 = 0;
        cStack_129 = '\0';
        iVar2 = FUN_0c287638(*(int *)(param_1 + 0x6c),&cStack_129);
        if (iVar2 < 0) {
          return;
        }
        if (cStack_129 == '\0') {
          return;
        }
        uVar3 = FUN_0c28759c(*(undefined4 *)(param_1 + 0x6c),auStack_128,0x100);
        if ((int)uVar3 < 1) {
          return;
        }
        cVar4 = *(char *)(param_1 + 0x90);
        iStack_134 = iStack_134 + (uVar3 >> 5);
        if (uVar3 >> 5 != 0) {
          puVar5 = auStack_128;
          while( true ) {
            if (cVar4 == '\0') {
              return;
            }
            puVar1 = (undefined8 *)FUN_0c3c1f1c();
            uVar7 = FUN_0ca9d35c(puVar5[2]);
            *puVar1 = uVar7;
            uVar7 = FUN_0ca9d35c(puVar5[3]);
            puVar1[1] = uVar7;
            uVar7 = FUN_0ca9d35c(puVar5[4]);
            puVar1[2] = uVar7;
            uVar7 = FUN_0ca9d3a0(*puVar5,puVar5[1]);
            puVar1[3] = uVar7;
            iVar2 = FUN_0c3a0bd0(*(undefined4 *)(param_1 + 0x7c),*(undefined4 *)(param_1 + 0x84),
                                 puVar1);
            if (iVar2 == 0) {
              FUN_0c3c2048(3,0x2cc11118,0x2cc11100,0xb0);
            }
            uVar6 = uVar6 + 1;
            FUN_0c3a067c(puVar1);
            puVar5 = puVar5 + 8;
            if (uVar3 >> 5 == uVar6) break;
            cVar4 = *(char *)(param_1 + 0x90);
          }
          cVar4 = *(char *)(param_1 + 0x90);
        }
        if (cVar4 == '\0') {
          return;
        }
      }
    }
  }
  else {
    uVar6 = 0;
    while (cVar4 != '\0') {
      puVar1 = (undefined8 *)FUN_0c3c1f1c();
      uVar7 = FUN_0ca9d35c(param_3[2]);
      *puVar1 = uVar7;
      uVar7 = FUN_0ca9d35c(param_3[3]);
      puVar1[1] = uVar7;
      uVar7 = FUN_0ca9d35c(param_3[4]);
      puVar1[2] = uVar7;
      uVar7 = FUN_0ca9d3a0(*param_3,param_3[1]);
      puVar1[3] = uVar7;
      iVar2 = FUN_0c3a0bd0(*(undefined4 *)(param_1 + 0x7c),*(undefined4 *)(param_1 + 0x84),puVar1);
      if (iVar2 == 0) {
        FUN_0c3c2048(3,0x2cc11118,0x2cc11100,0xb0);
      }
      uVar6 = uVar6 + 1;
      FUN_0c3a067c(puVar1);
      param_3 = param_3 + 8;
      if (param_4 >> 5 == uVar6) {
        cVar4 = *(char *)(param_1 + 0x90);
        goto LAB_0c3c305a;
      }
      cVar4 = *(char *)(param_1 + 0x90);
    }
  }
  return;
}


