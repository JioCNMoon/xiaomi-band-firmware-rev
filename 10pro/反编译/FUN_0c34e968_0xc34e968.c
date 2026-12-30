// FUN_0c34e968 @ 0xc34e968  (thumb)

void FUN_0c34e968(undefined4 param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  byte bStack_28;
  byte bStack_27;
  byte bStack_26;
  byte bStack_25;
  undefined2 uStack_24;
  undefined1 uStack_22;
  
  uStack_24 = 0;
  uStack_22 = 0;
  (*pcRam20107114)(0);
  uStack_22 = (undefined1)param_1;
  uStack_24 = CONCAT11((char)((uint)param_1 >> 8),0xf0);
  (*pcRam2010711c)(&uStack_24,3);
  if (pcRam20107120 == (code *)0x0) {
    sVar3 = 4;
    do {
      bStack_28 = 0;
      do {
        bStack_28 = bStack_28 + 1;
      } while (bStack_28 < 9);
      sVar3 = sVar3 + -1;
    } while (sVar3 != 0);
  }
  else {
    (*pcRam20107120)(4);
  }
  (*pcRam20107114)(1);
  if (pcRam20107120 == (code *)0x0) {
    sVar3 = 3;
    do {
      bStack_27 = 0;
      do {
        bStack_27 = bStack_27 + 1;
      } while (bStack_27 < 9);
      sVar3 = sVar3 + -1;
    } while (sVar3 != 0);
  }
  else {
    (*pcRam20107120)(3);
  }
  (*pcRam20107114)(0);
  uStack_24 = CONCAT11(uStack_24._1_1_,0xf1);
  (*pcRam2010711c)(&uStack_24,1);
  uVar5 = param_3 << 1 & 0xffff;
  (*pcRam20107118)(param_2,uVar5);
  if (uVar5 != 0) {
    iVar4 = param_2 + 1;
    iVar2 = param_2 + (param_3 << 1 & 0xfffeU);
    do {
      uVar1 = *(undefined1 *)(param_2 + 1);
      *(undefined1 *)(param_2 + 1) = *(undefined1 *)(iVar4 + -1);
      param_2 = param_2 + 2;
      *(undefined1 *)(iVar4 + -1) = uVar1;
      iVar4 = iVar4 + 2;
    } while (iVar2 != param_2);
  }
  if (pcRam20107120 == (code *)0x0) {
    sVar3 = 4;
    do {
      bStack_26 = 0;
      do {
        bStack_26 = bStack_26 + 1;
      } while (bStack_26 < 9);
      sVar3 = sVar3 + -1;
    } while (sVar3 != 0);
  }
  else {
    (*pcRam20107120)(4);
  }
  (*pcRam20107114)(1);
  if (pcRam20107120 != (code *)0x0) {
    (*pcRam20107120)(3);
    return;
  }
  sVar3 = 3;
  do {
    bStack_25 = 0;
    do {
      bStack_25 = bStack_25 + 1;
    } while (bStack_25 < 9);
    sVar3 = sVar3 + -1;
  } while (sVar3 != 0);
  return;
}


