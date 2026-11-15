// Write_Loopback_Mode @ 0xc39a5e4  (FUN_0c3a2658)

undefined4 Write_Loopback_Mode(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  undefined4 uStack_124;
  undefined1 uStack_120;
  undefined1 uStack_11f;
  undefined1 uStack_11e;
  undefined1 uStack_11d;
  undefined1 uStack_11c;
  undefined2 uStack_11b;
  undefined1 uStack_118;
  undefined4 uStack_117;
  undefined4 uStack_113;
  undefined1 uStack_10f;
  
  uVar1 = func_0x0c3707b0();
  uVar2 = func_0x0c31afe0(0x2cb77448,0);
  *(undefined4 *)(param_1 + 0x1c) = uVar2;
  func_0x0c130d20(6,0x2cb77698,0x2cb773ec);
  uStack_124 = *(undefined4 *)(param_1 + 0x18);
  uStack_11e = 0x10;
  uVar2 = *(undefined4 *)(param_1 + 0x1c);
  uStack_11f = 1;
  uStack_11d = (undefined1)uVar2;
  uStack_11c = (undefined1)((uint)uVar2 >> 8);
  uStack_11b = (undefined2)((uint)uVar2 >> 0x10);
  uStack_120 = uVar1;
  func_0x0c4c8980(&uStack_118,0,0x100);
  func_0x0c5fd138(&uStack_124,&uStack_118,0x100);
  if (param_2 != 0) {
    func_0x0c15d974(param_2,&uStack_118);
  }
  iVar3 = func_0x0c110a98(&uStack_118,0x426,0x1b6);
  if (iVar3 < 0) {
    puVar4 = (undefined4 *)func_0x0c1245bc();
    func_0x0c130d20(3,0x2cb776b4,0x2cb773ec,*puVar4);
    return 0xffffffff;
  }
  Get_MWS_Transport_Layer_Configuration(param_1,0);
  uStack_124 = uRam2010a734;
  uStack_120 = (undefined1)uRam2010a738;
  uStack_11f = (undefined1)((uint)uRam2010a738 >> 8);
  uStack_11e = (undefined1)((uint)uRam2010a738 >> 0x10);
  uStack_11d = (undefined1)((uint)uRam2010a738 >> 0x18);
  uStack_118 = *(undefined1 *)(param_1 + 0xd);
  uStack_11c = uRam2010a73c;
  uStack_113 = uRam2010a738;
  uStack_117 = uRam2010a734;
  uStack_10f = uRam2010a73c;
  uVar5 = func_0x0c112640(iVar3,&uStack_118,10,&uStack_11c);
  if ((int)uVar5 == 10) {
    uVar2 = func_0x0c110524(iVar3,(int)((ulonglong)uVar5 >> 0x20),0,0,2);
    func_0x0c130d20(3,0x2cb776c4,0x2cb773ec,uVar2);
    uVar5 = func_0x0c39a3ac(param_1,iVar3,0);
    if (-1 < (int)uVar5) {
      func_0x0c110524(iVar3,(int)((ulonglong)uVar5 >> 0x20),0,0,2);
      uVar5 = func_0x0c112640(iVar3,0x2010af70,4);
      if ((int)uVar5 == 4) {
        uVar2 = func_0x0c110524(iVar3,(int)((ulonglong)uVar5 >> 0x20),0,0,2);
        func_0x0c130d20(3,0x2cb776f8,0x2cb773ec,uVar2);
        uVar5 = func_0x0c39a52c(param_1,iVar3);
        if (-1 < (int)uVar5) {
          uVar2 = func_0x0c110524(iVar3,(int)((ulonglong)uVar5 >> 0x20),0,0,2);
          func_0x0c130d20(3,0x2cb7770c,0x2cb773ec,uVar2);
          uVar2 = 0;
          goto LAB_0c39a726;
        }
      }
      else {
        func_0x0c130d20(3,0x2cb776e0,0x2cb773ec);
      }
    }
  }
  else {
    puVar4 = (undefined4 *)func_0x0c1245bc();
    func_0x0c130d20(3,0x2cb77570,0x2cb773ec,*puVar4);
  }
  uVar2 = 0xffffffff;
LAB_0c39a726:
  func_0x0c0f9e48(iVar3);
  return uVar2;
}


