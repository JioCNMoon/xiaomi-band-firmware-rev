// FUN_0c178b24 @ 0xc178b24  (thumb)

void FUN_0c178b24(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined4 *in_stack_00000004;
  undefined4 *in_stack_0000000c;
  
  piVar1 = (int *)*in_stack_00000004;
  uVar2 = in_stack_00000004[1];
  if (0xfffffff4 < uVar2) {
    *piVar1 = *piVar1 + 1;
  }
  uVar3 = FUN_0c152596(param_1,param_2,*in_stack_0000000c,in_stack_0000000c[1]);
  FUN_0c1561d4(param_1,(int)((ulonglong)uVar3 >> 0x20),piVar1,uVar2,(int)uVar3);
  return;
}


