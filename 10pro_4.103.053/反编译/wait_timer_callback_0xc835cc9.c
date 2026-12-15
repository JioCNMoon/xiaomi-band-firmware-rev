// wait_timer_callback @ 0xc835cc9  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int wait_timer_callback(int param_1,int param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_a0 [132];
  
  if (param_1 == 0) {
    uVar3 = _DAT_0c835dc0;
LAB_0c835d8c:
    func_0x0ca4ef40(3,0,_DAT_0c835db4,_DAT_0c835db0,_DAT_0c835dac,uVar3);
    return 0;
  }
  if (param_3 == 0) {
    uVar3 = _DAT_0c835dc4;
    goto LAB_0c835d8c;
  }
  iVar5 = *(int *)(param_3 + 4);
  iVar4 = iVar5 + param_2 * 0x14;
  if (iVar4 == 0) {
    uVar3 = _DAT_0c835dc8;
    goto LAB_0c835d06;
  }
  func_0x0c596e18(auStack_a0,0,0x80);
  cVar1 = *(char *)(iVar5 + param_2 * 0x14);
  if (cVar1 == '\x01') {
    uVar3 = func_0x0c5f6ed4(param_1);
    iVar5 = func_0x0c5f6f20(uVar3,auStack_a0,*(undefined4 *)(iVar4 + 4),0,*(undefined4 *)(iVar4 + 8)
                            ,0,*(undefined1 *)(iVar4 + 1));
LAB_0c835d52:
    if (iVar5 != 0) {
      func_0x0c595e50(iVar5,_DAT_0c835dbc,7,iVar4);
      return iVar5;
    }
  }
  else if (cVar1 == '\x02') {
    func_0x0c835b78(*(undefined4 *)(iVar4 + 0x10),auStack_a0);
    uVar3 = func_0x0c5f6ed4(param_1);
    iVar5 = func_0x0c5f6f20(uVar3,auStack_a0,*(undefined4 *)(iVar4 + 4),0,0,0,9);
    func_0x0c835ad4();
    goto LAB_0c835d52;
  }
  uVar3 = _DAT_0c835da8;
LAB_0c835d06:
  uVar2 = _DAT_0c835dac;
  func_0x0ca4ef40(3,0,_DAT_0c835db4,_DAT_0c835db0,_DAT_0c835dac,uVar3);
  func_0x0ca4ef40(3,0,_DAT_0c835db8,_DAT_0c835db0,uVar2,param_2);
  return 0;
}


