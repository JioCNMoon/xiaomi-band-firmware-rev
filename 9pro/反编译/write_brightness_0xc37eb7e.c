// write_brightness @ 0xc37eb7e  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c3fecec) */
/* WARNING: Removing unreachable block (ram,0x0c3fecc4) */
/* WARNING: Removing unreachable block (ram,0x0c3fecdc) */

byte * write_brightness(int param_1,uint param_2,byte *param_3,int param_4)

{
  int iVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int *unaff_r5;
  undefined4 uVar7;
  byte *unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r10;
  undefined8 *unaff_r11;
  undefined4 in_lr;
  undefined1 in_ZR;
  undefined1 in_CY;
  bool bVar8;
  undefined4 in_cr4;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_000001c0;
  undefined4 in_stack_000001c4;
  undefined4 in_stack_000001c8;
  undefined4 in_stack_000001cc;
  int in_stack_0000029c;
  
  do {
    if (!(bool)in_CY || (bool)in_ZR) {
      if (param_2 < 0x6e) {
        if (param_2 < 0x67) {
          if (param_2 < 0x5c) {
            if ((param_2 == 0x22) || (param_2 == 0x2f)) goto LAB_0c37ec42;
          }
          else {
            puVar5 = (undefined4 *)(param_2 - 0x5c);
            bVar8 = puVar5 == (undefined4 *)0xa;
            switch(puVar5) {
            case (undefined4 *)0x1:
            case (undefined4 *)0x2:
            case (undefined4 *)0x3:
            case (undefined4 *)0x4:
            case (undefined4 *)0x7:
            case (undefined4 *)0x8:
            case (undefined4 *)0x9:
              goto code_r0x0c3feb94;
            case (undefined4 *)0x5:
              puVar5 = (undefined4 *)0x0;
            case (undefined4 *)0x0:
              unaff_r5 = (int *)&stack0x00000290;
              *(byte **)(param_4 + 0x10) = param_3;
            case (undefined4 *)0x6:
              *(int *)param_3 = param_1;
              *(byte **)(param_3 + 4) = param_3;
              *(undefined4 **)(param_3 + 8) = puVar5;
              *(int **)(param_3 + 0xc) = unaff_r5;
            case (undefined4 *)0xa:
              unaff_r7 = 0x5324f20f;
              goto code_r0x0c3fec56;
            }
          }
        }
      }
      else {
        puVar5 = (undefined4 *)(param_2 - 0x6e);
        bVar8 = puVar5 == (undefined4 *)0x8;
        switch(puVar5) {
        case (undefined4 *)0x0:
code_r0x0c3fec56:
          unaff_r7 = unaff_r7 + -0xe7;
        case (undefined4 *)0x4:
          unaff_r6 = (byte *)0x0;
        case (undefined4 *)0x6:
          bVar8 = param_1 == 0;
        case (undefined4 *)0x8:
          if (!bVar8) {
            param_3[1] = (byte)unaff_r6;
          }
          *puVar5 = param_3;
          puVar5[1] = param_4;
          puVar5[2] = unaff_r5;
          puVar5[3] = 0xd0652800;
          puVar5[4] = unaff_r7 + -0xdc;
          coprocessor_moveto2(0xf,0xe,param_4,in_lr,in_cr4);
          uRamd0652824 = 0xd0652800;
          *(char *)(puVar5 + 0xb) = (char)(unaff_r7 + -0xdc);
          *(int *)param_1 = param_1;
          uRamffffffa2 = 0xff8c;
          *(undefined4 *)(((uint)param_3 ^ (uint)uRamd0652816) + 100) = 0xfffffdcb;
          *(char *)(in_stack_0000029c + 0x19) = (char)*(undefined4 *)(*unaff_r5 + 0x70);
          uRam00000000 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case (undefined4 *)0x1:
        case (undefined4 *)0x2:
        case (undefined4 *)0x3:
        case (undefined4 *)0x5:
        case (undefined4 *)0x7:
code_r0x0c3feb94:
          if (bVar8) {
            in_stack_00000010 = 0xbf53896e;
            in_stack_00000014 = 0x3fe896e7;
            in_stack_00000018 = 0x2b1da46;
            in_stack_0000001c = 0x3fcda461;
          }
          else {
            in_stack_00000010 = 0x5651271a;
            in_stack_00000014 = 0x3fefa191;
            in_stack_00000018 = 0x6bb6398b;
            in_stack_0000001c = 0x3f879baa;
          }
          func_0x0c4401fc(&stack0x000001a0,&stack0x00000010,&stack0x000001b0);
          func_0x0c4349c0();
          iVar1 = func_0x0c4865d0(unaff_r10[0xc],unaff_r10[0xd],0x60000000,0x3fdf5cc7);
          if (iVar1 == 0) {
            iVar1 = func_0x0c4865d0(unaff_r10[2],unaff_r10[3],0xb0000000,0x404c7f88);
            if (iVar1 == 0) {
              uVar6 = unaff_r10[0x12];
              uVar7 = unaff_r10[0x13];
              iVar1 = func_0x0c4865d0(uVar6,uVar7,0xf0000000,0x3fdfe538);
              if (iVar1 == 0) {
                iVar1 = func_0x0c4865d0(uVar6,uVar7,0x10000000,0x3fecf056);
                if ((iVar1 != 0) &&
                   (iVar1 = func_0x0c4865d0(*unaff_r10,unaff_r10[1],0x50000000,0x3ffc57c0),
                   iVar1 == 0)) {
                  func_0x0c4865d0(uVar6,uVar7,0,0x3fe56f9b);
                }
              }
              else {
                iVar1 = func_0x0c4865d0(unaff_r10[6],unaff_r10[7],0x40000000,0x405ed85b);
                if (iVar1 != 0) {
                  func_0x0c4865d0(unaff_r10[0x14],unaff_r10[0x15],0x70000000,0x3fd4aacb);
                }
              }
            }
            else {
              func_0x0c4865d0(unaff_r10[0x14],unaff_r10[0x15],0xb0000000,0x3fe46ec9);
            }
          }
          else {
            uVar6 = unaff_r10[0xe];
            uVar7 = unaff_r10[0xf];
            iVar1 = func_0x0c4865d0(uVar6,uVar7,0x50000000,0x3fde41f1);
            if (iVar1 == 0) {
              iVar1 = func_0x0c4865d0(unaff_r10[0x14],unaff_r10[0x15],0xd0000000,0x3ff18f13);
              if (iVar1 == 0) {
                iVar1 = func_0x0c4865d0(unaff_r10[2],unaff_r10[3],0x80000000,0x40436045);
                if (iVar1 != 0) {
                  func_0x0c4865d0(uVar6,uVar7,0x40000000,0x3ff30d6f);
                }
              }
              else {
                func_0x0c4865d0(unaff_r10[0x12],unaff_r10[0x13],0xe0000000,0x3fd49871);
              }
            }
          }
          func_0x0c4401fc(&stack0x000001b0);
          uVar9 = func_0x0c4860d8(in_stack_000001c8,in_stack_000001cc,0x11111111,0x3fb11111);
          uVar10 = func_0x0c4860d8(in_stack_000001c0,in_stack_000001c4,0x11111111,0x3fb11111);
          unaff_r11[1] = uVar9;
          *unaff_r11 = uVar10;
          return (byte *)uVar10;
        }
      }
    }
    bVar4 = (byte)(param_2 - 0x30);
    if ((param_2 - 0x30 & 0xff) < 8) {
      if ((param_3 != unaff_r6) && ((byte)(*(char *)((int)unaff_r5 + 1) - 0x30U) < 8)) {
        unaff_r6 = (byte *)((int)unaff_r5 + 2);
        bVar4 = *(char *)((int)unaff_r5 + 1) + -0x30 + bVar4 * '\b';
        if ((param_3 != unaff_r6) && (bVar3 = *(char *)((int)unaff_r5 + 2) - 0x30, bVar3 < 8)) {
          unaff_r6 = (byte *)((int)unaff_r5 + 3);
          bVar4 = bVar3 + bVar4 * '\b';
        }
      }
      param_2 = (uint)bVar4;
LAB_0c37ec42:
      if (param_4 == 0) {
        FUN_0c37d7bc(param_1,param_2);
      }
      else {
        func_0x0c477e16(param_4);
      }
      return unaff_r6;
    }
    in_lr = 0xc37eb77;
    uVar9 = func_0x0c064b80();
    pbVar2 = (byte *)((ulonglong)uVar9 >> 0x20);
    param_1 = (int)uVar9;
    unaff_r6 = pbVar2 + 1;
    param_2 = (uint)*pbVar2;
    in_CY = 0x75 < param_2;
    in_ZR = param_2 == 0x76;
  } while( true );
}


