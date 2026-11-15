// view_chart_line_render @ 0xc4278bc  (thumb)

/* WARNING: Instruction at (ram,0x0c4a7c00) overlaps instruction at (ram,0x0c4a7bfe)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Possible PIC construction at 0x0c4a7c20: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4a7906: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4a7980: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4a79dc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4a7a50: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4a7c94: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4a7d08: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4a7bac: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4a7b38: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4a7ac4: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c4a7b3c) */
/* WARNING: Removing unreachable block (ram,0x0c4a7b42) */
/* WARNING: Removing unreachable block (ram,0x0c4a7bb0) */
/* WARNING: Removing unreachable block (ram,0x0c4a7bb2) */
/* WARNING: Removing unreachable block (ram,0x0c4a7d0c) */
/* WARNING: Removing unreachable block (ram,0x0c4a7d12) */
/* WARNING: Removing unreachable block (ram,0x0c4a7d1e) */
/* WARNING: Removing unreachable block (ram,0x0c4a7d2e) */
/* WARNING: Removing unreachable block (ram,0x0c4a7d3a) */
/* WARNING: Removing unreachable block (ram,0x0c4a7d42) */
/* WARNING: Removing unreachable block (ram,0x0c4a7c98) */
/* WARNING: Removing unreachable block (ram,0x0c4a7c9a) */
/* WARNING: Removing unreachable block (ram,0x0c4a7caa) */
/* WARNING: Removing unreachable block (ram,0x0c4a7cae) */
/* WARNING: Removing unreachable block (ram,0x0c4a7cbe) */
/* WARNING: Removing unreachable block (ram,0x0c4a7cda) */
/* WARNING: Removing unreachable block (ram,0x0c4a7cf6) */
/* WARNING: Removing unreachable block (ram,0x0c4a7cfe) */
/* WARNING: Removing unreachable block (ram,0x0c4a7a54) */
/* WARNING: Removing unreachable block (ram,0x0c4a7a5a) */
/* WARNING: Removing unreachable block (ram,0x0c4a7a66) */
/* WARNING: Removing unreachable block (ram,0x0c4a7a76) */
/* WARNING: Removing unreachable block (ram,0x0c4a79e0) */
/* WARNING: Removing unreachable block (ram,0x0c4a79e2) */
/* WARNING: Removing unreachable block (ram,0x0c4a790a) */
/* WARNING: Removing unreachable block (ram,0x0c4a790c) */
/* WARNING: Removing unreachable block (ram,0x0c4a791e) */
/* WARNING: Removing unreachable block (ram,0x0c4a7924) */
/* WARNING: Removing unreachable block (ram,0x0c4a7934) */
/* WARNING: Removing unreachable block (ram,0x0c4a7950) */
/* WARNING: Removing unreachable block (ram,0x0c4a796e) */
/* WARNING: Removing unreachable block (ram,0x0c4a7976) */
/* WARNING: Removing unreachable block (ram,0x0c4a7c24) */
/* WARNING: Removing unreachable block (ram,0x0c4a7c2a) */
/* WARNING: Removing unreachable block (ram,0x0c4a7c36) */
/* WARNING: Removing unreachable block (ram,0x0c4a7ac8) */
/* WARNING: Removing unreachable block (ram,0x0c4a7aca) */

void view_chart_line_render(uint *param_1,int param_2)

