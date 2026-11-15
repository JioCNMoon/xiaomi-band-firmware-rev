// oxygen_recv_data @ 0xc35cef0  (FUN_0c3a2658)

undefined4 oxygen_recv_data(undefined4 param_1,int param_2,undefined4 param_3,undefined2 param_4)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  int *piVar4;
  int iVar5;
  float fVar6;
  float afStack_5c [9];
  undefined4 uStack_38;
  undefined4 uStack_30;
  undefined *puStack_2c;
  
  *(undefined2 *)(param_2 + 10) = param_4;
  puStack_2c = &UNK_0c35d0ec;
  uStack_30 = 0;
  pfVar3 = afStack_5c;
  func_0x0c4c8980(pfVar3,0,0x28);
  iVar1 = func_0x0c31afe0(0x2cb6fa00,0);
  if (iVar1 == 0) {
    func_0x0c130d20(3,0x2cb70740,0);
    func_0x0c130d20(3,0x2cb70774,1000);
    iVar1 = 1000000;
  }
  else {
    iVar1 = iVar1 * 1000;
  }
  iVar2 = func_0x0c31b204(0x2cb6fa50,pfVar3,0x28);
  if (iVar2 < 0) {
    func_0x0c130d20(3,0x2cb70790);
  }
  func_0x0c130d20(6,0x2cb707c4,uRam00000008,uRam0000000c);
  piVar4 = (int *)0x10;
  iVar2 = 0;
  do {
    fVar6 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    piVar4 = piVar4 + 1;
    *piVar4 = (uint)(0.0 < fVar6) * (int)fVar6;
    iVar5 = iVar2 + 1;
    func_0x0c130d20(6,0x2cb707f4,iVar2);
    iVar2 = iVar5;
  } while (iVar5 != 9);
  iRam00000038 = iVar1;
  func_0x0c67ddfc(uStack_38);
  func_0x0c130d20(6,0x2cb70814,9,iVar1);
  return 0;
}


