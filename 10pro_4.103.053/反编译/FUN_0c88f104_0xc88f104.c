// FUN_0c88f104 @ 0xc88f104  (thumb)

void FUN_0c88f104(undefined4 param_1,undefined4 param_2,undefined2 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *unaff_r7;
  undefined4 *unaff_r9;
  int in_s14;
  int in_s15;
  undefined8 unaff_d8;
  undefined4 unaff_s18;
  
  *(undefined2 *)(unaff_r7 + 7) = param_3;
  *(char *)((int)unaff_r7 + 0x17) = (char)((uint)(in_s15 * 0x19) / 0xff);
  func_0x0c595cb0(param_1,param_2,in_s15 * -0x73737367);
  func_0x0c5974d8();
  func_0x0c595e98();
  iVar1 = func_0x0c597618(0);
  if (iVar1 == 0) {
    func_0x0c5967b8();
  }
  else {
    unaff_r7[3] = unaff_s18;
    unaff_r7[4] = (int)((ulonglong)unaff_d8 >> 0x20);
    func_0x0c595bf8((float)(longlong)in_s14,(float)(longlong)in_s14,iVar1,unaff_r7 + 3);
    func_0x0c596398();
    func_0x0c597280();
    func_0x0c596c58(iVar1);
    func_0x0c5967b8();
    func_0x0c595d20(unaff_r7 + 0x10);
    uVar2 = unaff_r9[1];
    uVar3 = unaff_r9[2];
    uVar4 = unaff_r9[3];
    unaff_r7[0x17] = *unaff_r9;
    unaff_r7[0x18] = uVar2;
    unaff_r7[0x19] = uVar3;
    unaff_r7[0x1a] = uVar4;
    unaff_r7[0x1b] = unaff_r7[1];
    func_0x0c595f50(*unaff_r7,unaff_r7 + 0x10);
  }
  func_0x0c595bc0(unaff_r7 + 0x1c);
  unaff_r7[0x23] = *unaff_r7;
  func_0x0c595b78();
  return;
}


