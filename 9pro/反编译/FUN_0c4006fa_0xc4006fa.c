//  @ 0xc4006fa  (thumb)

void FUN_0c4006fa(undefined8 *param_1,undefined4 param_2,undefined8 *param_3,uint param_4)

{
  float fVar1;
  int iVar2;
  float fVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  float fVar8;
  undefined8 uVar9;
  
  uVar9 = *param_1;
  if (1 < param_4) {
    if (param_4 == 2) {
      uVar9 = func_0x0c485d6c(*(undefined4 *)param_1,*(undefined4 *)((int)param_1 + 4),
                              *(undefined4 *)(param_1 + 1),*(undefined4 *)((int)param_1 + 0xc));
      uVar9 = func_0x0c4860d8((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x3fe00000);
    }
    else {
      fVar1 = (float)func_0x0c4866c8();
      fVar8 = 0.0;
      puVar4 = param_1;
      fVar3 = fVar1;
      do {
        puVar5 = puVar4 + 1;
        uVar6 = *(undefined4 *)puVar4;
        uVar7 = *(undefined4 *)((int)puVar4 + 4);
        uVar9 = func_0x0c486028(fVar8);
        func_0x0c485d6c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),uVar6,uVar7);
        fVar8 = (float)func_0x0c4866c8();
        uVar9 = func_0x0c486028(fVar3);
        iVar2 = func_0x0c4865f8(uVar6,uVar7,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
        if (iVar2 != 0) {
          fVar3 = (float)func_0x0c4866c8(uVar6,uVar7);
        }
        uVar9 = func_0x0c486028(fVar1);
        iVar2 = func_0x0c4865bc(uVar6,uVar7,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
        if (iVar2 != 0) {
          fVar1 = (float)func_0x0c4866c8(uVar6,uVar7);
        }
        puVar4 = puVar5;
      } while (param_1 + 3 != puVar5);
      uVar9 = func_0x0c486028((fVar8 - fVar3) - fVar1);
    }
  }
  *param_3 = uVar9;
  return;
}


