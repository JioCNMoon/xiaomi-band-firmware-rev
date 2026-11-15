// reminder_start @ 0xc3fc1c0  (thumb)

void reminder_start(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar6;
  undefined8 *puVar7;
  undefined4 in_cr2;
  undefined8 uVar8;
  undefined4 *puVar5;
  
  coprocessor_load(0xc,in_cr2,param_1 + -0x1d4);
  if (param_1 != 0) {
    if (param_2 == 4) {
      uVar1 = 4;
      puVar4 = (undefined4 *)(param_1 + 0x388);
      puVar7 = (undefined8 *)(param_1 + 0x468);
      do {
        puVar5 = puVar4 + 2;
        uVar8 = FUN_0c3fc114(param_1 + 0xb38,uVar1,*puVar4,puVar4[1],param_4);
        uVar1 = (undefined4)((ulonglong)uVar8 >> 0x20);
        *puVar7 = uVar8;
        puVar4 = puVar5;
        puVar7 = puVar7 + 4;
      } while (puVar5 != (undefined4 *)(param_1 + 0x450));
    }
    else {
      iVar6 = param_2 + -1;
      iVar2 = param_2 * 8;
      iVar3 = param_1 + param_2 * 8;
      puVar7 = (undefined8 *)(iVar2 + 0x448 + param_1);
      do {
        uVar8 = FUN_0c3fc114(iVar6 * 0x38 + param_1 + 0xa90,param_2,*(undefined4 *)(iVar3 + 0x10),
                             *(undefined4 *)(iVar3 + 0x14),param_4);
        param_2 = (int)((ulonglong)uVar8 >> 0x20);
        iVar3 = iVar3 + 0x20;
        *puVar7 = uVar8;
        puVar7 = puVar7 + 4;
      } while (iVar3 != param_1 + 800 + iVar2);
    }
  }
  return;
}


