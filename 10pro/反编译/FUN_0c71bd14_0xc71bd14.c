// FUN_0c71bd14 @ 0xc71bd14  (thumb)

void FUN_0c71bd14(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined1 *puVar6;
  int unaff_r4;
  int unaff_r7;
  int *unaff_r8;
  undefined4 in_stack_0000001c;
  undefined1 uStack00000025;
  int in_stack_00000040;
  undefined4 in_stack_00000044;
  undefined1 in_stack_00000048;
  undefined4 in_stack_0000004c;
  undefined4 in_stack_00000050;
  byte in_stack_00000054;
  uint in_stack_00000058;
  byte in_stack_0000005c;
  undefined4 in_stack_00000064;
  
  FUN_0c70ddb8(param_1,param_2,param_3 + -4);
  iVar3 = FUN_0c70eb1c(&stack0x00000034,0x2cd91774,&stack0x00000044);
  uVar4 = FUN_0c714708(0x2cc24c84);
  if (4 < uVar4) {
    iVar5 = FUN_0c64288c();
    FUN_0c6427d0(0x2cc24ef0,0x2cc20f64,iVar5 - *unaff_r8);
  }
  if (iVar3 == 0) {
    iVar3 = FUN_0c714708(0x2cc24c84);
    if (iVar3 != 0) {
      iVar3 = in_stack_00000040;
      if (in_stack_00000040 == 0) {
        iVar3 = 0x2cb77080;
      }
      FUN_0c6427d0(0x2cc25284,iVar3);
    }
    uStack00000025 = 3;
    FUN_0c710448(in_stack_0000001c,0x19,3,&stack0x00000025);
  }
  else {
    uVar4 = FUN_0c714708(0x2cc24c84);
    if (3 < uVar4) {
      FUN_0c6427d0(0x2cc252c4,0x2cd9e828,in_stack_00000044);
    }
    uVar4 = FUN_0c714708(0x2cc24c84);
    if (3 < uVar4) {
      FUN_0c6427d0(0x2cc252ec,0x2cd9e828,in_stack_00000050);
    }
    *(undefined4 *)(unaff_r4 + 0x24) = in_stack_0000004c;
    *(undefined1 *)(unaff_r4 + 0x20) = in_stack_00000048;
    *(undefined4 *)(unaff_r4 + 0x28) = in_stack_00000050;
    puVar6 = (undefined1 *)(uint)in_stack_0000005c;
    *(undefined4 *)(unaff_r4 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x118);
    if (puVar6 != (undefined1 *)0x0) {
      puVar6 = &stack0x0000005d;
    }
    *(undefined1 **)(unaff_r4 + 0x30) = puVar6;
    uVar4 = (uint)in_stack_00000064._1_1_;
    if (uVar4 != 0) {
      uVar4 = (int)&stack0x00000064 + 2;
    }
    *(uint *)(unaff_r4 + 0x34) = uVar4;
    uVar4 = (uint)in_stack_00000054;
    if (in_stack_00000054 != 0) {
      uVar4 = in_stack_00000058;
    }
    *(uint *)(unaff_r4 + 0x38) = uVar4;
    FUN_0c710f24();
    FUN_0c710edc();
    iVar3 = FUN_0c641f2c(0x2cc222a8,&stack0x000000b0,&stack0x00000026);
    uVar1 = in_stack_00000044;
    if (iVar3 == 2) {
      uVar2 = func_0x0c4c85b0(in_stack_00000044);
      iVar3 = FUN_0c641f74(0x2cc222a8,uVar1,uVar2);
      if (iVar3 != 0) {
        iVar5 = FUN_0c714708(0x2cc24c84);
        if (iVar5 != 0) {
          FUN_0c6427d0(0x2cc25318,iVar3);
        }
        FUN_0c70ec84(0x2cd91860,&stack0x00000044);
        uStack00000025 = 100;
        FUN_0c710448(in_stack_0000001c,0x19,3,&stack0x00000025);
        goto LAB_0c71c06a;
      }
    }
    iVar3 = FUN_0c71de58(*(undefined4 *)(unaff_r7 + 0x118),unaff_r7 + 0xc0);
    if (iVar3 == 0) {
      FUN_0c70ec84(0x2cd91774,&stack0x00000044);
      FUN_0c5f9cf0(*(undefined4 *)(unaff_r7 + 0x118));
      *(undefined4 *)(unaff_r7 + 0x118) = 0;
      uStack00000025 = 0;
      FUN_0c710448(in_stack_0000001c,0x19,3,&stack0x00000025);
      FUN_0c710edc();
      func_0x0c4c8db0(unaff_r7 + 0xd8);
      func_0x0c4c8db0(unaff_r7 + 0xe8);
      *(undefined4 *)(unaff_r7 + 0xfc) = *(undefined4 *)(unaff_r7 + 0xbc);
      *(undefined4 *)(unaff_r7 + 0xf8) = *(undefined4 *)(unaff_r7 + 0xb8);
      FUN_0c71435c(unaff_r4 + 0x7c,unaff_r7 + 0xd8);
      FUN_0c710f14();
      FUN_0c710ea4();
      FUN_0c710d6c();
      uVar4 = FUN_0c714708(0x2cc24c84);
      if (uVar4 < 3) {
        return;
      }
      FUN_0c6427d0(0x2cc25394);
      return;
    }
    iVar5 = FUN_0c714708(0x2cc24c84);
    if (iVar5 != 0) {
      FUN_0c6427d0(0x2cc25350,iVar3);
    }
    FUN_0c70ec84(0x2cd91774,&stack0x00000044);
    uStack00000025 = 100;
    FUN_0c710448(in_stack_0000001c,0x19,3,&stack0x00000025);
    FUN_0c5f9cf0(*(undefined4 *)(unaff_r7 + 0x118));
    *(undefined4 *)(unaff_r7 + 0x118) = 0;
  }
LAB_0c71c06a:
  *(undefined1 *)(unaff_r4 + 0x20) = 8;
  FUN_0c710edc();
  FUN_0c710ea4();
  if (*(int *)(unaff_r7 + 0x118) == 0) {
    return;
  }
  FUN_0c5f9cf0();
  *(undefined4 *)(unaff_r7 + 0x118) = 0;
  return;
}


