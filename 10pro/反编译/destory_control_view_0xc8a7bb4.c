// destory_control_view @ 0xc8a7bb4  (FUN_0c3a2658)

void destory_control_view(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_5;
  func_0x0c8d17f8();
  iVar1 = func_0x0c4c9448(*(undefined4 *)(param_1 + 0x14),0,0x30);
  iVar2 = ((param_4 - *(int *)(param_1 + 0x94)) - *(int *)(param_1 + 0x98)) + iVar1 * -2;
  func_0x0c4c8628(*(undefined4 *)(param_1 + 0x25c),iVar2 - (uint)*(ushort *)(param_1 + 0x288),
                  (((param_5 - *(int *)(param_1 + 0x9c)) - *(int *)(param_1 + 0xa0)) + iVar1 * -2) -
                  (uint)*(ushort *)(param_1 + 0x270),iVar2,iVar3);
  return;
}


