//  @ 0xc37eb68  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c3fecec) */
/* WARNING: Removing unreachable block (ram,0x0c3fecc4) */
/* WARNING: Removing unreachable block (ram,0x0c3fecdc) */

byte * FUN_0c37eb68(undefined4 param_1,byte *param_2,byte *param_3,int param_4)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  byte bVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  byte *pbVar8;
  undefined1 *puVar9;
  undefined4 *unaff_r10;
  undefined8 *unaff_r11;
  undefined4 in_lr;
  bool bVar10;
  undefined4 in_cr4;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined4 in_stack_000001a8;
  undefined4 in_stack_000001ac;
  undefined4 in_stack_000001b0;
  undefined4 in_stack_000001b4;
  int in_stack_00000284;
  
  uVar11 = CONCAT44(param_2,param_1);
  puVar9 = &stack0xffffffe8;
  if (param_2 != param_3) goto LAB_0c37eb76;
  do {
    in_lr = 0xc37eb77;
    uVar11 = func_0x0c064b80();
LAB_0c37eb76:
    pbVar2 = (byte *)((ulonglong)uVar11 >> 0x20);
    iVar1 = (int)uVar11;
    pbVar8 = pbVar2 + 1;
    uVar3 = (uint)*pbVar2;
    if (uVar3 < 0x77) {
      if (uVar3 < 0x6e) {
        if (uVar3 < 0x67) {
          if (uVar3 < 0x5c) {
            if ((uVar3 == 0x22) || (uVar3 == 0x2f)) goto LAB_0c37ec42;
          }
          else {
            puVar5 = (undefined4 *)(uVar3 - 0x5c);
            switch(puVar5) {
            case (undefined4 *)0x1:
            case (undefined4 *)0x2:
            case (undefined4 *)0x3:
            case (undefined4 *)0x4:
            case (undefined4 *)0x7:
            case (undefined4 *)0x8:
            case (undefined4 *)0x9:
              goto code_r0x0c3ff48a;
            case (undefined4 *)0x5:
              puVar5 = (undefined4 *)0x0;
            case (undefined4 *)0x0:
              param_2 = &stack0x00000278;
              *(byte **)(param_4 + 0x10) = param_3;
            case (undefined4 *)0x6:
              *(int *)param_3 = iVar1;
              *(byte **)(param_3 + 4) = param_3;
              *(undefined4 **)(param_3 + 8) = puVar5;
              *(byte **)(param_3 + 0xc) = param_2;
            case (undefined4 *)0xa:
              puVar9 = (undefined1 *)0x5324f20f;
              goto code_r0x0c3fec56;
            }
          }
        }
      }
      else {
        puVar5 = (undefined4 *)(uVar3 - 0x6e);
        bVar10 = puVar5 == (undefined4 *)0x8;
        switch(puVar5) {
        case (undefined4 *)0x0:
code_r0x0c3fec56:
          puVar9 = puVar9 + -0xe7;
        case (undefined4 *)0x4:
          pbVar8 = (byte *)0x0;
        case (undefined4 *)0x6:
          bVar10 = iVar1 == 0;
        case (undefined4 *)0x8:
          if (!bVar10) {
            param_3[1] = (byte)pbVar8;
          }
          *puVar5 = param_3;
          puVar5[1] = param_4;
          puVar5[2] = param_2;
          puVar5[3] = 0xd0652800;
          puVar5[4] = puVar9 + -0xdc;
          coprocessor_moveto2(0xf,0xe,param_4,in_lr,in_cr4);
          uRamd0652824 = 0xd0652800;
          *(char *)(puVar5 + 0xb) = (char)(puVar9 + -0xdc);
          *(int *)iVar1 = iVar1;
          uRamffffffa2 = 0xff8c;
          *(undefined4 *)(((uint)param_3 ^ (uint)uRamd0652816) + 100) = 0xfffffdcb;
          *(char *)(in_stack_00000284 + 0x19) = (char)*(undefined4 *)(*(int *)param_2 + 0x70);
          uRam00000000 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case (undefined4 *)0x1:
        case (undefined4 *)0x2:
        case (undefined4 *)0x3:
        case (undefined4 *)0x5:
        case (undefined4 *)0x7:
code_r0x0c3ff48a:
          func_0x0c4401fc(&stack0x00000188,&stack0xfffffff8,&stack0x00000198);
          func_0x0c4349c0(puVar9,0,0x10);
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
          func_0x0c4401fc(&stack0x00000198,puVar9,&stack0x000001a8);
          uVar11 = func_0x0c4860d8(in_stack_000001b0,in_stack_000001b4,0x11111111,0x3fb11111);
          uVar12 = func_0x0c4860d8(in_stack_000001a8,in_stack_000001ac,0x11111111,0x3fb11111);
          unaff_r11[1] = uVar11;
          *unaff_r11 = uVar12;
          return (byte *)uVar12;
        }
      }
    }
    bVar4 = (byte)(uVar3 - 0x30);
  } while (7 < (uVar3 - 0x30 & 0xff));
  if ((param_3 != pbVar8) && ((byte)(param_2[1] - 0x30) < 8)) {
    pbVar8 = param_2 + 2;
    bVar4 = (param_2[1] - 0x30) + bVar4 * '\b';
    if ((param_3 != pbVar8) && ((byte)(param_2[2] - 0x30) < 8)) {
      pbVar8 = param_2 + 3;
      bVar4 = (param_2[2] - 0x30) + bVar4 * '\b';
    }
  }
  uVar3 = (uint)bVar4;
LAB_0c37ec42:
  if (param_4 == 0) {
    FUN_0c37d7bc(iVar1,uVar3);
  }
  else {
    func_0x0c477e16(param_4);
  }
  return pbVar8;
}


