// FUN_0c67f068 @ 0xc67f068  (thumb)

int FUN_0c67f068(code *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  code *in_stack_00000010;
  undefined4 uStack00000058;
  undefined4 uStack0000005c;
  undefined4 uStack00000060;
  undefined4 uStack00000064;
  undefined4 uStack00000068;
  undefined4 uStack0000006c;
  undefined4 uStack00000070;
  undefined4 uStack00000074;
  undefined4 uStack00000078;
  undefined4 uStack0000007c;
  undefined4 uStack00000080;
  undefined4 uStack00000084;
  undefined4 uStack00000088;
  undefined4 uStack0000008c;
  undefined4 uStack00000090;
  undefined4 uStack00000094;
  undefined4 uStack00000098;
  
  *(undefined4 *)(param_3 + 0x40) = param_4;
  uStack0000005c = *(undefined4 *)(param_3 + 4);
  uStack00000060 = *(undefined4 *)(param_3 + 8);
  uStack00000064 = *(undefined4 *)(param_3 + 0xc);
  uStack00000068 = *(undefined4 *)(param_3 + 0x10);
  uStack0000006c = *(undefined4 *)(param_3 + 0x14);
  uStack00000070 = *(undefined4 *)(param_3 + 0x18);
  uStack00000074 = *(undefined4 *)(param_3 + 0x1c);
  uStack00000078 = *(undefined4 *)(param_3 + 0x20);
  uStack0000007c = *(undefined4 *)(param_3 + 0x24);
  uStack00000080 = *(undefined4 *)(param_3 + 0x28);
  uStack00000084 = *(undefined4 *)(param_3 + 0x2c);
  uStack00000088 = *(undefined4 *)(param_3 + 0x30);
  uStack0000008c = *(undefined4 *)(param_3 + 0x34);
  uStack00000090 = *(undefined4 *)(param_3 + 0x38);
  uStack00000094 = *(undefined4 *)(param_3 + 0x3c);
  uStack00000098 = *(undefined4 *)(param_3 + 0x40);
  uStack00000058 = 0xffffffff;
  while( true ) {
    iVar1 = FUN_0c67ecbc();
    if (iVar1 != 0) break;
    fusion_center_del_other_device(&stack0x00000058,0xc);
    iVar1 = (*param_1)(&stack0x00000058,param_2);
    if (iVar1 != 0) break;
    iVar1 = (*in_stack_00000010)(8);
    if ((iVar1 == 5) || (iVar1 == 9)) goto LAB_0c67f0ce;
  }
  iVar1 = 9;
LAB_0c67f0ce:
  FUN_0c67ed54(&stack0x00000058);
  return iVar1;
}


