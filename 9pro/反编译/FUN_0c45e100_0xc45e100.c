//  @ 0xc45e100  (thumb)

int FUN_0c45e100(undefined4 param_1,int param_2,int param_3,uint *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  int unaff_r5;
  bool bVar7;
  undefined4 in_stack_00000020;
  int in_stack_00000024;
  undefined4 *in_stack_00000028;
  undefined4 in_stack_0000002c;
  byte in_stack_00000030;
  uint in_stack_00000034;
  uint in_stack_0000003c;
  uint in_stack_00000040;
  int in_stack_00000044;
  undefined4 *in_stack_00000178;
  
  uVar1 = func_0x0c478498(*(undefined4 *)(param_3 + 4));
  func_0x0c074ad0(&stack0x00000030,param_3,&stack0x00000048,&stack0x00000020);
  in_stack_0000003c = 0;
  in_stack_00000040 = 0;
  in_stack_00000044 = 0;
  FUN_0c45d914(&stack0x0000003c,10);
  in_stack_00000028 = (undefined4 *)&stack0x000000b0;
  iVar4 = in_stack_00000044;
  if (-1 < (int)(in_stack_0000003c << 0x1f)) {
    iVar4 = (int)&stack0x0000003c + 1;
  }
  in_stack_0000002c = 0;
  in_stack_00000024 = iVar4;
  while( true ) {
    if ((unaff_r5 == 0) || (iVar3 = func_0x0c076bfc(unaff_r5), iVar3 == -1)) {
      unaff_r5 = 0;
    }
    if ((param_2 == 0) || (iVar3 = func_0x0c076bfc(param_2), iVar3 == -1)) {
      param_2 = 0;
    }
    if ((param_2 == 0) == (unaff_r5 == 0)) break;
    uVar5 = in_stack_00000040;
    if (-1 < (int)(in_stack_0000003c << 0x1f)) {
      uVar5 = in_stack_0000003c >> 1 & 0x7f;
    }
    if (in_stack_00000024 == iVar4 + uVar5) {
      FUN_0c45d914(&stack0x0000003c,uVar5 << 1);
      if ((int)(in_stack_0000003c << 0x1f) < 0) {
        iVar4 = (in_stack_0000003c & 0xfffffffe) - 1;
      }
      else {
        iVar4 = 10;
      }
      FUN_0c45d914(&stack0x0000003c,iVar4);
      iVar4 = in_stack_00000044;
      if (-1 < (int)(in_stack_0000003c << 0x1f)) {
        iVar4 = (int)&stack0x0000003c + 1;
      }
      in_stack_00000024 = iVar4 + uVar5;
    }
    uVar2 = func_0x0c076bfc(unaff_r5);
    iVar3 = func_0x0c06f3a0(uVar2,uVar1,iVar4,&stack0x00000024);
    if (iVar3 != 0) break;
    func_0x0c076be0(unaff_r5);
  }
  uVar5 = in_stack_00000034;
  if (-1 < (int)((uint)in_stack_00000030 << 0x1f)) {
    uVar5 = (uint)(in_stack_00000030 >> 1);
  }
  if ((uVar5 != 0) && ((int)in_stack_00000028 - (int)&stack0x000000b0 < 0x9d)) {
    *in_stack_00000028 = in_stack_0000002c;
    in_stack_00000028 = in_stack_00000028 + 1;
  }
  uVar1 = func_0x0c078776(iVar4,in_stack_00000024,param_4,uVar1);
  *in_stack_00000178 = uVar1;
  puVar6 = param_4;
  func_0x0c06f092(&stack0x00000030,&stack0x000000b0,in_stack_00000028);
  if ((unaff_r5 == 0) || (iVar4 = func_0x0c076bfc(unaff_r5), iVar4 == -1)) {
    unaff_r5 = 0;
  }
  if ((param_2 == 0) || (iVar4 = func_0x0c076bfc(param_2), iVar4 == -1)) {
    param_2 = 0;
  }
  bVar7 = (param_2 == 0) == (unaff_r5 == 0);
  if (bVar7) {
    puVar6 = (uint *)*param_4;
  }
  if (bVar7) {
    *param_4 = (uint)puVar6 | 2;
  }
  func_0x0c0761d8(&stack0x0000003c);
  func_0x0c0761d8(&stack0x00000030);
  return unaff_r5;
}


