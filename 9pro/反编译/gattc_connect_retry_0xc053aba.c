// gattc_connect_retry @ 0xc053aba  (thumb)

int * gattc_connect_retry(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined2 in_stack_00000000;
  undefined4 in_stack_00000004;
  
  piVar1 = (int *)func_0x0c071140(0xc);
  if (piVar1 == (int *)0x0) {
    func_0x0c460ac4(1,1,0x2c5dbb99,0x2c5dcd71,0xcb);
  }
  else {
    iVar4 = 4;
    piVar1[1] = (int)piRam20097ad8;
    piVar1[2] = 0x20097ad8;
    piRam20097ad8[1] = (int)(piVar1 + 1);
    piRam20097ad8 = piVar1 + 1;
    do {
      iVar2 = func_0x0c2fe30c(param_1,in_stack_00000000,in_stack_00000004);
      *piVar1 = iVar2;
      if (-1 < iVar2) {
        return piVar1;
      }
      piVar3 = (int *)func_0x0c064120();
      iVar5 = *piVar3;
      iVar2 = iVar5;
      func_0x0c06b0e8(3,0x2c5dc5d0,0x2c5dcd71,0xd7,iVar5);
      iVar4 = iVar4 + -1;
      if ((iVar4 == 0) || (iVar5 != 2)) goto LAB_0c053b92;
      iVar5 = func_0x0c066682(param_1,0x2f);
      if ((iVar5 == 0) || (iVar5 = iVar5 - param_1, 0x1e < iVar5)) {
        func_0x0c06b0e8(3,0x2c5dc619,0x2c5dcd71,0xe9,iVar2);
        goto LAB_0c053b92;
      }
      func_0x0c0675c0(0x200b417c,param_1,iVar5 + 1);
      *(undefined1 *)(iVar5 + 0x200b417d) = 0;
      func_0x0c06b0e8(4,0x2c5dc5ec,0x2c5dcdc6,0x158,0x200b417c);
      iVar2 = bluelet_gattc_disconnect(0x200b417c);
    } while (iVar2 != 0);
    func_0x0c06b0e8(3,0x2c5dc5f8,0x2c5dcd71,0xe4,0x200b417c);
LAB_0c053b92:
    iVar4 = piVar1[1];
    *(int *)piVar1[2] = iVar4;
    *(int *)(iVar4 + 4) = piVar1[2];
    piVar1[1] = 0;
    piVar1[2] = 0;
    func_0x0c0707a4(piVar1);
  }
  return (int *)0x0;
}


