// FUN_0c4f1e0c @ 0xc4f1e0c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4f1e0c(undefined4 param_1,short *param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uStack_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [44];
  undefined1 auStack_54 [24];
  undefined4 uStack_3c;
  undefined4 uStack_34;
  
  iVar5 = *(int *)(param_2 + 2);
  uStack_88 = FUN_0c131664(0);
  func_0x0c4c8980(auStack_80,0,0x2c);
  pcVar1 = (code *)FUN_0c5f9d1c();
  (*pcVar1)(&uStack_88,auStack_80);
  func_0x0c4c83f0(param_1,&UNK_0c5b1c65,8,param_2);
  func_0x0c4c84c8(param_1,0);
  uVar2 = func_0x0c4c8d58(param_1,0);
  uVar3 = func_0x0c4c8f30(param_1);
  FUN_0c3ff898(uVar3,0x2010d06c,0x99,0);
  func_0x0c4c9188(uVar3,2,0,0x185);
  if (iVar5 == 0) {
    func_0x0c4c7fa0(uVar2,0x2cbbd420);
    uVar4 = FUN_0c125c38(0x2cbbd454);
    func_0x0c4c9490(uVar3,uVar4);
  }
  else {
    func_0x0c4c7fa0(uVar2,0x2cbbd470);
    uVar4 = FUN_0c125c38(0x2cbbd4a4);
    func_0x0c4c9490(uVar3,uVar4);
  }
  func_0x0c4c8420(uVar3,0x130);
  func_0x0c4c8bf8(uVar3,3);
  func_0x0c4c8830(uVar3,2,0);
  func_0x0c4c9188(uVar2,2,0,0x2a);
  uVar2 = func_0x0c4c8f30(param_1);
  uVar3 = Keyboard(0x2010cf58);
  func_0x0c4c8e78(uVar2,uVar3,0);
  uStack_90 = CONCAT13(uStack_90._3_1_,0xff0000);
  uStack_90 = CONCAT22(uStack_90._2_2_,0xe61b);
  func_0x0c4c8a70(uVar2,uStack_90,0);
  uVar3 = FUN_0c125c38(0x2cbbd4bc);
  func_0x0c4c9490(uVar2,uVar3);
  func_0x0c4c8420(uVar2,0x130);
  func_0x0c4c8bf8(uVar2,3);
  func_0x0c4c8830(uVar2,2,0);
  func_0x0c4c9188(uVar2,2,0,0xd2);
  func_0x0c4c8420(uVar2,0x130);
  func_0x0c4c8bf8(uVar2,3);
  func_0x0c4c8830(uVar2,2,0);
  uVar3 = *(undefined4 *)(param_2 + 10);
  uVar2 = *(undefined4 *)(param_2 + 0xc);
  iVar5 = *(int *)(param_2 + 2);
  if (iVar5 == 0) {
    func_0x0c4c8980(auStack_54,0,0x2c);
    if (*param_2 == 1) {
      CURLOPT_PROXY(4,uVar2,auStack_54);
      uVar3 = 4;
    }
    else {
      CURLOPT_PROXY(5,uVar2,auStack_54);
      uVar3 = 5;
    }
    FUN_0c130d20(6,0x2cbbd4d0,0x2cb7aa24,_FUN_0c4f2108,*param_2,uVar3,0,uVar2,auStack_54,uStack_3c,
                 uStack_34);
    uVar2 = FUN_0c512580(param_1);
    func_0x0c4c8830(uVar2,2,0);
    uVar3 = FUN_0c5129a0(uVar2);
    FUN_0c3ff898(uVar3,0x2010cd78,0xff,0);
    uVar3 = FUN_0c5129bc(uVar2);
    FUN_0c3ff898(uVar3,0x2010cf58,0xff,0);
    iVar5 = Keyboard(0x2010d090);
    func_0x0c4c80e8(uVar3,*(undefined4 *)(iVar5 + 0xc));
    FUN_0c5128d0(uVar2,auStack_54,uStack_3c,0);
    func_0x0c4c8830(uVar2,2,0);
    func_0x0c4c8830(uVar3,1,0);
  }
  else {
    func_0x0c4c8980(auStack_54,0,0x2c);
    if (*param_2 == 1) {
      CURLOPT_PROXY(4,uVar3,auStack_54);
      uVar2 = 4;
    }
    else {
      CURLOPT_PROXY(5,uVar3,auStack_54);
      uVar2 = 5;
    }
    FUN_0c130d20(6,0x2cbbd4d0,0x2cb7aa24,_FUN_0c4f2108,*param_2,uVar2,iVar5,uVar3,auStack_54,
                 uStack_3c,uStack_34);
    uVar2 = func_0x0c4c8f30(param_1);
    FUN_0c3ff898(uVar2,0x2010cd78,0xff,0);
    func_0x0c4c8830(uVar2,2,0);
    func_0x0c4c9490(uVar2,auStack_54);
    func_0x0c4c8420(uVar2,0x172);
    func_0x0c4c9160(uVar2,0);
    func_0x0c4c8420(uVar2,0x130);
    func_0x0c4c8bf8(uVar2,3);
    func_0x0c4c8830(uVar2,2,0);
  }
  func_0x0c4c9188(uVar2,2,0,0x122);
  return;
}


