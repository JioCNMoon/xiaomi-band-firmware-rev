// FUN_0c6a61f4 @ 0xc6a61f4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c6a61f4(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *unaff_r10;
  undefined8 *puVar6;
  undefined8 unaff_d8;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000108;
  undefined4 in_stack_000001d0;
  undefined4 in_stack_000001d4;
  undefined4 in_stack_000001d8;
  undefined4 in_stack_000001dc;
  undefined8 in_stack_000001e0;
  undefined2 *in_stack_000003bc;
  
  uVar2 = in_stack_00000108;
  *(undefined4 *)param_1 = param_1;
  uVar1 = SUB42(in_stack_000003bc,0);
  *in_stack_000003bc = uVar1;
  *(undefined2 **)in_stack_000003bc = in_stack_000003bc;
  *(undefined2 *)(param_4 + 0x30) = uVar1;
  *in_stack_000003bc = uVar1;
  puVar6 = (undefined8 *)(int)cRame9d3a3f1;
  iVar3 = FUN_0c67e3a4(unaff_r10[6],unaff_r10[7],0,0x40439497);
  if (iVar3 == 0) {
    in_stack_000001d0 = 0xa0000000;
    in_stack_000001d4 = 0x3fe72620;
    in_stack_000001dc = 0x3fd1b3be;
  }
  else {
    in_stack_000001d0 = 0x20000000;
    in_stack_000001d4 = _FUN_0c6a62c4;
    in_stack_000001dc = 0x3fed89d8;
  }
  in_stack_000001d8 = 0xa0000000;
  FUN_0c6a35b4(&stack0x00000040,&stack0x000001d0,&stack0x00000030);
  func_0x0c4c8980(&stack0x000001e0,0,0x10);
  iVar3 = FUN_0c67e3a4(param_7,param_8,0x60000000,0x3fdf5cc7);
  if (iVar3 == 0) {
    iVar3 = FUN_0c67e3a4(unaff_r10[2],unaff_r10[3],0xa0000000,0x404c7f88);
    if (iVar3 == 0) {
      iVar3 = FUN_0c67e3a4(uVar2);
      if (iVar3 == 0) {
        iVar3 = FUN_0c67e3a4(uVar2);
        if (iVar3 == 0) {
          in_stack_000001e0 = 0x3f75caa180000000;
        }
        else {
          iVar3 = FUN_0c67e3a4(*unaff_r10,unaff_r10[1],0x60000000,0x3ffc57c0);
          if (iVar3 == 0) {
            iVar3 = FUN_0c67e3a4(uVar2);
            if (iVar3 == 0) {
              in_stack_000001e0 = 0x3fc24924a0000000;
            }
            else {
              in_stack_000001e0 = 0x3feb13b140000000;
            }
          }
          else {
            in_stack_000001e0 = 0x3fbe38e380000000;
          }
        }
      }
      else {
        iVar3 = FUN_0c67e3a4(unaff_r10[6],unaff_r10[7],0x40000000,0x405ed85b);
        if (iVar3 == 0) {
          in_stack_000001e0 = 0x3fecbc14e0000000;
        }
        else {
          iVar3 = FUN_0c67e3a4();
          in_stack_000001e0 = unaff_d8;
          if (iVar3 == 0) {
            in_stack_000001e0 = 0x3fd9ca81e0000000;
          }
        }
      }
    }
    else {
      iVar3 = FUN_0c67e3a4();
      if (iVar3 == 0) {
        in_stack_000001e0 = 0x3fc81dae60000000;
      }
      else {
        in_stack_000001e0 = 0x3fe9b26ca0000000;
      }
    }
  }
  else {
    uVar4 = unaff_r10[0xe];
    uVar5 = unaff_r10[0xf];
    iVar3 = FUN_0c67e3a4(uVar4,uVar5,0x60000000,0x3fde41f1);
    if (iVar3 == 0) {
      iVar3 = FUN_0c67e3a4();
      if (iVar3 == 0) {
        iVar3 = FUN_0c67e3a4(unaff_r10[2],unaff_r10[3],0x80000000,0x40436045);
        if (iVar3 == 0) {
          in_stack_000001e0 = 0x3fb1111120000000;
        }
        else {
          iVar3 = FUN_0c67e3a4(uVar4,uVar5,0x40000000,0x3ff30d6f);
          in_stack_000001e0 = unaff_d8;
          if (iVar3 != 0) {
            in_stack_000001e0 = 0x3fcc71c720000000;
          }
        }
      }
      else {
        iVar3 = FUN_0c67e3a4(uVar2);
        if (iVar3 == 0) {
          in_stack_000001e0 = 0x3fe2082080000000;
        }
        else {
          in_stack_000001e0 = 0x3feb5ad6c0000000;
        }
      }
    }
    else {
      in_stack_000001e0 = 0x3fefbaada0000000;
    }
  }
  FUN_0c6a35b4(&stack0x00000030,&stack0x000001e0,&stack0x00000020);
  uVar7 = _fusion_async_cb(in_stack_00000028,in_stack_0000002c,0x20000000,0x3fb11111);
  uVar8 = _fusion_async_cb(in_stack_00000020,in_stack_00000024,0x20000000,0x3fb11111);
  puVar6[1] = uVar7;
  *puVar6 = uVar8;
  return;
}


