// parsing_protobuf @ 0xc1951dc  (thumb)

void parsing_protobuf(int param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int unaff_r4;
  int unaff_r5;
  bool bVar6;
  bool bVar7;
  uint uStack00000000;
  uint uStack00000004;
  undefined4 uStack00000008;
  undefined2 in_stack_00000010;
  int in_stack_00000014;
  
  uStack00000004 = (uint)*(byte *)(param_1 + 0x2c);
  uStack00000000 = (uint)uRam200be44e;
  uStack00000008 = param_2;
  func_0x0c06b0e8(6,0x2c673869,0x2c670e35,0x2c6730f8);
  bVar1 = *(byte *)(unaff_r4 + 0x2c);
  *(char *)(unaff_r4 + 0x2c) = (char)unaff_r5;
  if ((int)((uint)bVar1 << 0x1d) < 0) {
    if (-1 < unaff_r5 << 0x1d) {
      iVar2 = *(int *)(*(int *)(unaff_r4 + 4) + 0x3b8);
      if (iVar2 != 0) {
        in_stack_00000010 = 0x4208;
        piVar4 = (int *)(iVar2 + 0x140);
        piVar5 = (int *)*(int *)(iVar2 + 0x140);
        while (piVar5 != (int *)0x0) {
          bVar1 = *(byte *)(piVar5 + 4);
          if (bVar1 == 8) {
            bVar7 = 0x40 < *(byte *)((int)piVar5 + 0x11);
            bVar6 = *(byte *)((int)piVar5 + 0x11) == 0x41;
          }
          else {
            bVar7 = 6 < bVar1;
            bVar6 = bVar1 == 7;
          }
          if (bVar7 && !bVar6) {
            piVar4 = piVar5;
            piVar5 = (int *)*piVar5;
          }
          else {
            piVar5 = (int *)piVar5[1];
          }
        }
        in_stack_00000014 = unaff_r4;
        if ((int *)(iVar2 + 0x140) != piVar4) {
          if (*(byte *)((int)piVar4 + 0x10) == 8) {
            if (*(byte *)((int)piVar4 + 0x11) < 0x43) {
              bVar6 = false;
            }
            else {
              bVar6 = true;
            }
          }
          else {
            bVar6 = 8 < *(byte *)((int)piVar4 + 0x10);
          }
          if (!bVar6) {
            uVar3 = func_0x0c19c658(iVar2 + 0x13c,&stack0x00000010);
            FUN_0c18779a(uVar3,&stack0x00000014);
          }
        }
      }
      if (-1 < *(int *)(unaff_r4 + 0x28)) {
        FUN_0c1879f6();
        *(undefined4 *)(unaff_r4 + 0x28) = 0xffffffff;
      }
    }
  }
  else if (bVar1 == 0) {
    return;
  }
  if (*(char *)(unaff_r4 + 0x2c) == '\0') {
    FUN_0c1879ac();
  }
  return;
}


