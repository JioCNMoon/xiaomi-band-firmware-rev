// FUN_0c57a4f6 @ 0xc57a4f6  (thumb)

void FUN_0c57a4f6(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  *(undefined4 *)(param_3 + 2) = param_4;
  FUN_0c56872c(param_3,0xa1);
  FUN_0c981584(0xc0004,0);
  iVar3 = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  if ((iRam2011d554 == 0) || (iRam2011d550 == 0)) {
    uStack_18 = 0;
  }
  else {
    iVar4 = iRam2011d554;
    do {
      piVar1 = (int *)(iVar4 + 4);
      iVar4 = iVar4 + 0x4a8;
      iVar3 = iVar3 + *piVar1;
    } while (iVar4 != iRam2011d550 * 0x4a8 + iRam2011d554);
    uVar5 = FUN_0c67ddfc(((float)(longlong)(iVar3 % 0xe10) * 10.0) / 3600.0);
    uVar5 = _fusion_async_cb((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0x9999999a,0x3fb99999);
    uVar6 = FUN_0c67ddd8(iVar3 / 0xe10);
    fusion_center_subscribe_all
              ((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar6,(int)((ulonglong)uVar6 >> 0x20)
              );
    uStack_18 = FUN_0c67e49c();
  }
  uVar2 = NEGATIVE_INFINITY();
  uStack_14 = CONCAT22(uStack_14._2_2_,uVar2);
  FUN_0c981584(0x37,&uStack_18,1);
  return;
}


