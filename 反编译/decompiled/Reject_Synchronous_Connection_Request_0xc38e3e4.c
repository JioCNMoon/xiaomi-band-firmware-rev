/* Reject_Synchronous_Connection_Request @ 0xc38e3e4 */

void Reject_Synchronous_Connection_Request(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *unaff_r4;
  undefined8 uVar2;
  undefined4 uStack00000000;
  
  iVar1 = *(int *)(param_2 + -0xc) + (int)unaff_r4;
  uStack00000000 = param_1;
  uVar2 = func_0x0c110578(*(undefined4 *)(iVar1 + 0x50),iVar1,param_3,0);
  *(undefined8 *)(unaff_r4 + 0x2a) = uVar2;
  func_0x0c38e2b4();
  func_0x0c366c28((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0x4c);
  func_0x0c38f370(*(int *)(*unaff_r4 + -0xc) + (int)unaff_r4);
  return;
}

