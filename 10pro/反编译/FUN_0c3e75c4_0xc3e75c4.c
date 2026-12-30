// FUN_0c3e75c4 @ 0xc3e75c4  (thumb)

void FUN_0c3e75c4(int param_1)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  int unaff_r6;
  uint in_stack_00000010;
  uint in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  undefined1 uStack00000020;
  ushort uStack00000022;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  
  bVar1 = *(byte *)(unaff_r6 + 0x7c3);
  uVar3 = (uint)bVar1;
  if (uVar3 == 0) {
    func_0x0c4c8980(&stack0x00000020,0,0x38);
    uStack00000020 = 100;
    in_stack_00000010 = uVar3;
    in_stack_00000014 = uVar3;
    in_stack_00000018 = uVar3;
    in_stack_0000001c = uVar3;
    FUN_0c141fe0(0,&stack0x00000010);
    uVar3 = (int)in_stack_00000018 / 1000000;
    _in_stack_00000028 =
         FUN_0c67e7f8(in_stack_00000010 * 1000 + uVar3,
                      ((in_stack_00000014 +
                       ((((in_stack_00000014 << 5 | in_stack_00000010 >> 0x1b) - in_stack_00000014)
                        - (uint)(in_stack_00000010 * 0x20 < in_stack_00000010)) * 4 |
                       in_stack_00000010 * 0x1f >> 0x1e) +
                       (uint)CARRY4(in_stack_00000010 * 0x7c,in_stack_00000010)) * 8 |
                      in_stack_00000010 * 0x7d >> 0x1d) +
                      ((int)uVar3 >> 0x1f) + (uint)CARRY4(in_stack_00000010 * 1000,uVar3),1000,0);
    uStack00000022 = (ushort)bVar1;
    if (0 < *(int *)(iRam2010bd14 + 0x24)) {
      FUN_0c2297a0(*(int *)(iRam2010bd14 + 0x24),&stack0x00000020,uRam2cd11300);
      *(byte *)(unaff_r6 + 0x7c3) = bVar1;
      cVar2 = *(char *)(param_1 + 0x2e);
      goto joined_r0x0c3e7670;
    }
  }
  cVar2 = *(char *)(param_1 + 0x2e);
joined_r0x0c3e7670:
  if (cVar2 != '\x02') {
    return;
  }
  FUN_0c130d20(6,0x2cb8046c,0x2cb8044c);
  demostrate(param_1,0x2ccf2e2c,0x19,0);
  demostrate(param_1,0x2ccf2fc4,0x32,0);
  *(undefined1 *)(param_1 + 0x2e) = 0;
  FUN_0c130d20(6,0x2cb80480,0x2cb8044c);
  return;
}


