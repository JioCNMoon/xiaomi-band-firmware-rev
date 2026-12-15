// FUN_0c7cf8f4 @ 0xc7cf8f4  (thumb)

void FUN_0c7cf8f4(int param_1,undefined4 param_2)

{
  char cVar1;
  ushort uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_1c;
  
  iVar5 = *(int *)(param_1 + 0x30);
  if (iVar5 == 0) {
    uVar6 = FUN_0c89d658(param_2);
    *(undefined4 *)(param_1 + 0x30) = uVar6;
    func_0x0c5964c0(uVar6,0x144);
    uVar3 = *(undefined4 *)(param_1 + 0x30);
    uVar6 = FUN_0c909348(0x20119f5c);
    func_0x0c595d58(uVar3,uVar6,0);
    func_0x0c595b38(*(undefined4 *)(param_1 + 0x30),2,0);
    uStack_1c = CONCAT13(uStack_1c._3_1_,0x660000);
    uStack_1c = CONCAT22(uStack_1c._2_2_,0x6666);
    func_0x0c5966a0(*(undefined4 *)(param_1 + 0x30),uStack_1c,0);
    func_0x0c596ca0(*(undefined4 *)(param_1 + 0x30),3);
    func_0x0c597290(*(undefined4 *)(param_1 + 0x30),2,0,0x173);
    iVar5 = *(int *)(param_1 + 0x30);
  }
  uVar2 = *(ushort *)(param_1 + 0x68);
  uVar7 = (uint)*(ushort *)(param_1 + 0x6a);
  if (*(short *)(param_1 + 0x66) != 0) {
    func_0x0c5964b8(iVar5,1);
    uVar6 = *(undefined4 *)(param_1 + 0x30);
    if ((uVar7 == 0) || (uVar7 < uVar2)) {
      uVar3 = FUN_0ca41974(0x2cca08a0);
      func_0x0c5973b8(uVar6,0x2cc47d70,uVar3);
    }
    else {
      uVar3 = FUN_0ca41974(0x2cca08a0);
      uStack_28 = uVar7;
      func_0x0c5973b8(uVar6,0x2cca08b8,uVar3,(uint)uVar2);
    }
    iVar4 = *(int *)(param_1 + 0x30);
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_30 = 0;
    iStack_2c = iVar4;
    func_0x0c596120(uRam20116bd0,&uStack_30,0);
    func_0x0c5974f0(iVar4);
    iStack_3c = 0;
    uVar6 = func_0x0c596100(iVar4,0,0x5a);
    iVar5 = *(int *)(iVar4 + 0x34);
    cVar1 = *(char *)(iVar5 + iStack_3c);
    uStack_30 = uVar6;
    while( true ) {
      if (cVar1 == '\0') {
        *(byte *)(iVar4 + 0x70) = *(byte *)(iVar4 + 0x70) | 1;
        iVar5 = FUN_0c89d134(iVar4);
        if (iVar5 != 0) {
          func_0x0c597698(uRam20116bd0,iVar5,0);
        }
        return;
      }
      func_0x0c596090(iVar5,&uStack_38,&uStack_34,&iStack_3c);
      func_0x0c596f18(uVar6,&uStack_30,uStack_38,uStack_34);
      if ((uStack_24._2_1_ != '\0') && (uStack_24._2_1_ != '\n')) break;
      iVar5 = *(int *)(iVar4 + 0x34);
      cVar1 = *(char *)(iVar5 + iStack_3c);
    }
    func_0x0c596c78(2,0x2ccc2c48,0x36c,0x2cdfae14,0x2ccc2cdc);
    *(byte *)(iVar4 + 0x70) = *(byte *)(iVar4 + 0x70) & 0xfe;
    return;
  }
  (*(code *)0x1c029299)();
  return;
}


