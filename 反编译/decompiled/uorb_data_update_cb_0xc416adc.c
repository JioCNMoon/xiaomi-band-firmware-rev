/* uorb_data_update_cb @ 0xc416adc */

void uorb_data_update_cb(void)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *unaff_r7;
  
  piVar1 = piRam0c4173dc;
  func_0x0c40a718();
  if (*piVar1 != 0) {
    func_0x0c130d74(3,uRam0c4173e0,uRam0c4173c0,uRam0c4173bc);
    func_0x0c9b2db8(*piVar1);
    func_0x0c9b2ec8(*piVar1,2);
  }
  uVar3 = func_0x0c988c08();
  func_0x0c988c24(uVar3,uRam0c4173e4);
  func_0x0c4c91dc(uVar3,2,0,0x89);
  func_0x0c4c8984(unaff_r7 + 2);
  uVar4 = uRam0c4173e8;
  unaff_r7[0xb] = 0;
  unaff_r7[0xc] = 0x80000000;
  unaff_r7[3] = uVar4;
  unaff_r7[0xd] = 0xe10;
  unaff_r7[0xe] = 2000;
  unaff_r7[2] = uVar3;
  *(undefined2 *)(unaff_r7 + 0x13) = 0xffff;
  func_0x0c4c7d34(unaff_r7 + 2);
  uVar4 = func_0x0c4c8f84();
  func_0x0c4c867c(uVar4,0x140,uRam0c4173d4);
  func_0x0c4c8f44(uVar4,uVar3,0xe,0);
  uVar3 = func_0x0c3ff8d0(uRam0c4173ec);
  func_0x0c4c8ecc(uVar4,uVar3,0);
  func_0x0c4c8884(uVar4,2,0);
  func_0x0c4c8df4(uVar4,0xff,0);
  *(undefined2 *)unaff_r7 = 0xffff;
  *(undefined1 *)((int)unaff_r7 + 2) = 0xff;
  func_0x0c4c8ac4(uVar4,*unaff_r7,0);
  uVar3 = func_0x0c125c8c(uRam0c4173f0);
  func_0x0c4c94e4(uVar4,uVar3);
  uVar3 = func_0x0c4c8f84();
  func_0x0c4c867c(uVar3,0x144,uRam0c4173d4);
  func_0x0c4c8f44(uVar3,uVar4,0xe,0);
  *(undefined1 *)((int)unaff_r7 + 6) = 0x99;
  *(undefined2 *)(unaff_r7 + 1) = 0x9999;
  func_0x0c4c8ac4(uVar3,unaff_r7[1],0);
  func_0x0c4c8df4(uVar3,0x99,0);
  uVar4 = func_0x0c3ff8d0(uRam0c4173f4);
  func_0x0c4c8ecc(uVar3,uVar4,0);
  func_0x0c4c8884(uVar3,2,0);
  uVar4 = func_0x0c125c8c(uRam0c4173f8);
  piVar1 = piRam0c4173fc;
  func_0x0c4c94e4(uVar3,uVar4);
  if (*piVar1 != 0) {
    func_0x0c4c8c5c();
    *piVar1 = 0;
  }
  iVar5 = func_0x0c4c7f24(uRam0c417400,2000,0);
  piVar2 = piRam0c417404;
  *piVar1 = iVar5;
  if (*piVar2 != 0) {
    func_0x0c4c8c5c(*piVar2);
    *piVar2 = 0;
  }
  iVar5 = func_0x0c4c7f24(uRam0c417408,40000);
  *piVar2 = iVar5;
  return;
}

