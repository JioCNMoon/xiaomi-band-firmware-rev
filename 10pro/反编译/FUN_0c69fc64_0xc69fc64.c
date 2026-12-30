// FUN_0c69fc64 @ 0xc69fc64  (thumb)

void FUN_0c69fc64(undefined4 param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  undefined4 *unaff_r4;
  uint unaff_r5;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *unaff_r6;
  undefined4 in_stack_00000030;
  short in_stack_00000034;
  
  while( true ) {
    unaff_r4[-2] = param_1;
    uVar2 = unaff_r5 & 0xffff;
    unaff_r4[-1] = unaff_r6[400];
    if (param_4 <= uVar2) break;
    puVar3 = (undefined4 *)(param_2 + uVar2 * 4);
    *unaff_r4 = *puVar3;
    unaff_r4[1] = puVar3[200];
    unaff_r6 = (undefined4 *)(param_3 + uVar2 * 4);
    unaff_r4[2] = puVar3[400];
    unaff_r5 = uVar2 + 2;
    unaff_r4[3] = *unaff_r6;
    param_1 = unaff_r6[200];
    unaff_r4 = unaff_r4 + 6;
  }
  func_0x0c4c8980(&stack0x00000004,0,0x14);
  FUN_0c69fac0();
  iVar1 = (int)in_stack_00000034;
  if (4 < iVar1) {
    iVar1 = 5;
  }
  start_btmsg_client(in_stack_00000030,&stack0x00000004,iVar1 << 2);
  return;
}


