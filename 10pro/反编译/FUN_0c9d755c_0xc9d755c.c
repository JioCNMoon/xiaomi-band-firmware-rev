// FUN_0c9d755c @ 0xc9d755c  (thumb)

void FUN_0c9d755c(undefined4 *param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  code *pcVar3;
  int iVar4;
  undefined1 auStack_34 [4];
  int *piStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  
  iVar4 = iRam20140128;
  uVar1 = auStack_34[0];
  if (iRam20140128 == 0) {
    func_0x0ca008a0();
    uVar2 = func_0x0ca003c8();
    iRam20140128 = func_0x0ca00e60(uVar2,0);
    func_0x0ca000c0(iRam20140128,2);
    func_0x0ca00230(iRam20140128,0x2ccb4e94);
    func_0x0ca002d0(iRam20140128,&UNK_0ca979c9,4,param_1);
    uVar1 = auStack_34[0];
    if (iRam20140128 != 0) {
      iStack_28 = iVar4;
      iStack_24 = iVar4;
      iStack_20 = iVar4;
      iStack_1c = iVar4;
      func_0x0ca00dc0();
      func_0x0ca00148(iRam20140128,&iStack_28);
      uStack_2c = 1;
      auStack_34[0] = 0;
      uVar1 = 0;
      piStack_30 = &iStack_28;
      if (cRam20140168 == '\0') {
        cRam20140168 = '\x01';
        FUN_0c984ee0(0x2cb96930,auStack_34);
        uVar1 = auStack_34[0];
      }
    }
  }
  auStack_34[0] = uVar1;
  iVar4 = param_1[0x22];
  if (iVar4 == 0) {
    uVar2 = func_0x0ca01348(iRam20140128,0);
    param_1[0x22] = uVar2;
    func_0x0ca00e48(uVar2,0,0);
    func_0x0ca001e0(uVar2,0,0);
    func_0x0ca00d10(uVar2,0,0);
    func_0x0ca01198(uVar2,0,0);
    func_0x0ca00190(param_1[0x22],0,0);
    func_0x0ca00e18(param_1[0x22],0x7fff,0);
    iStack_28 = CONCAT13(iStack_28._3_1_,0xd0000);
    iStack_28 = CONCAT22(iStack_28._2_2_,0x84ff);
    func_0x0ca000a0(param_1[0x22],iStack_28,0);
    func_0x0ca001d8(param_1[0x22],100,0);
    func_0x0ca01188(param_1[0x22],0x38);
    func_0x0ca000e8(param_1[0x22],2,0,0x20);
    func_0x0ca00540(param_1[0x22],2);
    pcVar3 = (code *)param_1[0x25];
    if (pcVar3 == (code *)0x0) goto LAB_0c9d76b2;
    iVar4 = param_1[0x22];
    if (iVar4 == 0) {
      FUN_0c130d20(6,0x2ccb4ee0,0x2cb96930,0x2cdbf47c);
      return;
    }
  }
  else {
    pcVar3 = (code *)param_1[0x25];
    if (pcVar3 == (code *)0x0) {
LAB_0c9d76b2:
      FUN_0c130d20(6,0x2ccb4ec4,0x2cb96930,0x2cdbf47c);
      return;
    }
  }
  (*pcVar3)(param_1,iVar4,param_1[2]);
  FUN_0c130d20(6,0x2ccb4ef8,0x2cb96930,0x2cdbf47c,*param_1);
  return;
}


