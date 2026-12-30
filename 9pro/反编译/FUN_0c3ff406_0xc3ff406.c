// FUN_0c3ff406 @ 0xc3ff406  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c3ff406(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *unaff_r10;
  undefined8 *unaff_r11;
  bool bVar5;
  bool bVar6;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr10;
  undefined8 unaff_d8;
  undefined8 unaff_d12;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 in_stack_00000010;
  undefined4 in_stack_000001c0;
  undefined4 in_stack_000001c4;
  undefined4 in_stack_000001c8;
  undefined4 in_stack_000001cc;
  
  iVar4 = iRam0c3ff408;
  *(int *)(iRam0c3ff408 + 0x6c) = iRam0c3ff408;
  coprocessor_function2(0xf,4,7,in_cr3,in_cr2,in_cr10);
  *(undefined4 *)(iVar4 + 0x50) = param_3;
  while( true ) {
    uVar3 = param_4 >> 0xe;
    iVar4 = uVar3 - 0xf2;
    bVar5 = (int)(uVar3 - 0x1ac) < 0;
    bVar6 = uVar3 == 0x1ac;
    if (((bVar6 || iVar4 < 0xba) || (bVar6 || bVar5 != SBORROW4(iVar4,0xba))) ||
       (bVar6 || bVar5 != SBORROW4(iVar4,0xba))) break;
    uRamffbefbf3 = (undefined2)param_4;
                    /* WARNING: Read-only address (ram,0x0c3ff428) is written */
    uRam0c3ff428 = 0x28;
    if (0xd0 < uVar3 - 0x520) {
      uVar1 = VectorGetElement(unaff_d12,1,4,0);
      VectorMultiplySubtract(unaff_d8,uVar1,4);
      iVar4 = FUN_0c4865d0(0xe9d3a38e);
      if (iVar4 == 0) {
        in_stack_00000010 = 0x3f78f4e2f2efd135;
        uVar7 = in_stack_00000010;
      }
      else {
        iVar4 = FUN_0c4865d0(unaff_r10[0xe],unaff_r10[0xf],0x50000000,0x3fdaf6ee);
        uVar7 = unaff_d8;
        if (iVar4 == 0) {
          iVar4 = FUN_0c4865d0(unaff_r10[8],unaff_r10[9],0x30000000,0x40481e17);
          if (iVar4 == 0) {
            in_stack_00000010 = 0x3fb1e58b485d5fb5;
            uVar7 = in_stack_00000010;
          }
          else {
            in_stack_00000010 = 0x3fd8d5f85bb39504;
            uVar7 = in_stack_00000010;
          }
        }
      }
      in_stack_00000010 = uVar7;
      FUN_0c4401fc(&stack0x000001a0,&stack0x00000010,&stack0x000001b0);
      func_0x0c4349c0();
      iVar4 = FUN_0c4865d0(unaff_r10[0xc],unaff_r10[0xd],0x60000000,0x3fdf5cc7);
      if (iVar4 == 0) {
        iVar4 = FUN_0c4865d0(unaff_r10[2],unaff_r10[3],0xb0000000,0x404c7f88);
        if (iVar4 == 0) {
          uVar1 = unaff_r10[0x12];
          uVar2 = unaff_r10[0x13];
          iVar4 = FUN_0c4865d0(uVar1,uVar2,0xf0000000,0x3fdfe538);
          if (iVar4 == 0) {
            iVar4 = FUN_0c4865d0(uVar1,uVar2,0x10000000,0x3fecf056);
            if ((iVar4 != 0) &&
               (iVar4 = FUN_0c4865d0(*unaff_r10,unaff_r10[1],0x50000000,0x3ffc57c0), iVar4 == 0)) {
              FUN_0c4865d0(uVar1,uVar2,0,0x3fe56f9b);
            }
          }
          else {
            iVar4 = FUN_0c4865d0(unaff_r10[6],unaff_r10[7],0x40000000,0x405ed85b);
            if (iVar4 != 0) {
              FUN_0c4865d0(unaff_r10[0x14],unaff_r10[0x15],0x70000000,0x3fd4aacb);
            }
          }
        }
        else {
          FUN_0c4865d0(unaff_r10[0x14],unaff_r10[0x15],0xb0000000,0x3fe46ec9);
        }
      }
      else {
        uVar1 = unaff_r10[0xe];
        uVar2 = unaff_r10[0xf];
        iVar4 = FUN_0c4865d0(uVar1,uVar2,0x50000000,0x3fde41f1);
        if (iVar4 == 0) {
          iVar4 = FUN_0c4865d0(unaff_r10[0x14],unaff_r10[0x15],0xd0000000,0x3ff18f13);
          if (iVar4 == 0) {
            iVar4 = FUN_0c4865d0(unaff_r10[2],unaff_r10[3],0x80000000,0x40436045);
            if (iVar4 != 0) {
              FUN_0c4865d0(uVar1,uVar2,0x40000000,0x3ff30d6f);
            }
          }
          else {
            FUN_0c4865d0(unaff_r10[0x12],unaff_r10[0x13],0xe0000000,0x3fd49871);
          }
        }
      }
      FUN_0c4401fc(&stack0x000001b0);
      uVar7 = FUN_0c4860d8(in_stack_000001c8,in_stack_000001cc,0x11111111,0x3fb11111);
      uVar8 = FUN_0c4860d8(in_stack_000001c0,in_stack_000001c4,0x11111111,0x3fb11111);
      unaff_r11[1] = uVar7;
      *unaff_r11 = uVar8;
      return;
    }
  }
  software_interrupt(0x52);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


