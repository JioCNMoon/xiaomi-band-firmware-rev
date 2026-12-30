// FUN_0c89d12c @ 0xc89d12c  (thumb)

undefined4
FUN_0c89d12c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,uint param_6,undefined4 param_7,int param_8)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int unaff_r5;
  undefined4 uVar5;
  undefined8 in_d3;
  undefined8 uVar6;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined4 in_stack_00000010;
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
  
  iVar3 = (int)((ulonglong)param_6 * (ulonglong)(param_8 - 1U >> 3) >> 0x20);
  puVar4 = (undefined4 *)
           (*(int *)(*(int *)(unaff_r5 + 4) + iVar3 * 4) + ((param_8 - 1U) + iVar3 * -0x38) * 0x48);
  _uStack00000008 = in_d3;
  in_stack_00000014 = FUN_0c67e40c();
  in_stack_00000018 = FUN_0c67e40c(param_3,param_4);
  uVar6 = fusion_center_subscribe_all();
  FUN_0c67db3c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x3ff00000);
  in_stack_0000001c = FUN_0c67e40c();
  uVar6 = fusion_center_subscribe_all(param_3,param_4,uStack00000008,uStack0000000c);
  FUN_0c67db3c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x3ff00000);
  in_stack_00000020 = FUN_0c67e40c();
  uVar5 = *(undefined4 *)(unaff_r5 + 0x1c);
  uVar1 = func_0x0c4c9138(*(undefined4 *)(unaff_r5 + 0x24));
  func_0x0c4c8e58();
  in_stack_00000010 =
       CONCAT22(CONCAT11(in_stack_00000010._3_1_,*(undefined1 *)((int)puVar4 + 0x3a)),
                *(undefined2 *)(puVar4 + 0xe));
  func_0x0c4c8758(uVar1,in_stack_00000010);
  uVar2 = FUN_0c67e49c(puVar4[0x10],puVar4[0x11]);
  func_0x0c4c9080(uVar2,uVar1);
  func_0x0c4c8d68(uVar1,0xff);
  func_0x0c4c83b8(uVar1,0);
  func_0x0c4c9168(uVar5);
  func_0x0c4c8b18(0,0,uVar5,&stack0x00000014);
  in_stack_00000024 = FUN_0c67e49c(*puVar4,puVar4[1]);
  in_stack_00000028 = FUN_0c67e49c(puVar4[2],puVar4[3]);
  in_stack_0000002c = FUN_0c67e49c(puVar4[8],puVar4[9]);
  in_stack_00000030 = FUN_0c67e49c(puVar4[4],puVar4[5]);
  in_stack_00000034 = FUN_0c67e49c(puVar4[6],puVar4[7]);
  in_stack_00000038 = FUN_0c67e49c(puVar4[10],puVar4[0xb]);
  in_stack_00000044 = 0x3f800000;
  in_stack_0000003c = 0;
  in_stack_00000040 = 0;
  func_0x0c4c8a00(uVar1,&stack0x00000024);
  func_0x0c4c8b50(uVar1,uVar5);
  func_0x0c4c8a88(uVar1);
  func_0x0c4c8ab0(uVar1);
  return 1;
}


