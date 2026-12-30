// FUN_0c5c99a8 @ 0xc5c99a8  (thumb)

void FUN_0c5c99a8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 auStack_128 [65];
  
  FUN_0c130d20(7,0x2cbf2b0c);
  func_0x0c4c8960(uRam2012043c,0x10);
  iVar1 = func_0x0c4c81d8(uRam2012043c);
  uVar2 = func_0x0c4c81e0(uRam2012043c,0);
  func_0x0c4c8500(uVar2,0x18,0);
  func_0x0c4c8628(uVar2,0x144,0x200007d1);
  func_0x0c4c8cb8(uVar2,0xffffff,0);
  func_0x0c4c83f8(uVar2,0x19,0);
  func_0x0c4c89c0(uVar2,0);
  func_0x0c4c7c60(uVar2,0);
  func_0x0c4c80a0(uVar2,0);
  func_0x0c4c93c0(uVar2,0);
  func_0x0c4c93c0(uVar2,0x14,0);
  func_0x0c4c8240(uVar2,0);
  func_0x0c4c8770(uVar2,0);
  uVar3 = func_0x0c4c86e0(uRam2012043c,iVar1 + -2);
  func_0x0c4c8ef0(uVar2,uVar3,0xe,0,0x14);
  piVar8 = *(int **)(param_1 + 4);
  if (*piVar8 != 0) {
    FUN_0c130d20(7,0x2cbf1fd0);
    uVar3 = func_0x0c4c8f30(uVar2);
    CheckRegActual(uVar3,0);
    func_0x0c4c8a70(uVar3,0xffffff,0);
    func_0x0c4c8da0(uVar3,0xff,0);
    func_0x0c4c8bf8(uVar3,0);
    func_0x0c4c8420(uVar3,0x130);
    func_0x0c4c8830(uVar3,2,0);
    func_0x0c4c9188(uVar3,2,0,0x10);
    func_0x0c4c9490(uVar3,**(undefined4 **)(param_1 + 4));
    piVar8 = *(int **)(param_1 + 4);
  }
  if (((char *)piVar8[1] != (char *)0x0) && (*(char *)piVar8[1] != '\0')) {
    FUN_0c130d20(7,0x2cbf1ff4);
    iVar1 = func_0x0c4c81d8(uVar2);
    uVar3 = func_0x0c4c81e0(uVar2,0);
    func_0x0c4c8500(uVar3,0x28,0);
    func_0x0c4c8cb8(uVar3,0xffffff,0);
    func_0x0c4c80a0(uVar3,4,0);
    func_0x0c4c93c0(uVar3,4,0);
    func_0x0c4c89c0(uVar3,0xc,0);
    func_0x0c4c7c60(uVar3,0xc,0);
    func_0x0c4c83f8(uVar3,0x19,0);
    func_0x0c4c8770(uVar3,0);
    uVar4 = func_0x0c4c8f30(uVar3);
    EsdTriggerSrc(uVar4,0);
    func_0x0c4c8a70(uVar4,0xffffff,0);
    func_0x0c4c8bf8(uVar4,0);
    func_0x0c4c8830(uVar4,2,0);
    func_0x0c4c8980(auStack_128,0,0x100);
    uStack_13c = 0;
    uStack_138 = 0;
    uStack_134 = 0;
    uStack_130 = 0;
    uStack_12c = 0;
    xcE(*(undefined4 *)(*(int *)(param_1 + 4) + 4),0x2cbf1fe8,&uStack_13c,auStack_128);
    func_0x0c4c9490(uVar4,auStack_128);
    uVar5 = func_0x0c4c9448(uVar4,0,0x5a);
    uVar6 = func_0x0c4c85b0(auStack_128);
    iVar7 = func_0x0c4c8c18(auStack_128,uVar6,uVar5,0);
    func_0x0c4c8628(uVar4,iVar7 + 10,0x200007d1);
    func_0x0c4c9188(uVar4,9,0,0);
    func_0x0c4c8628(uVar3,iVar7 + 10,0x200007d1);
    uVar4 = func_0x0c4c86e0(uVar2,iVar1 + -1);
    func_0x0c4c8ef0(uVar3,uVar4,0xe,0,10);
    uVar4 = func_0x0c4c81e0(uVar2,0);
    Checkbox();
    func_0x0c4c8628(uVar4,0x130,1);
    func_0x0c4c8cb8(uVar4,0xffffff,0);
    func_0x0c4c83f8(uVar4,0x19,0);
    func_0x0c4c8ef0(uVar4,uVar3,0xe,0,0x14);
    piVar8 = *(int **)(param_1 + 4);
  }
  if (piVar8[4] != 0) {
    iVar1 = func_0x0c4c81d8(uVar2);
    uVar3 = func_0x0c4c8f30(uVar2);
    CheckRegActual(uVar3,0);
    auStack_128[0] = CONCAT13(auStack_128[0]._3_1_,0xffffff);
    func_0x0c4c8a70(uVar3,auStack_128[0],0);
    func_0x0c4c8da0(uVar3,0xff,0);
    func_0x0c4c8bf8(uVar3,0);
    func_0x0c4c8420(uVar3,0x130);
    func_0x0c4c8830(uVar3,2,0);
    func_0x0c4c9490(uVar3,*(undefined4 *)(*(int *)(param_1 + 4) + 0x10));
    uVar4 = func_0x0c4c86e0(uVar2,iVar1 + -1);
    func_0x0c4c8ef0(uVar3,uVar4,0xe,0,0x19);
    FUN_0c5cc444(uVar3);
    func_0x0c4c8960(uVar3,1);
    FUN_0c130d20(6,0x2cbf2b2c);
    FUN_0c130d20(7,0x2cbf2188,*(undefined4 *)(*(int *)(param_1 + 4) + 0x10));
    uVar3 = FUN_0c5c4ec0(uRam2012043c,uVar2);
    func_0x0c4c9550(uVar3,0);
  }
  func_0x0c4c9550(uVar2,0);
  return;
}


