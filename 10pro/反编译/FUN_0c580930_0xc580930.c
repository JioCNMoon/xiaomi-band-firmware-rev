// FUN_0c580930 @ 0xc580930  (thumb)

void FUN_0c580930(undefined4 param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r7;
  undefined4 uVar6;
  int unaff_r11;
  
  for (; FUN_0c409234(param_1), unaff_r4 != 5; unaff_r4 = unaff_r4 + 1) {
    while( true ) {
      uVar2 = **(undefined4 **)(unaff_r7 + 4);
      uVar6 = *(undefined4 *)(*unaff_r5 + unaff_r4 * 4 + 4);
      *(undefined4 **)(unaff_r7 + 4) = *(undefined4 **)(unaff_r7 + 4) + 1;
      uVar2 = FUN_0c125c38(uVar2);
      FUN_0c408904(uVar6,0,uVar2);
      puVar4 = (undefined4 *)*unaff_r5;
      if (unaff_r4 != 0) break;
      func_0x0c4c8ef0(puVar4[1],*puVar4,0xe,0);
      unaff_r4 = 1;
      FUN_0c409234(*(undefined4 *)(*unaff_r5 + 4));
    }
    func_0x0c4c8ef0(puVar4[unaff_r4 + 1],puVar4[unaff_r4],0xe,0);
    param_1 = *(undefined4 *)(*unaff_r5 + unaff_r4 * 4 + 4);
  }
  iVar5 = *unaff_r5;
  iVar3 = *(int *)(iVar5 + 0x18);
  if (iVar3 != 0) {
    bVar1 = bRam2011d639;
    if (unaff_r11 == 0) {
      bVar1 = bRam2011d638;
    }
    if (bVar1 == 0) {
      func_0x0c4c91b0(iVar3,2);
      FUN_0c9884ec(*(undefined4 *)(*unaff_r5 + 0x18),0x2cbdf000);
      iVar5 = *unaff_r5;
    }
    else {
      func_0x0c4c8960(iVar3,2);
      FUN_0c9884ec(*(undefined4 *)(*unaff_r5 + 0x18),0x2cbdefdc);
      iVar5 = *unaff_r5;
    }
  }
  if (unaff_r11 == 0) {
    if (bRam2011d638 != 0) {
      isArray(*(undefined4 *)(iVar5 + (uint)bRam2011d638 * 4),1);
      FUN_0c409234(*(undefined4 *)(*unaff_r5 + (uint)bRam2011d638 * 4));
      iVar5 = *unaff_r5;
    }
  }
  else if (bRam2011d639 != 0) {
    isArray(*(undefined4 *)(iVar5 + (uint)bRam2011d639 * 4),1);
    FUN_0c409234(*(undefined4 *)(*unaff_r5 + (uint)bRam2011d639 * 4));
    iVar5 = *unaff_r5;
  }
  func_0x0c4c8ef0(*(undefined4 *)(iVar5 + 0x18),*(undefined4 *)(iVar5 + 0x14),0xe,0);
  func_0x0c4c9420(uRam2011d624,0);
  return;
}


