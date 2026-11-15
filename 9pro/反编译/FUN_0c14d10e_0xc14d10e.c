//  @ 0xc14d10e  (thumb)

void FUN_0c14d10e(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  undefined4 extraout_r1;
  int extraout_r1_00;
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined1 auStack_118 [260];
  
  func_0x0c06860c(auStack_118,0x100);
  iVar1 = param_1 + param_2 * 8;
  uVar3 = 3;
  uVar2 = func_0x0c14dcec(param_1,extraout_r1,*(undefined4 *)(iVar1 + 0x60),
                          *(undefined4 *)(iVar1 + 100),3);
  iVar1 = (int)((ulonglong)uVar2 >> 0x20);
  if (iVar1 == 6) {
    uVar2 = 0x200000000;
  }
  else {
    func_0x0c14ea7a(param_1,auStack_118);
    uVar3 = 0x35;
    func_0x0c156150(param_1,0x35,(int)uVar2,iVar1,0x35);
  }
  if (param_5 != 0) {
    uVar3 = 0;
    func_0x0c1504b0(param_1);
    param_5 = extraout_r1_00;
  }
  FUN_0c14c184(param_1,param_5,(int)uVar2,(int)((ulonglong)uVar2 >> 0x20),uVar3);
  return;
}


