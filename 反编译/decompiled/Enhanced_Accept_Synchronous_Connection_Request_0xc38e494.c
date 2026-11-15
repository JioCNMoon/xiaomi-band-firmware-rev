/* Enhanced_Accept_Synchronous_Connection_Request @ 0xc38e494 */

void Enhanced_Accept_Synchronous_Connection_Request
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *unaff_r4;
  undefined8 uVar2;
  
  func_0x0c366c28((int)unaff_r4 + *(int *)(param_4 + -0xc) + 0x4c);
  iVar1 = *(int *)(*unaff_r4 + -0xc) + (int)unaff_r4;
  uVar2 = func_0x0c110578(*(undefined4 *)(iVar1 + 0x50),iVar1,0,0);
  *(undefined8 *)(unaff_r4 + 0x2a) = uVar2;
  func_0x0c38e2b4();
  func_0x0c366c28((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0x4c);
  func_0x0c38efe8(*(int *)(*unaff_r4 + -0xc) + (int)unaff_r4,param_2);
  return;
}

