// FUN_0c8ca4a4 @ 0xc8ca4a4  (thumb)

undefined4 FUN_0c8ca4a4(int *param_1,undefined4 param_2,undefined1 *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  uint uVar5;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  uint uStack_a8;
  int iStack_a4;
  undefined1 auStack_a0 [128];
  
  uStack_b0 = func_0x0ca00c08(auStack_a0,0,0x80);
  pcVar4 = *(code **)(*param_1 + 0x68);
  if (pcVar4 == (code *)&UNK_0c989925) {
    pcVar4 = *(code **)(*param_1 + 0x6c);
    uVar1 = func_0x0ca00c88(param_2);
    if (uVar1 < 0xb) {
      uStack_ac = CONCAT31(uStack_ac._1_3_,(char)(uVar1 << 1));
      iVar3 = (int)&uStack_ac + 1;
      if (uVar1 != 0) goto LAB_0c8ca596;
    }
    else {
      uVar5 = uVar1 + 0x10 & 0xfffffff0;
      iVar3 = FUN_0c689664(uVar5);
      uStack_ac = uVar5 | 1;
      uStack_a8 = uVar1;
      iStack_a4 = iVar3;
LAB_0c8ca596:
      iVar3 = func_0x0ca01220(iVar3,param_2,uVar1);
    }
    *(undefined1 *)(iVar3 + uVar1) = 0;
    uVar2 = FUN_0c86b680(&uStack_ac);
    if (pcVar4 == (code *)&UNK_0c9883e9) {
      iVar3 = FUN_0c8c7a08(param_1,0x2013d408,uVar2,&uStack_b0);
    }
    else {
      iVar3 = (*pcVar4)(param_1,uVar2,&uStack_b0);
    }
    if ((int)(uStack_ac << 0x1f) < 0) {
      FUN_0c688864(iStack_a4,uStack_ac & 0xfffffffe);
    }
  }
  else {
    iVar3 = (*pcVar4)(param_1,param_2,&uStack_b0);
  }
  if (iVar3 != 0) {
    return 4;
  }
  *param_3 = 1;
  *(undefined4 *)(param_3 + 8) = 0;
  *(undefined4 *)(param_3 + 0xc) = 0;
  uVar1 = func_0x0ca00c88(param_2);
  if (uVar1 < 0xb) {
    uStack_ac = CONCAT31(uStack_ac._1_3_,(char)(uVar1 << 1));
    iVar3 = (int)&uStack_ac + 1;
    if (uVar1 == 0) goto LAB_0c8ca54e;
  }
  else {
    uVar5 = uVar1 + 0x10 & 0xfffffff0;
    iVar3 = FUN_0c689664(uVar5);
    uStack_ac = uVar5 | 1;
    uStack_a8 = uVar1;
    iStack_a4 = iVar3;
  }
  iVar3 = func_0x0ca01220(iVar3,param_2,uVar1);
LAB_0c8ca54e:
  *(undefined1 *)(iVar3 + uVar1) = 0;
  uVar2 = FUN_0c86b680(&uStack_ac);
  FUN_0c971994(uVar2,&uStack_b0,param_3);
  if (-1 < (int)(uStack_ac << 0x1f)) {
    return 0;
  }
  FUN_0c688864(iStack_a4,uStack_ac & 0xfffffffe);
  return 0;
}


