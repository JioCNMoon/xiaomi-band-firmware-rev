//  @ 0xc43e864  (thumb)

undefined8 FUN_0c43e864(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  fVar5 = fRam200d7364;
  if (param_2 < 0x3c) {
    fVar6 = 0.0;
    iVar3 = 0;
    piVar2 = (int *)0x200d7148;
    do {
      piVar2 = piVar2 + -1;
      uVar7 = func_0x0c486028((float)(longlong)*piVar2 - fVar5);
      uVar1 = (undefined4)((ulonglong)uVar7 >> 0x20);
      uVar7 = func_0x0c4860d8((int)uVar7,uVar1,(int)uVar7,uVar1);
      uVar8 = func_0x0c486028(fVar6);
      func_0x0c485d6c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar8,
                      (int)((ulonglong)uVar8 >> 0x20));
      fVar6 = (float)func_0x0c4866c8();
      iVar3 = iVar3 + 1;
    } while (iVar3 <= param_2);
    fVar5 = (float)(longlong)(param_2 + 1);
  }
  else {
    iVar3 = 0x3b;
    fVar6 = 0.0;
    do {
      uVar7 = func_0x0c486028((float)(longlong)*(int *)(iVar3 * 4 + 0x200d7058) - fVar5);
      uVar1 = (undefined4)((ulonglong)uVar7 >> 0x20);
      uVar7 = func_0x0c4860d8((int)uVar7,uVar1,(int)uVar7,uVar1);
      uVar8 = func_0x0c486028(fVar6);
      func_0x0c485d6c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar8,
                      (int)((ulonglong)uVar8 >> 0x20));
      fVar6 = (float)func_0x0c4866c8();
      bVar4 = iVar3 != 0;
      iVar3 = iVar3 + -1;
    } while (bVar4);
    fVar5 = 60.0;
  }
  uVar1 = func_0x0c486028(fVar6 / fVar5);
  uVar7 = func_0x0c489214(uVar1);
  return uVar7;
}


