//  @ 0xc2e72fc  (thumb)

byte * FUN_0c2e72fc(undefined4 param_1)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  short sVar5;
  undefined8 uVar6;
  uint in_stack_0000000c;
  int in_stack_00000010;
  int in_stack_00000028;
  
  iVar1 = func_0x0c1c4020(param_1,&stack0x0000000c);
  if (iVar1 != 0) {
    func_0x0c4349c0(&stack0x00000010,0,0x28);
    iVar1 = func_0x0c1c3edc(&stack0x00000010,param_1,0);
    if (iVar1 == 1) {
      if (in_stack_00000028 == 0) {
        uVar4 = 5;
      }
      else {
        uVar4 = in_stack_0000000c & 0x1f;
      }
      pbVar2 = (byte *)func_0x0c1ea974((in_stack_0000000c << 0xb) >> 0x15,in_stack_0000000c >> 0x15,
                                       uVar4);
      if (pbVar2 != (byte *)0x0) {
        uVar6 = func_0x0c1e7d80((in_stack_0000000c << 0xb) >> 0x15,in_stack_0000000c >> 0x15,uVar4);
        *(int *)(pbVar2 + 4) = (int)uVar6;
        if (in_stack_00000028 == 0) {
          func_0x0c1c13f8(uVar4,(int)((ulonglong)uVar6 >> 0x20),(int)uVar6);
          sVar5 = 0;
          do {
            if ((int)(in_stack_0000000c >> 0x15) <= (int)sVar5) goto LAB_0c2e6da8;
            pbVar3 = (byte *)0x0;
            if (*(code **)(in_stack_00000010 + 8) == (code *)0x0) break;
            iVar1 = (**(code **)(in_stack_00000010 + 8))(in_stack_00000010,&stack0x00000010,0);
            sVar5 = sVar5 + 1;
          } while (iVar1 == 1);
        }
        else {
          func_0x0c4349f0(*(undefined4 *)(pbVar2 + 8),in_stack_00000028);
          func_0x0c1e9be0(pbVar2);
LAB_0c2e6da8:
          *pbVar2 = *pbVar2 & 0xe0 | (byte)uVar4;
          pbVar3 = pbVar2;
        }
        func_0x0c1c1c98(&stack0x00000010);
        if (pbVar3 != (byte *)0x0) {
          return pbVar3;
        }
        func_0x0c1e8abc(*(undefined4 *)(pbVar2 + 8));
        FUN_0c2e6d02(pbVar2);
        return (byte *)0x0;
      }
      func_0x0c1c1c98(&stack0x00000010);
    }
  }
  return (byte *)0x0;
}


