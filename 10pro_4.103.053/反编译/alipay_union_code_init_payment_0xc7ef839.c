// alipay_union_code_init_payment @ 0xc7ef839  (thumb)

/* WARNING: Possible PIC construction at 0x0c7f7542: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7f7546) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alipay_union_code_init_payment(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined1 auStack_13c [5];
  undefined1 uStack_137;
  undefined1 uStack_136;
  undefined4 uStack_30;
  undefined4 uStack_28;
  
  iVar4 = func_0x0c597308(_DAT_0c7ef93c);
  uVar3 = _DAT_0c7ef984;
  uVar2 = _DAT_0c7ef980;
  iVar8 = _DAT_0c7ef940;
  uVar1 = _DAT_0c7ef93c;
  if (iVar4 != 0) {
    do {
      iVar5 = (**(code **)(*(int *)(iVar8 + 0x1c) + 0xc))(iVar4);
      if (iVar5 != 0) {
        uVar6 = func_0x0c20010c();
        uVar7 = func_0x0ca9d318(*(undefined2 *)(iVar5 + 0x14));
        func_0x0c1ffaf8(uVar7,uVar6,uVar2);
        (**(code **)(*(int *)(iVar8 + 0x1c) + 0xb0))(_DAT_0c7ef944,uVar3,uVar6);
        func_0x0c1feff0(uVar6);
        (**(code **)(iVar8 + 0x2c))(iVar5);
      }
      iVar4 = func_0x0c597628(uVar1,iVar4);
    } while (iVar4 != 0);
  }
  iVar8 = func_0x0c8f7330(0x11,_DAT_0c7ef948,0);
  *_DAT_0c7ef94c = iVar8;
  if (iVar8 == 0) {
    uStack_30 = _DAT_0c7ef974;
    func_0x0ca4ef40(3,0,_DAT_0c7ef97c,_DAT_0c7ef978);
  }
  func_0x0c8f7330(0xb,_DAT_0c7ef950,0);
  func_0x0c8f7330(0x19,_DAT_0c7ef954,0);
  func_0x0c8f7330(0x14,_DAT_0c7ef958,0);
  func_0x0c8f7330(0x29,_DAT_0c7ef95c,0);
  func_0x0c8f7330(_DAT_0c7ef964,_DAT_0c7ef960,0);
  func_0x0c8f7330(0x1e,_DAT_0c7ef968,0);
  func_0x0c8f7330(0x20,_DAT_0c7ef96c,0);
  func_0x0c8f7330(0x21,_DAT_0c7ef970,0);
  func_0x0c7f57ac();
  uVar1 = _DAT_0c7f7558;
  uStack_28 = _DAT_0c7f7558;
  func_0x0c596e18(auStack_13c,0,0x114);
  uStack_137 = 0x17;
  uStack_136 = 0x37;
  func_0x0c8ee16c(auStack_13c,0,uVar1,0);
  return;
}


