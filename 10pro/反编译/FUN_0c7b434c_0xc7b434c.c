// FUN_0c7b434c @ 0xc7b434c  (thumb)

undefined4 FUN_0c7b434c(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 in_r3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  bool bVar7;
  int in_stack_00000008;
  int in_stack_0000000c;
  uint in_stack_00000010;
  int in_stack_00000014;
  
  iVar2 = FUN_0c227144();
  if (iVar2 == 0) {
    FUN_0c7b4328(3,0x2cc8d42c,0x2cc8d418,0x58,in_r3);
  }
  else {
    iVar6 = *(int *)(iVar2 + 8);
    if (iVar6 != 0) {
      if (in_stack_00000008 != 0 || in_stack_0000000c != 0) {
        *(int *)(iVar2 + 0x34) = in_stack_0000000c;
        *(uint *)(iVar2 + 0x28) = in_stack_00000010;
        *(int *)(iVar2 + 0x2c) = in_stack_00000014;
        *(int *)(iVar2 + 0x30) = in_stack_00000008;
        iVar1 = in_stack_00000014 * 3 + (uint)CARRY4(in_stack_00000010,in_stack_00000010) +
                (uint)CARRY4(in_stack_00000010 * 2,in_stack_00000010);
        uVar3 = FUN_0c67e758(in_stack_00000010 * 100,
                             in_stack_00000014 +
                             iVar1 + (iVar1 * 0x20 | in_stack_00000010 * 3 >> 0x1b) +
                                     (uint)CARRY4(in_stack_00000010 * 3,in_stack_00000010 * 0x60) +
                             (uint)CARRY4(in_stack_00000010 * 99,in_stack_00000010),
                             in_stack_00000008,in_stack_0000000c);
        *(undefined4 *)(iVar2 + 0x20) = uVar3;
      }
      piVar5 = *(int **)(iVar2 + 0x40);
      if ((int *)(iVar2 + 0x44) == piVar5) {
LAB_0c7b43d0:
        *(uint *)(iVar2 + 0x38) = in_stack_00000010;
        *(int *)(iVar2 + 0x3c) = in_stack_00000014;
        return 0;
      }
      do {
        iVar6 = get_supply_voltage(iVar6,piVar5[4]);
        if (((iVar6 != 0) &&
            (*(int *)(iVar2 + 0x3c) != in_stack_00000014 ||
             *(uint *)(iVar2 + 0x38) != in_stack_00000010)) &&
           (iVar6 = FUN_0c7a20a0(*(undefined4 *)(iVar2 + 8),piVar5[4],iVar2 + 0x20), iVar6 == 0)) {
          FUN_0c7b4328(3,0x2cc8d494,0x2cc8d418,0x6b);
        }
        piVar4 = (int *)piVar5[1];
        if ((int *)piVar5[1] == (int *)0x0) {
          do {
            piVar4 = (int *)piVar5[2];
            bVar7 = piVar5 == (int *)*piVar4;
            piVar5 = piVar4;
            if (bVar7) break;
            piVar5 = (int *)piVar4[2];
          } while (piVar4 != (int *)*piVar5);
        }
        else {
          do {
            piVar5 = piVar4;
            piVar4 = (int *)*piVar5;
          } while (piVar4 != (int *)0x0);
        }
        if ((int *)(iVar2 + 0x44) == piVar5) goto LAB_0c7b43d0;
        iVar6 = *(int *)(iVar2 + 8);
      } while( true );
    }
    FUN_0c7b4328(3,0x2cc8d45c,0x2cc8d418,0x5e,in_r3);
  }
  return 1;
}


