// FUN_0c89cfcc @ 0xc89cfcc  (thumb)

undefined4
FUN_0c89cfcc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,int param_7,int param_8)

{
  undefined3 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int unaff_r5;
  undefined4 uVar4;
  undefined8 in_d3;
  undefined8 uVar5;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000044;
  
  puVar3 = (undefined4 *)
           (*(int *)(*(int *)(unaff_r5 + 4) + param_7 * 4) + (param_8 + param_7 * -0x38) * 0x48);
  _uStack00000008 = in_d3;
  in_stack_00000014 = FUN_0c67e40c();
  in_stack_00000018 = FUN_0c67e40c(param_3,param_4);
  uVar5 = fusion_center_subscribe_all();
  FUN_0c67db3c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x3ff00000);
  in_stack_0000001c = FUN_0c67e40c();
  uVar5 = fusion_center_subscribe_all(param_3,param_4,uStack00000008,uStack0000000c);
  FUN_0c67db3c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x3ff00000);
  in_stack_00000020 = FUN_0c67e40c();
  uVar1 = *(undefined3 *)(puVar3 + 0xc);
  uVar4 = *(undefined4 *)(unaff_r5 + 0x1c);
  uVar2 = func_0x0c4c9138(*(undefined4 *)(unaff_r5 + 0x24));
  func_0x0c4c8e58();
  func_0x0c4c8c70(uVar2,uVar1);
  func_0x0c4c8d68(uVar2,0);
  func_0x0c4c83b8(uVar2,0xff);
  func_0x0c4c9168(uVar4);
  func_0x0c4c8b18(0,0,uVar4,&stack0x00000014);
  in_stack_00000024 = FUN_0c67e49c(*puVar3,puVar3[1]);
  in_stack_00000028 = FUN_0c67e49c(puVar3[2],puVar3[3]);
  in_stack_0000002c = FUN_0c67e49c(puVar3[8],puVar3[9]);
  in_stack_00000030 = FUN_0c67e49c(puVar3[4],puVar3[5]);
  in_stack_00000034 = FUN_0c67e49c(puVar3[6],puVar3[7]);
  in_stack_00000038 = FUN_0c67e49c(puVar3[10],puVar3[0xb]);
  in_stack_00000044 = 0x3f800000;
  in_stack_0000003c = 0;
  in_stack_00000040 = 0;
  func_0x0c4c8a00(uVar2,&stack0x00000024);
  func_0x0c4c8b50(uVar2,uVar4);
  func_0x0c4c8a88(uVar2);
  func_0x0c4c8ab0(uVar2);
  return 0;
}


