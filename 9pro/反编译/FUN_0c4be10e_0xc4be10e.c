// FUN_0c4be10e @ 0xc4be10e  (thumb)

undefined4
FUN_0c4be10e(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *unaff_r4;
  char *unaff_r5;
  int unaff_r6;
  undefined4 *in_lr;
  char cStack00000013;
  char cStack00000014;
  byte bStack00000015;
  char cStack00000016;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  int in_stack_00000020;
  int in_stack_00000024;
  char cStack00000028;
  char cStack0000002a;
  byte bStack0000002b;
  uint in_stack_0000002c;
  uint in_stack_00000058;
  byte *in_stack_0000005c;
  uint *in_stack_00000060;
  
  iVar6 = in_stack_00000024;
  for (; param_4 != in_lr; param_4 = param_4 + 2) {
    uVar7 = param_4[1];
    *param_3 = *param_4;
    param_3[1] = uVar7;
    param_3 = param_3 + 2;
  }
  if (in_stack_00000020 != -0x5179dfdd) {
    uVar7 = 1;
    goto LAB_0c4be11e;
  }
  if (cStack00000028 != '\x01') {
    uVar7 = 8;
    goto LAB_0c4be11e;
  }
  uVar7 = FUN_0c4bdad8();
  in_stack_00000018 = 0x57897709;
  uVar7 = FUN_0c4bdad8(&stack0x00000018,4,uVar7);
  uVar5 = FUN_0c4bdad8(unaff_r6 + 0x10,iVar6 + -0x10,uVar7);
  uVar1 = in_stack_0000002c >> 8;
  uVar2 = in_stack_0000002c >> 0x10;
  uVar3 = in_stack_0000002c >> 0x18;
  uVar4 = in_stack_0000002c << 0x18;
  if (uVar5 != in_stack_0000002c) {
    uVar7 = 2;
    goto LAB_0c4be11e;
  }
  in_stack_0000001c = 0;
  cStack00000013 = cStack0000002a + bStack0000002b;
  FUN_0c4bdc78(unaff_r6 + 0x40,&stack0x00000014,4,&stack0x00000013);
  if ((cStack0000002a != cStack00000014) || (uVar5 = (uint)bStack00000015, bStack0000002b != uVar5))
  {
    uVar7 = 4;
    goto LAB_0c4be11e;
  }
  if (*unaff_r5 != cStack0000002a) {
    uVar7 = 5;
    goto LAB_0c4be11e;
  }
  *in_stack_0000005c = bStack0000002b;
  *in_stack_00000060 = uVar4 | (uVar1 & 0xff) << 0x10 | (uVar2 & 0xff) << 8 | uVar3;
  if (cStack00000016 == '\0') {
    uVar7 = 0xc;
    goto LAB_0c4be11e;
  }
  if (cStack00000016 == '\x01') {
    if (bStack0000002b == in_stack_00000058) {
LAB_0c4be200:
      iVar6 = FUN_0c4bdf70(unaff_r6 + 0x44,iVar6 + -0x44);
      if (0 < iVar6) {
        return 1;
      }
      if (iVar6 == 0) {
        return 0xfffffffd;
      }
      uVar7 = 7;
      goto LAB_0c4be11e;
    }
  }
  else if ((cStack00000016 == '\x02') && ((in_stack_00000058 == 0 || (uVar5 == in_stack_00000058))))
  {
    if (*unaff_r5 != '\v') {
      uVar7 = 9;
      goto LAB_0c4be11e;
    }
    if (uVar5 != 2) {
      uVar7 = 10;
      goto LAB_0c4be11e;
    }
    goto LAB_0c4be200;
  }
  uVar7 = 6;
LAB_0c4be11e:
  *unaff_r4 = uVar7;
  return 0xfffffffe;
}


