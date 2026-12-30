// FUN_0c6f50c8 @ 0xc6f50c8  (thumb)

int FUN_0c6f50c8(void)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 in_r3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 in_stack_00000008;
  int in_stack_0000000c;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  int in_stack_0000011c;
  undefined4 in_stack_00000120;
  undefined4 in_stack_00000124;
  undefined4 in_stack_00000128;
  undefined4 in_stack_0000012c;
  undefined2 in_stack_00000130;
  int iVar8;
  ushort in_stack_00000206;
  
  func_0x0c4c8980(in_r3,0,0x3c);
  for (iVar8 = 0; iVar8 < (int)(uint)in_stack_00000008._2_2_; iVar8 = iVar8 + 1) {
    if (*(char *)(iVar8 + in_stack_0000000c) == '&') {
      in_stack_00000206 = (ushort)iVar8;
    }
  }
  if (in_stack_00000206 == 0) {
    iVar8 = 0x18;
  }
  else {
    uVar4 = (int)(((uint)in_stack_00000008._2_2_ - (uint)in_stack_00000206) + -1) / 2;
    uVar1 = (ushort)uVar4;
    if ((in_stack_00000206 == 0x80) && (0xf < uVar1)) {
      FUN_0c6f2672(in_stack_0000000c,&stack0x00000134,0x80);
      FUN_0c6f2672(in_stack_0000000c + 0x81,&stack0x00000174,(uVar4 & 0xffff) << 1);
      FUN_0c6f2da4(0x2cd8d658,0x2cd8d634,0x2cd8d40e,0x2cd8d894);
      in_stack_00000120 = 0;
      in_stack_00000124 = 0;
      in_stack_00000128 = 0;
      in_stack_0000012c = 0;
      in_stack_00000130 = 0;
      in_stack_0000011c = 0x12;
      iVar8 = alarm_cb(&stack0x00000120,&stack0x0000011c);
      if (iVar8 == 0) {
        in_stack_0000001c = 0;
        func_0x0c4c8980(&stack0x00000020,0,0xfc);
        FUN_0c6e9db8(&stack0x0000001c,in_stack_0000011c + (uVar4 & 0xffff) + 0x40);
        FUN_0c6e9db8(&stack0x00000020,0x40);
        puVar7 = (undefined4 *)&stack0x00000024;
        puVar6 = (undefined4 *)&stack0x00000134;
        do {
          uVar2 = puVar6[1];
          uVar3 = puVar6[2];
          uVar5 = puVar6[3];
          *puVar7 = *puVar6;
          puVar7[1] = uVar2;
          puVar7[2] = uVar3;
          puVar7[3] = uVar5;
          puVar6 = puVar6 + 4;
          puVar7 = puVar7 + 4;
        } while (puVar6 != (undefined4 *)&stack0x00000174);
        FUN_0c6e9db8(&stack0x00000064,uVar1);
        func_0x0c4c8db0(&stack0x00000068,&stack0x00000174,uVar1);
        uVar4 = uVar4 & 0xffff;
        FUN_0c6e9db8(&stack0x00000068 + uVar4,in_stack_0000011c);
        func_0x0c4c8db0(&stack0x0000006c + uVar4,&stack0x00000120,in_stack_0000011c);
        in_stack_00000018 = 0;
        iVar8 = FUN_0c6f5878(7,&stack0x0000001c,uVar4 + in_stack_0000011c + 0x50,&stack0x00000018);
        if (iVar8 == 0) {
          iVar8 = 0;
        }
        else {
          FUN_0c6f2da4(0x2cd8d684,0x2cd8d41c,0x2cd8d40e,0x2cd8d894);
        }
      }
      else {
        FUN_0c6f2da4(0x2cd8d684,0x2cd8d41c,0x2cd8d40e,0x2cd8d894);
      }
    }
    else {
      iVar8 = 0x18;
    }
  }
  return iVar8;
}


