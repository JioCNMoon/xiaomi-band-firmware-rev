// FUN_0c3cb4d4 @ 0xc3cb4d4  (thumb)

void FUN_0c3cb4d4(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined4 uStack_24;
  undefined1 uStack_20;
  undefined1 uStack_1f;
  undefined1 uStack_1e;
  undefined1 uStack_1d;
  int iStack_1c;
  
  FUN_0c9c1db4(param_3 + 0x88);
  *(undefined4 *)(param_3 + 0x80) = 0;
  FUN_0c9c1dcc(param_3 + 0x88);
  if ((int)((uint)*(byte *)(param_3 + 0x50) << 0x1f) < 0) {
    iVar4 = *(int *)(param_3 + 0x58);
  }
  else {
    iVar4 = param_3 + 0x51;
  }
  FUN_0c532cc4(*(undefined4 *)(param_3 + 0x84),iVar4,param_3,0,1);
  if (param_1 != 0) {
    uStack_1e = 0;
    uStack_1f = uRam2cbf7348;
    uStack_24._1_3_ = (undefined3)uRam2cbf7344;
    uStack_24 = CONCAT31(uStack_24._1_3_,10);
    uStack_20 = (undefined1)((uint)uRam2cbf7344 >> 0x18);
    if (*(int *)(param_3 + 0x7c) == 0) {
      FUN_0c3cb418(3,0x2cc1315c,0x2cc1314c,0xf1);
    }
    else {
      iVar4 = FUN_0c532b94(*(int *)(param_3 + 0x7c),(int)&uStack_24 + 1);
      if (iVar4 != 0) {
        FUN_0c532c24(*(undefined4 *)(param_3 + 0x7c),*(undefined4 *)(param_3 + 0x68),
                     *(undefined4 *)(param_3 + 0x6c));
      }
    }
    if ((int)(uStack_24 << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_1c,uStack_24 & 0xfffffffe);
    }
    piVar3 = *(int **)(param_3 + 0x30);
    if (piVar3 != (int *)0x0) {
      uStack_24 = param_3;
      (**(code **)(*piVar3 + 0x18))(piVar3,&uStack_24);
    }
    FUN_0c3cb418(3,0x2cc13210,0x2cc13198,0xb4,param_1);
    return;
  }
  uVar1 = func_0x0c5975d8(param_2);
  if (uVar1 < 0xb) {
    uStack_24 = CONCAT31(uStack_24._1_3_,(char)(uVar1 << 1));
    iVar4 = (int)&uStack_24 + 1;
    if (uVar1 != 0) goto LAB_0c3cb654;
  }
  else {
    uVar5 = uVar1 + 0x10 & 0xfffffff0;
    iVar4 = FUN_0c9c1e5c(uVar5);
    uStack_24 = uVar5 | 1;
    uStack_20 = (undefined1)uVar1;
    uStack_1f = (undefined1)(uVar1 >> 8);
    uStack_1e = (undefined1)(uVar1 >> 0x10);
    uStack_1d = (undefined1)(uVar1 >> 0x18);
    iStack_1c = iVar4;
LAB_0c3cb654:
    iVar4 = func_0x0c595e30(iVar4,param_2,uVar1);
  }
  iVar2 = *(int *)(param_3 + 0x7c);
  *(undefined1 *)(iVar4 + uVar1) = 0;
  if (iVar2 == 0) {
    FUN_0c3cb418(3,0x2cc1315c,0x2cc1314c,0xf1);
  }
  else {
    if ((int)(uStack_24 << 0x1f) < 0) {
      if (CONCAT13(uStack_1d,CONCAT12(uStack_1e,CONCAT11(uStack_1f,uStack_20))) != 0) {
        iVar4 = FUN_0c532b94(iVar2,iStack_1c);
joined_r0x0c3cb5d4:
        if (iVar4 != 0) {
          FUN_0c532c24(*(undefined4 *)(param_3 + 0x7c),*(undefined4 *)(param_3 + 0x68),
                       *(undefined4 *)(param_3 + 0x6c));
          if ((int)(uStack_24 << 0x1f) < 0) {
            FUN_0c9c1eac(iStack_1c,uStack_24 & 0xfffffffe);
          }
          goto LAB_0c3cb5f8;
        }
        goto joined_r0x0c3cb69a;
      }
    }
    else if ((byte)uStack_24 >> 1 != 0) {
      iVar4 = FUN_0c532b94(iVar2,(int)&uStack_24 + 1);
      goto joined_r0x0c3cb5d4;
    }
    FUN_0c532b94(iVar2,0);
  }
joined_r0x0c3cb69a:
  if ((int)(uStack_24 << 0x1f) < 0) {
    FUN_0c9c1eac(iStack_1c,uStack_24 & 0xfffffffe);
  }
  piVar3 = *(int **)(param_3 + 0x30);
  if (piVar3 != (int *)0x0) {
    uStack_24 = param_3;
    (**(code **)(*piVar3 + 0x18))(piVar3,&uStack_24);
  }
  FUN_0c3cb444(1,0x2cc131ac,0x2cc13198,0xad,param_2);
LAB_0c3cb5f8:
  piVar3 = *(int **)(param_3 + 0x18);
  if (piVar3 != (int *)0x0) {
    uStack_24 = param_3;
    (**(code **)(*piVar3 + 0x18))(piVar3,&uStack_24);
  }
  FUN_0c3cb444(1,0x2cc131e0,0x2cc13198,0xb0,param_2);
  return;
}


