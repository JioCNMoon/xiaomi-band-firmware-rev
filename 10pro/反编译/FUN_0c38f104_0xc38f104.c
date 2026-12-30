// FUN_0c38f104 @ 0xc38f104  (thumb)

undefined4 FUN_0c38f104(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *unaff_r4;
  undefined8 uVar7;
  int in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  
  *(undefined1 *)(param_1 + 0x670) = *(undefined1 *)(param_2 + 0x40);
  *(undefined4 *)(param_1 + 0x674) = *(undefined4 *)(param_2 + 0x44);
  *(undefined4 *)(param_1 + 0x678) = *(undefined4 *)(param_2 + 0x48);
  if (*(char *)(param_2 + 0x10) == '\0') {
    uVar1 = *(undefined4 *)(param_2 + 0x74);
    uVar3 = *(undefined4 *)(param_2 + 0x78);
    uVar5 = *(undefined4 *)(param_2 + 0x7c);
    *(undefined4 *)(param_1 + 0x628) = *(undefined4 *)(param_2 + 0x70);
    *(undefined4 *)(param_1 + 0x62c) = uVar1;
    *(undefined4 *)(param_1 + 0x630) = uVar3;
    *(undefined4 *)(param_1 + 0x634) = uVar5;
    uVar1 = *(undefined4 *)(param_2 + 0x84);
    uVar3 = *(undefined4 *)(param_2 + 0x88);
    *(undefined4 *)(param_1 + 0x638) = *(undefined4 *)(param_2 + 0x80);
    *(undefined4 *)(param_1 + 0x63c) = uVar1;
    *(undefined4 *)(param_1 + 0x640) = uVar3;
  }
  iVar2 = *(int *)(param_2 + 0x54);
  iVar4 = *(int *)(param_2 + 0x58);
  iVar6 = *(int *)(param_2 + 0x5c);
  unaff_r4[0x192] = *(int *)(param_2 + 0x50);
  unaff_r4[0x193] = iVar2;
  unaff_r4[0x194] = iVar4;
  unaff_r4[0x195] = iVar6;
  READCARD(unaff_r4 + 2);
  uVar7 = FUN_0c110524(unaff_r4[3],2,0,0);
  *(undefined8 *)(unaff_r4 + 0x198) = uVar7;
  FUN_0c130d20(6,0x2cb762cc,0x2cb71b50,0x2cc03adc);
  in_stack_00000008 = 0;
  in_stack_0000000c = 0;
  in_stack_00000010 = 0;
  in_stack_00000014 = 0;
  FUN_0c141fe0(0,&stack0x00000008);
  unaff_r4[0x19b] = in_stack_00000008;
  if (*(code **)(*unaff_r4 + 0x34) == (code *)&UNK_0c44e6f9) {
    FUN_0c130d20(6,0x2cb75fd0,0x2cb71b50,0x2cc03adc);
  }
  else {
    (**(code **)(*unaff_r4 + 0x34))();
  }
  READCARD(unaff_r4 + 2);
  unaff_r4[0x19a] = 0x477fff00;
  if (*(code **)(*unaff_r4 + 0x60) != (code *)&UNK_0c44e6d9) {
    (**(code **)(*unaff_r4 + 0x60))();
  }
  *(undefined1 *)(unaff_r4 + 0x19f) = 3;
  return 1;
}


