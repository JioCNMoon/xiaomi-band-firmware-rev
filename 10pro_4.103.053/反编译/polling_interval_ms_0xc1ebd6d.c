// polling_interval_ms @ 0xc1ebd6d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void polling_interval_ms(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  uVar3 = func_0x0c347c5c();
  uVar2 = _DAT_0c1ebde4;
  uVar1 = _DAT_0c1ebde0;
  iVar6 = param_3;
  func_0x0ca4ef40(6,0,_DAT_0c1ebdd8,_DAT_0c1ebdd4,_DAT_0c1ebde4,_DAT_0c1ebde0,uVar3,param_2,param_3)
  ;
  uVar4 = func_0x0c1ddcb0(param_1);
  iVar5 = func_0x0c1dd74c(param_1,uVar4,2,param_3 + 3U & 0xffff);
  if (iVar5 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c1ebddc,_DAT_0c1ebdd4,uVar2,uVar1,uVar3,param_2,iVar6);
    return;
  }
  return;
}


