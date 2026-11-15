/* call_notify_cb @ 0xc9f2b30 */

undefined4 call_notify_cb(undefined4 param_1,int param_2)

{
  undefined8 uVar1;
  int iVar2;
  int unaff_r4;
  undefined4 uVar3;
  undefined4 uVar4;
  
  *(undefined4 *)(param_2 + 0x28) = param_1;
  uVar1 = uRam0c9f2c1c;
  iVar2 = unaff_r4 + -1;
  software_bkpt(0x24);
  software_bkpt(0x98);
  software_bkpt(0xd0);
  software_bkpt(0xf4);
  func_0x0c130d74(6,uRam0c9f2c2c,uRam0c9f2c28,uRam0c9f2c24);
  func_0x0c60c0d8(iVar2,uRam0c9f2c30);
  func_0x0c60cc88(iVar2,uRam0c9f2c34,0);
  uVar3 = (undefined4)uVar1;
  uVar4 = (undefined4)((ulonglong)uVar1 >> 0x20);
  func_0x0c60cfc4(uVar3,uVar4,iVar2,0x88);
  func_0x0c60a420(iVar2,0,2);
  func_0x0c60cc88(iVar2,uRam0c9f2c38,0);
  func_0x0c60a72c(iVar2,0xfffffffe,uRam0c9f2c3c);
  func_0x0c609110(iVar2,0xfffffffe);
  func_0x0c60cfc4(uVar3,uVar4,iVar2,0x88);
  func_0x0c60a420(iVar2,0,1);
  func_0x0c60cc88(iVar2,uRam0c9f2c40,0);
  return 1;
}

