// FUN_0c7df9dc @ 0xc7df9dc  (thumb)

void FUN_0c7df9dc(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_84;
  int iStack_80;
  undefined4 auStack_7c [11];
  undefined4 uStack_50;
  undefined4 uStack_48;
  undefined2 uStack_44;
  undefined1 uStack_42;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  byte bStack_20;
  
  func_0x0c5964a8(param_1,0xc7df2ed);
  func_0x0c5972e8(param_1);
  *(undefined4 *)(param_1 + 0xbc) = 0;
  *(undefined4 *)(param_1 + 0xc0) = 0;
  *(undefined4 *)(param_1 + 0xc4) = 0;
  *(undefined4 *)(param_1 + 200) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined1 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0xcc) = 0;
  func_0x0c5975c0(param_1,0,0);
  func_0x0c595bc8(param_1,0,0);
  func_0x0c596568(param_1,0,0);
  func_0x0c595d88(param_1,0,0);
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cca3b20,0x2cc946f0,0x2cde73fc);
    iStack_80 = 0x2d;
  }
  else {
    func_0x0c597250(auStack_7c);
    bStack_20 = bStack_20 & 0xf8;
    uStack_24 = uStack_24 & 0xffffff00;
    uStack_44 = 0;
    uStack_42 = 0;
    uStack_50 = FUN_0c909348(0x20119f5c);
    uStack_24._0_3_ = CONCAT12(1,(undefined2)uStack_24);
    func_0x0c596f78(&uStack_84,param_2,uStack_50,uStack_34,uStack_38,0x130,0);
    iStack_80 = iStack_80 + 8;
    if (iStack_80 < 0x2d) {
      iStack_80 = 0x2d;
    }
  }
  func_0x0c596670(param_1,iStack_80);
  uStack_84 = (uint)uStack_84._3_1_ << 0x18;
  func_0x0c5964d0(param_1,uStack_84,0);
  func_0x0c596f60(param_1,0,0);
  func_0x0c597238(param_1,0,0);
  uVar2 = FUN_0c89d658(param_1);
  *(undefined4 *)(param_1 + 200) = uVar2;
  uVar3 = FUN_0c909348(0x20119f5c);
  func_0x0c595d58(uVar2,uVar3,0);
  auStack_7c[0] = CONCAT13(auStack_7c[0]._3_1_,0x990000);
  auStack_7c[0] = CONCAT22(auStack_7c[0]._2_2_,0x9999);
  func_0x0c5966a0(*(undefined4 *)(param_1 + 200),auStack_7c[0],0);
  func_0x0c5964c0(*(undefined4 *)(param_1 + 200),0x130);
  func_0x0c597290(*(undefined4 *)(param_1 + 200),2,0,0);
  func_0x0c595b38(*(undefined4 *)(param_1 + 200),2,0);
  func_0x0c595c20(*(undefined4 *)(param_1 + 200),param_2);
  iVar4 = *(int *)(param_1 + 200);
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_30 = 0;
  iStack_2c = iVar4;
  func_0x0c596120(uRam20116bd0,&uStack_30,0);
  func_0x0c5974f0(iVar4);
  iStack_3c = 0;
  uVar2 = func_0x0c596100(iVar4,0,0x5a);
  iVar5 = *(int *)(iVar4 + 0x34);
  cVar1 = *(char *)(iVar5 + iStack_3c);
  uStack_30 = uVar2;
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
    func_0x0c596f18(uVar2,&uStack_30,uStack_38,uStack_34);
    if ((uStack_24._2_1_ != '\0') && (uStack_24._2_1_ != '\n')) break;
    iVar5 = *(int *)(iVar4 + 0x34);
    cVar1 = *(char *)(iVar5 + iStack_3c);
  }
  uStack_48 = 0x2ccc2cdc;
  func_0x0c596c78(2,0x2ccc2c48,0x36c,0x2cdfae14);
  *(byte *)(iVar4 + 0x70) = *(byte *)(iVar4 + 0x70) & 0xfe;
  return;
}


