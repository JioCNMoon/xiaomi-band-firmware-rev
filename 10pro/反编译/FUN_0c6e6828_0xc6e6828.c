// FUN_0c6e6828 @ 0xc6e6828  (thumb)

undefined4 FUN_0c6e6828(void)

{
  undefined4 uVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  float extraout_s0;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  uVar7 = FUN_0c6e6718();
  iVar2 = (int)((ulonglong)uVar7 >> 0x20);
  pfVar3 = (float *)uVar7;
  fVar6 = 0.0;
  for (iVar4 = 0; iVar4 < iVar2; iVar4 = iVar4 + 1) {
    fVar5 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    uVar7 = FUN_0c67ddfc(fVar5 - extraout_s0);
    uVar1 = (undefined4)((ulonglong)uVar7 >> 0x20);
    uVar7 = _fusion_async_cb((int)uVar7,uVar1,(int)uVar7,uVar1);
    uVar8 = FUN_0c67ddfc(fVar6);
    fusion_center_subscribe_all
              ((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar8,(int)((ulonglong)uVar8 >> 0x20)
              );
    fVar6 = (float)FUN_0c67e49c();
  }
  uVar1 = FUN_0c67ddfc(fVar6 / (float)(longlong)iVar2);
  uVar7 = FUN_0c681464(uVar1);
  uVar1 = FUN_0c67e49c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
  return uVar1;
}


