// FUN_0c51aed8 @ 0xc51aed8  (thumb)

undefined4
FUN_0c51aed8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined1 param_6)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  uint uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 uStack_34;
  int iStack_2c;
  
  uVar7 = FUN_0c4c0fec(param_3,param_4);
  if ((int)uVar7 == 0) goto LAB_0c51aef6;
  uVar7 = FUN_0c4c204c(param_1,(int)((ulonglong)uVar7 >> 0x20),param_3,param_4,0x2cc242d4);
  uVar4 = (undefined4)((ulonglong)uVar7 >> 0x20);
  uVar8 = FUN_0c4c0f24();
  uVar5 = (undefined4)((ulonglong)uVar8 >> 0x20);
  if ((int)uVar8 != 0) {
    uVar8 = FUN_0c4c1968(param_1,uVar5,(int)uVar7,uVar4);
    uVar5 = (undefined4)((ulonglong)uVar8 >> 0x20);
    iVar1 = (int)uVar8;
    if (iVar1 != 0) {
      uVar2 = func_0x0c5975d8();
      if (uVar2 < 0xb) {
        uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar2 << 1));
        iVar3 = (int)&uStack_34 + 1;
        if (uVar2 != 0) goto LAB_0c51afd6;
      }
      else {
        uVar6 = uVar2 + 0x10 & 0xfffffff0;
        iVar3 = FUN_0c9c1e5c(uVar6);
        uStack_34 = uVar6 | 1;
        iStack_2c = iVar3;
LAB_0c51afd6:
        iVar3 = func_0x0c595c58(iVar3,iVar1);
      }
      *(undefined1 *)(iVar3 + uVar2) = 0;
      if ((int)(uStack_34 << 0x1f) < 0) {
        FUN_0c9c1eac(iStack_2c,uStack_34 & 0xfffffffe);
      }
      FUN_0c4c19e0(param_1,iVar1);
      uVar5 = extraout_r1;
    }
  }
  FUN_0c4c1044(param_1,uVar5,(int)uVar7,uVar4);
LAB_0c51aef6:
  iVar1 = FUN_0c4c0fec(param_3,param_4);
  if (iVar1 != 0) {
    uVar7 = FUN_0c4c204c(param_1,0x2cccf334,param_3,param_4,0x2cccf334);
    uVar5 = (undefined4)((ulonglong)uVar7 >> 0x20);
    uVar8 = FUN_0c51ad64(param_1,param_2,(int)uVar7,uVar5,param_5,param_6);
    FUN_0c4c1044(param_1,(int)((ulonglong)uVar8 >> 0x20),(int)uVar7,uVar5);
    return (int)uVar8;
  }
  FUN_0ca4ef40(3,0,0x2cc286c0,0x2cc286b0,0x156);
  return 0;
}


