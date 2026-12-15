// FUN_0c4ddaa4 @ 0xc4ddaa4  (thumb)

undefined8 FUN_0c4ddaa4(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  code *pcVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  int iStack_2c;
  int iStack_28;
  uint uStack_24;
  undefined1 uStack_20;
  undefined2 uStack_1f;
  undefined1 uStack_1d;
  uint uStack_1c;
  
  iVar1 = FUN_0c4c0eac(*param_1);
  pcVar3 = *(code **)(**(int **)(iVar1 + 0x8c) + 0x28);
  if (pcVar3 != (code *)0xc4dd431) {
    (*pcVar3)(*(int **)(iVar1 + 0x8c),*param_1);
  }
  uStack_1d = uRam2cc21922;
  uStack_24._1_3_ = (undefined3)uRam2cc2191c;
  uStack_24 = CONCAT31(uStack_24._1_3_,0xe);
  uStack_20 = (undefined1)((uint)uRam2cc2191c >> 0x18);
  iStack_2c = 0;
  uStack_1c = uStack_1c & 0xffffff00;
  uStack_1f = uRam2cc21920;
  iVar2 = FUN_0c3922f0(*(undefined4 *)(iVar1 + 0xfc),&uStack_24,&iStack_2c);
  if ((int)(uStack_24 << 0x1f) < 0) {
    FUN_0c9c1eac(uStack_1c,uStack_24 & 0xfffffffe);
  }
  if (iVar2 == 0) {
    uStack_24._1_3_ = (undefined3)uRam2cc21924;
    uStack_24 = CONCAT31(uStack_24._1_3_,0xc);
    uStack_20 = (undefined1)((uint)uRam2cc21924 >> 0x18);
    uStack_1f = uRam2cc21928;
    uStack_1d = 0;
    iVar2 = FUN_0c3922f0(*(undefined4 *)(iVar1 + 0xfc),&uStack_24,&iStack_2c,1);
    if ((int)(uStack_24 << 0x1f) < 0) {
      FUN_0c9c1eac(uStack_1c,uStack_24 & 0xfffffffe);
    }
    if (iVar2 != 0) {
      *(undefined1 *)(iStack_2c + iStack_28) = 0;
      uVar5 = FUN_0c4c0ecc(*param_1,iStack_2c,iStack_28,0x2cc21924,0x21);
      iVar2 = FUN_0c4c0edc();
      if (iVar2 == 0) goto LAB_0c4ddb0c;
      FUN_0ca4ef40(3,0,0x2cc2193c,0x2cc2192c,0x177);
      FUN_0c4c1d40(*param_1);
      FUN_0c4c1044(*param_1,extraout_r1_00,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
    }
    uVar5 = 0x300000000;
  }
  else {
    uVar5 = FUN_0c4c16d4(*param_1,iStack_2c,iStack_28,1);
  }
LAB_0c4ddb0c:
  uVar4 = (undefined4)((ulonglong)uVar5 >> 0x20);
  iVar2 = FUN_0c4c0ef4((int)uVar5,uVar4);
  if (iVar2 == 0) {
    uVar5 = (**(code **)(**(int **)(iVar1 + 0x8c) + 0x10))
                      (*(int **)(iVar1 + 0x8c),*param_1,(int)uVar5,uVar4);
  }
  uVar4 = (undefined4)((ulonglong)uVar5 >> 0x20);
  iVar1 = FUN_0c4c0edc((int)uVar5,uVar4);
  if (iVar1 != 0) {
    FUN_0c4c1d40(*param_1);
    FUN_0c4c1044(*param_1,extraout_r1,(int)uVar5,uVar4);
    uVar5 = 0x300000000;
  }
  if (iStack_2c != 0) {
    FUN_0c9c1eb8();
  }
  return uVar5;
}


