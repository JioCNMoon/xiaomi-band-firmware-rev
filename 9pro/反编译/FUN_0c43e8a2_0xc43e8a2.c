//  @ 0xc43e8a2  (thumb)

undefined8 FUN_0c43e8a2(float param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  undefined4 unaff_r8;
  undefined8 uVar2;
  undefined8 unaff_d8;
  float fVar3;
  undefined8 uVar4;
  
  uVar2 = CONCAT44(param_2,unaff_r8);
  while( true ) {
    uVar4 = func_0x0c486028(param_1);
    func_0x0c485d6c((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),(int)uVar4,
                    (int)((ulonglong)uVar4 >> 0x20));
    param_1 = (float)func_0x0c4866c8();
    unaff_r6 = unaff_r6 + 1;
    fVar3 = (float)((ulonglong)unaff_d8 >> 0x20);
    unaff_d8 = CONCAT44(fVar3,param_1);
    if (unaff_r4 < unaff_r6) break;
    unaff_r5 = unaff_r5 + -1;
    uVar2 = func_0x0c486028((float)(longlong)*unaff_r5 - fVar3);
    uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20);
    uVar2 = func_0x0c4860d8((int)uVar2,uVar1,(int)uVar2,uVar1);
  }
  uVar1 = func_0x0c486028(param_1 / (float)(longlong)(unaff_r4 + 1));
  uVar2 = func_0x0c489214(uVar1);
  return uVar2;
}


