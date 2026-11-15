//  @ 0xc365a84  (thumb)

void FUN_0c365a84(undefined4 *param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  
  piVar4 = (int *)*param_1;
  if (piVar4 == (int *)0x0) {
    FUN_0c35e5e0(3,0x2c6aaf8d,0x2c7123a0,0x99,0x2c7123ec,0x2c7123c0,0x2c5e8ede,0x2c7123b3,
                 param_2 + -2);
    func_0x0c064b8a(0x2c71240e,0x99,0);
  }
  iVar2 = (**(code **)(*piVar4 + 0x28))(piVar4);
  if (iVar2 == 0) {
    FUN_0c35e5e0(3,0x2c71242c,0x2c7123a0,0x9e);
  }
  else {
    iVar3 = (**(code **)(*piVar4 + 0x24))(piVar4);
    func_0x0c094f54(iVar3 + 0x33c);
    uVar5 = 0;
    while( true ) {
      iVar3 = (**(code **)(*piVar4 + 0x24))(piVar4);
      if (*(int *)(iVar3 + 0x334) <= (int)uVar5) break;
      iVar3 = (**(code **)(*piVar4 + 0x24))(piVar4);
      if (*(uint *)(iVar3 + 0x334) <= uVar5) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0xc365b66);
        (*pcVar1)();
      }
      if (*(char *)(*(int *)(iVar3 + 0x330) + uVar5 * 4) == -0x62) {
        func_0x0c36e0ac(iVar2,0x2c7110ac);
      }
      uVar5 = uVar5 + 1;
    }
    iVar2 = (**(code **)(*piVar4 + 0x24))();
    func_0x0c094f70(iVar2 + 0x33c);
  }
  iVar2 = (**(code **)(*piVar4 + 0x24))(piVar4);
  func_0x0c094f54(iVar2 + 0x33c);
  func_0x0c070790(*(undefined4 *)(iVar2 + 0x330));
  *(undefined4 *)(iVar2 + 0x334) = 0;
  *(undefined4 *)(iVar2 + 0x338) = 0;
  *(undefined4 *)(iVar2 + 0x330) = 0;
  func_0x0c094f70(iVar2 + 0x33c);
  return;
}