{
  int iVar1;
  uint *puVar2;
  undefined *puVar3;
  uint *puVar4;
  uint uVar5;
  uint unaff_r5;
  uint unaff_r6;
  int unaff_r8;
  int unaff_r9;
  int in_lr;
  bool bVar6;
  undefined4 in_cr15;
  undefined8 in_d6;
  undefined8 in_d19;
  undefined8 in_d22;
  undefined8 uVar7;
  uint *in_stack_00000134;
  undefined1 auStack_210 [208];
  uint uStack_140;
  undefined1 *puStack_13c;
  undefined *puStack_138;
  uint *puStack_134;
  uint *puStack_130;
  uint *puStack_114;
  char acStack_110 [4];
  uint *puStack_10c;
  char *pcStack_fc;
  undefined auStack_94 [16];
  char *pcStack_84;
  uint *puStack_28;
  
  if (param_1 == (uint *)0x0) {
    iVar1 = func_0x0c3413d0(3);
    if (iVar1 != 0) {
      func_0x0c06b0e8(3,0x2c76b8e7,0x2c76bafc);
    }
LAB_0c4278da:
    return;
  }
  puVar4 = (uint *)((byte)param_1[2] - 1);
  bVar6 = puVar4 == (uint *)0x26;
  puVar3 = &UNK_0c4278f0;
  puVar2 = param_1;
  switch(puVar4) {
  case (uint *)0x0:
    puVar2 = (uint *)~(uint)param_1;
    goto code_r0x0c4a7984;
  case (uint *)0x1:
    coprocessor_loadlong(7,in_cr15,0xc427b24);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0x2:
    goto code_r0x0c4a79a4;
  case (uint *)0x3:
    puVar2 = param_1;
    param_1 = param_1 + -0x1f;
code_r0x0c4a7984:
    uRamd0220c7c = uRamd0220c7c & 0xffff9fff | (int)acStack_110 * 0x2000;
    puStack_114 = (uint *)func_0x0c4349d0(puVar2);
    uVar5 = *param_1;
    *param_1 = uVar5 - 1;
    if (uVar5 - 1 == 0) {
code_r0x0c4a79a4:
      func_0x0c4a7208();
    }
    break;
  case (uint *)0x4:
  case (uint *)0x8:
  case (uint *)0xb:
  case (uint *)0xe:
  case (uint *)0xf:
  case (uint *)0x11:
  case (uint *)0x12:
  case (uint *)0x1b:
  case (uint *)0x1c:
  case (uint *)0x25:
    puStack_138 = auStack_94;
    puStack_13c = &stack0x0000010c;
    puStack_130 = puStack_28;
    puStack_134 = in_stack_00000134;
    uStack_140 = 0xe;
    puStack_114 = (uint *)func_0x0c4349d0();
    break;
  case (uint *)0x6:
    goto code_r0x0c4a7a08;
  case (uint *)0x7:
    goto code_r0x0c4a7a42;
  case (uint *)0x9:
    puVar2 = (uint *)0xe;
    puVar3 = &stack0x00000104;
    pcStack_fc = acStack_110;
  case (uint *)0xa:
    puStack_13c = &stack0x0000010c;
    uStack_140 = (uint)puVar2;
    puStack_138 = puVar3;
    puStack_134 = puVar4;
    puStack_130 = param_1;
    param_1 = (uint *)func_0x0c4349d0();
  case (uint *)0xc:
    VectorMultiplyAccumulate(in_d6,in_d22,1,1);
    puStack_114 = param_1;
    break;
  case (uint *)0xd:
    coprocessor_loadlong(7,in_cr15,in_lr + -0x234);
    *(char *)(unaff_r8 + 0xb40) = (char)param_2;
    puVar2 = param_1;
    while( true ) {
      if (0x30 < puVar2) {
code_r0x0c4a7af0:
        func_0x0c434630(0x42);
        func_0x0c4afb54();
        unaff_r5 = func_0x0c434bf8();
        unaff_r6 = unaff_r6 + 1;
        if (9 < unaff_r6) {
          acStack_110[0] = '\x01';
          func_0x0c4a7224();
          func_0x0c434630(0x11,0x2c7aa9ab);
          func_0x0c064b8a(0x2c7aaa9a,0xb1e,0x2c6797c4);
        }
      }
      iVar1 = func_0x0c4afb64();
      if ((iVar1 == 0) || (acStack_110[0] != '\0')) break;
      func_0x0c4345e0(100);
      iVar1 = func_0x0c434bf8();
      puVar2 = (uint *)(iVar1 - unaff_r5);
    }
    puStack_114 = (uint *)func_0x0c4349d0();
    *param_1 = *param_1 + 1;
    break;
  case (uint *)0x10:
    puStack_114 = param_1;
    if (puVar4 == (uint *)0x0) {
      puStack_10c = param_1;
      func_0x0c4a7208();
      puStack_114 = puStack_10c;
    }
    break;
  case (uint *)0x14:
    do {
      func_0x0c064b8a(0x2c7aaac3,param_2,puVar3);
      do {
        do {
          iVar1 = func_0x0c4afb64();
          if (iVar1 == 0) {
code_r0x0c4a7c16:
            puVar2 = (uint *)func_0x0c4349d0();
            puVar4 = (uint *)(*param_1 + 1);
            goto code_r0x0c4a7c1e;
          }
code_r0x0c4a7bc2:
          if (acStack_110[0] != '\0') goto code_r0x0c4a7c16;
          func_0x0c4345e0(100);
          iVar1 = func_0x0c434bf8();
        } while (iVar1 - unaff_r5 < 0x31);
code_r0x0c4a7bdc:
        func_0x0c434630(0x42);
        func_0x0c4afb54();
code_r0x0c4a7be6:
        uVar7 = func_0x0c434bf8();
        param_2 = (int)((ulonglong)uVar7 >> 0x20);
        unaff_r5 = (uint)uVar7;
        unaff_r6 = unaff_r6 + 1;
      } while (unaff_r6 < 10);
      puVar4 = (uint *)0x1;
      puVar2 = (uint *)unaff_r5;
code_r0x0c4a7bf4:
      acStack_110[0] = (char)puVar4;
      func_0x0c4a7224(puVar2,param_2);
      func_0x0c434630(0x11,0x2c7aa9ab);
      param_2 = 0xb31;
      puVar3 = (undefined *)0x2c6797c4;
    } while( true );
  case (uint *)0x15:
    goto code_r0x0c4a7bdc;
  case (uint *)0x16:
    goto code_r0x0c4a7be6;
  case (uint *)0x17:
    func_0x0c434630(0x43,0x2c7aaa87,0x2c7aaa9a,0xb28);
    puVar2 = (uint *)func_0x0c4349d0();
    puVar4 = (uint *)*param_1;
  case (uint *)0x1e:
    coprocessor_storelong(7,in_cr15,unaff_r9 + -0x230);
    VectorSub(in_d6,in_d19,8);
    *param_1 = (int)puVar4 - 1U;
    puStack_114 = puVar2;
    if ((int)puVar4 - 1U == 0) {
      puStack_10c = puVar2;
      func_0x0c4a7208();
      puStack_114 = puStack_10c;
    }
    break;
  case (uint *)0x18:
    goto code_r0x0c4a7af0;
  case (uint *)0x19:
    goto code_r0x0c4a7bf4;
  case (uint *)0x1a:
    coprocessor_load(6,in_cr15,auStack_210);
    param_2 = param_2 + 0x31;
    goto code_r0x0c4a7bf4;
  case (uint *)0x1f:
    puStack_138 = &stack0x00000104;
    puStack_13c = &stack0x0000010c;
    uStack_140 = 0xe;
    puStack_134 = puVar4;
    puStack_130 = param_1;
    pcStack_84 = acStack_110;
    param_1 = (uint *)func_0x0c4349d0();
  case (uint *)0x1d:
    puStack_114 = param_1;
    break;
  case (uint *)0x20:
    func_0x0c434630(param_1,0x2c7aaa87);
    puStack_114 = (uint *)func_0x0c4349d0();
    iVar1 = *param_1;
    *param_1 = iVar1 + -1;
    if (iVar1 + -1 == 0) {
      puStack_10c = puStack_114;
      func_0x0c4a7208();
      puStack_114 = puStack_10c;
    }
    break;
  case (uint *)0x21:
    param_1 = (uint *)0xe;
    puVar3 = &stack0x00000104;
    puVar2 = in_stack_00000134;
  case (uint *)0x22:
    puStack_13c = &stack0x0000010c;
    uStack_140 = (uint)param_1;
    puStack_138 = puVar3;
    puStack_134 = puVar4;
    puStack_130 = puVar2;
    puStack_114 = (uint *)func_0x0c4349d0();
    break;
  case (uint *)0x23:
    puVar3 = &stack0xffffffec;
    bVar6 = param_1 == (uint *)0x0;
  case (uint *)0x5:
    puVar2 = param_1;
    if (bVar6) {
      do {
        func_0x0c434630(puVar2);
        func_0x0c4afb54();
        unaff_r5 = func_0x0c434bf8();
        unaff_r6 = unaff_r6 + 1;
        if (9 < unaff_r6) {
          acStack_110[0] = '\x01';
          func_0x0c4a7224();
          func_0x0c434630(0x11,0x2c7aa9ab);
          func_0x0c064b8a(0x2c7aaa61,0xb0b,0x2c6797c4);
        }
        do {
          puVar2 = (uint *)func_0x0c4afb64();
code_r0x0c4a7a42:
          if ((puVar2 == (uint *)0x0) || (acStack_110[0] != '\0')) {
            puStack_114 = (uint *)func_0x0c4349d0();
            *param_1 = *param_1 + 1;
            goto SUB_0c4347c8;
          }
          func_0x0c4345e0(100);
          iVar1 = func_0x0c434bf8();
        } while (iVar1 - unaff_r5 < 0x31);
code_r0x0c4a7a08:
        puVar2 = (uint *)0x42;
      } while( true );
    }
    puStack_13c = &stack0x0000010c;
    puStack_130 = in_stack_00000134;
    uStack_140 = 0xe;
    puStack_138 = puVar3;
    puStack_134 = puVar4;
    param_1 = (uint *)func_0x0c4349d0();
  case (uint *)0x13:
    puStack_114 = param_1;
    break;
  case (uint *)0x24:
    goto code_r0x0c4a7bc2;
  case (uint *)0x26:
code_r0x0c4a7c1e:
    *param_1 = (uint)puVar4;
    puStack_114 = puVar2;
    break;
  default:
    goto LAB_0c4278da;
  }
SUB_0c4347c8:
  (*(code *)0x27f367)(puStack_114);
  return;
}


