// FUN_0c6e57ec @ 0xc6e57ec  (thumb)

undefined8 FUN_0c6e57ec(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  char in_CY;
  uint in_stack_00000014;
  uint in_stack_00000018;
  
  uVar3 = param_2;
  uVar1 = param_1;
  if (in_CY == '\0') {
    uVar3 = param_4;
    uVar1 = param_3;
  }
  uVar4 = param_2;
  uVar2 = param_1;
  if (param_4 <= param_2 && (uint)(param_1 <= param_3) <= param_4 - param_2) {
    uVar4 = param_4;
    uVar2 = param_3;
  }
  uVar3 = (uVar3 - uVar4) - (uint)(uVar1 < uVar2);
  return CONCAT44((param_4 - param_2) - (uint)(param_1 > param_3),
                  (uint)(uVar3 <= in_stack_00000018 &&
                        (uint)(in_stack_00000014 <= uVar1 - uVar2) <= uVar3 - in_stack_00000018));
}


