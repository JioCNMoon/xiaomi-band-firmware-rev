// FUN_0c9a81a8 @ 0xc9a81a8  (thumb)

void FUN_0c9a81a8(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  
  if (param_2 != 0) {
    iVar7 = *(int *)(param_1 + 0x74);
    if (iVar7 == 0) {
      func_0x0ca003b0(param_1,0x200007d1);
      func_0x0ca00f90(param_1,0,0);
      iVar7 = func_0x0ca00e60(param_1,0);
      *(int *)(param_1 + 0x74) = iVar7;
    }
    func_0x0ca00230(iVar7,param_2);
    func_0x0ca00dc0(param_1);
    uVar1 = func_0x0ca00438(param_1);
    uVar2 = func_0x0ca009b8(param_1);
    func_0x0ca003b0(param_1,uVar1,uVar2);
    func_0x0ca00438(param_1);
    uVar8 = FUN_0c67ddd8();
    _fusion_async_cb((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0xcccccccd,0x3feccccc);
    iVar7 = FUN_0c67e40c();
    func_0x0ca009b8(param_1);
    uVar8 = FUN_0c67ddd8();
    _fusion_async_cb((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0xcccccccd,0x3feccccc);
    iVar3 = FUN_0c67e40c();
    iVar6 = param_1 + 0x48;
    func_0x0ca00350(iVar6,iVar7);
    func_0x0ca00b58(iVar6,iVar3);
    iVar4 = func_0x0ca00e08(param_1,0,1);
    iVar5 = func_0x0ca00e08(param_1,0,2);
    func_0x0ca007d0(iVar6,(iVar4 - iVar7) / 2);
    func_0x0ca00538(iVar6,(iVar5 - iVar3) / 2);
    return;
  }
  return;
}


