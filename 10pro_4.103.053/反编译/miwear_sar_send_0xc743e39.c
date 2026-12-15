// miwear_sar_send @ 0xc743e39  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 miwear_sar_send(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uStack_9c;
  undefined1 auStack_98 [128];
  
  if (param_2 == 2) {
    func_0x0c596e18(auStack_98,0,0x80);
    uVar3 = func_0x0c597170(param_1);
    func_0x0c909364(uVar3,_DAT_0c74402c,0xff,0);
    func_0x0c596ca0(uVar3,0);
    func_0x0c596248(uVar3,0x130,_DAT_0c744030);
    uStack_9c = CONCAT13(uStack_9c._3_1_,0x990000);
    uStack_9c = CONCAT22(uStack_9c._2_2_,0x9999);
    func_0x0c5966a0(uVar3,uStack_9c,0);
    func_0x0c595b38(uVar3,1,0);
    func_0x0ca46938(auStack_98,0x80,*_DAT_0c744038,*_DAT_0c744034);
    func_0x0c595c20(uVar3,auStack_98);
    func_0x0c5964b8(uVar3,2);
    func_0x0c5964b8(uVar3,0x10);
    func_0x0c5962e0(uVar3,4,0);
    goto code_r0x0c743eee;
  }
  uVar3 = func_0x0c5f6ed4();
  func_0x0c5964b8(uVar3,0x10);
  piVar2 = piRam0c74403c;
  puVar1 = _DAT_0c744034;
  switch(param_2) {
  case 0:
    uVar6 = 0;
    uVar4 = *puRam0c744040;
    break;
  case 1:
    uVar4 = puRam0c744040[1];
    uVar6 = func_0x0ca41990(uRam0c74404c,uRam0c744048,*_DAT_0c744034);
    func_0x0ca46938(uRam0c744050,0x20,uVar6,*puVar1);
    uVar6 = uRam0c744050;
    break;
  default:
    return 0;
  case 3:
    iVar5 = *piRam0c74403c;
    uVar4 = puRam0c744040[2];
    if (((iVar5 == 0) || (*(int *)(iVar5 + 0xbc) == 0)) || (*(int *)(iVar5 + 0xd0) == 0)) {
code_r0x0c744012:
      uVar6 = *puRam0c74405c;
    }
    else {
      (**(code **)(*(int *)(iVar5 + 0xbc) + 0xc))();
      iVar5 = func_0x0c596428(**(undefined4 **)(*piVar2 + 0xd0));
      if (iVar5 == 0) goto code_r0x0c744012;
      if (iVar5 == 2) {
        uVar6 = puRam0c74405c[1];
      }
      else {
        uVar6 = uRam0c744054;
        if (iVar5 != 1) {
          uVar6 = 0;
        }
      }
    }
    func_0x0c5f6f20(uVar3,0,uVar4,uVar6,0,0,9);
    func_0x0c595e50(uVar3,uRam0c744044,7,3);
    func_0x0c5964b8(uVar3,4);
    func_0x0c5962e0(uVar3,0x10,0);
    goto code_r0x0c743eee;
  case 4:
    iVar5 = *piRam0c74403c;
    uVar4 = puRam0c744040[3];
    if (((iVar5 != 0) && (*(int *)(iVar5 + 0xbc) != 0)) && (*(int *)(iVar5 + 200) != 0)) {
      (**(code **)(*(int *)(iVar5 + 0xbc) + 0xc))();
      iVar5 = func_0x0c596428(**(undefined4 **)(*piVar2 + 200));
      if (iVar5 != 0) {
        if (iVar5 == 1) {
          uVar6 = puRam0c744058[1];
        }
        else if (iVar5 - 2U < 2) {
          uVar6 = puRam0c744058[2];
        }
        else {
          uVar6 = 0;
        }
        break;
      }
    }
    uVar6 = *puRam0c744058;
  }
  func_0x0c5f6f20(uVar3,0,uVar4,uVar6,0,0,9);
  func_0x0c595e50(uVar3,uRam0c744044,7,param_2);
  func_0x0c5964b8(uVar3,4);
code_r0x0c743eee:
  func_0x0c5974f0(uVar3);
  uVar4 = func_0x0c596fa0(uVar3);
  func_0x0c596670(uVar3,uVar4);
  return uVar3;
}


