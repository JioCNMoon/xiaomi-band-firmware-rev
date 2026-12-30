// FUN_0c2348e4 @ 0xc2348e4  (thumb)

undefined4 FUN_0c2348e4(int param_1,undefined4 *param_2)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  ulonglong uVar8;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar6 = *(int *)(param_1 + 0x928);
  puVar7 = *(undefined4 **)(param_1 + 0x92c);
  if (iVar6 != 0) {
    *param_2 = *(undefined4 *)(iVar6 + 0x24);
    *(int *)(iVar6 + 0x20) = param_1;
    return 1;
  }
  wxpay_bind_success(&uStack_28);
  uVar8 = FUN_0c261590(uStack_28,uStack_24,uStack_20,uStack_1c,*puVar7,puVar7[1],puVar7[2],puVar7[3]
                      );
  uVar3 = (uint)(uVar8 >> 0x20);
  uVar2 = (uint)uVar8;
  iVar6 = 0;
  if ((int)uVar3 < (int)(uint)(uVar2 < 3)) {
    uVar4 = 0;
  }
  else if ((int)uVar3 < (int)(uint)(uVar2 < 0x33)) {
    uVar5 = ((int)(uVar8 & 0xfffffff3fffffff) +
             (uVar2 >> 0x1e | (int)((uVar8 & 0xfffffff3fffffff) >> 0x20) << 2) + (uVar3 >> 0x1c)) -
            ((int)uVar3 >> 0x1f);
    uVar5 = (uVar5 - (((uint)((ulonglong)uVar5 * 0xaaaaaaab >> 0x20) & 0xfffffffe) + uVar5 / 3)) +
            ((int)uVar3 >> 0x1f & 0xfffffffeU);
    lVar1 = (ulonglong)(uVar2 - uVar5) * 0xaaaaaaab;
    uVar4 = (undefined4)lVar1;
    iVar6 = ((uVar3 - ((int)uVar5 >> 0x1f)) - (uint)(uVar2 < uVar5)) * -0x55555555 +
            (uVar2 - uVar5) * -0x55555556 + (int)((ulonglong)lVar1 >> 0x20);
  }
  else if ((int)uVar3 < (int)(uint)(uVar2 < 0xfb)) {
    uVar4 = 0x32;
  }
  else {
    uVar4 = 200;
  }
  FUN_0c256d08(param_1,1,uVar4,iVar6,1);
  return 0;
}


