// FUN_0c89d138 @ 0xc89d138  (thumb)

undefined4
FUN_0c89d138(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6,int param_7,int param_8)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  int unaff_r5;
  undefined4 uVar8;
  undefined8 *unaff_r7;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 uVar9;
  
  iVar6 = *(int *)(param_6 + param_7 * 4);
  *unaff_r7 = in_d2;
  unaff_r7[1] = in_d3;
  puVar7 = (undefined4 *)(iVar6 + (param_8 + param_7 * -0x38) * 0x48);
  uVar2 = FUN_0c67e40c();
  *(undefined4 *)((int)unaff_r7 + 0x14) = uVar2;
  uVar2 = FUN_0c67e40c(param_3,param_4);
  *(undefined4 *)(unaff_r7 + 3) = uVar2;
  uVar9 = fusion_center_subscribe_all();
  FUN_0c67db3c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x3ff00000);
  uVar2 = FUN_0c67e40c();
  *(undefined4 *)((int)unaff_r7 + 0x1c) = uVar2;
  uVar9 = fusion_center_subscribe_all
                    (param_3,param_4,*(undefined4 *)(unaff_r7 + 1),
                     *(undefined4 *)((int)unaff_r7 + 0xc));
  FUN_0c67db3c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x3ff00000);
  uVar2 = FUN_0c67e40c();
  uVar3 = *(undefined4 *)(unaff_r5 + 0x24);
  uVar8 = *(undefined4 *)(unaff_r5 + 0x1c);
  *(undefined4 *)(unaff_r7 + 4) = uVar2;
  uVar2 = func_0x0c4c9138(uVar3);
  func_0x0c4c8e58();
  uVar1 = *(undefined2 *)(puVar7 + 0xe);
  *(undefined1 *)((int)unaff_r7 + 0x12) = *(undefined1 *)((int)puVar7 + 0x3a);
  *(undefined2 *)(unaff_r7 + 2) = uVar1;
  func_0x0c4c8758(uVar2,*(undefined4 *)(unaff_r7 + 2));
  uVar3 = FUN_0c67e49c(puVar7[0x10],puVar7[0x11]);
  func_0x0c4c9080(uVar3,uVar2);
  func_0x0c4c8d68(uVar2,0xff);
  func_0x0c4c83b8(uVar2,0);
  func_0x0c4c9168(uVar8);
  func_0x0c4c8b18(0,0,uVar8,(int)unaff_r7 + 0x14);
  uVar3 = FUN_0c67e49c(*puVar7,puVar7[1]);
  uVar4 = puVar7[2];
  uVar5 = puVar7[3];
  *(undefined4 *)((int)unaff_r7 + 0x24) = uVar3;
  uVar3 = FUN_0c67e49c(uVar4,uVar5);
  uVar4 = puVar7[8];
  uVar5 = puVar7[9];
  *(undefined4 *)(unaff_r7 + 5) = uVar3;
  uVar3 = FUN_0c67e49c(uVar4,uVar5);
  uVar4 = puVar7[4];
  uVar5 = puVar7[5];
  *(undefined4 *)((int)unaff_r7 + 0x2c) = uVar3;
  uVar3 = FUN_0c67e49c(uVar4,uVar5);
  uVar4 = puVar7[6];
  uVar5 = puVar7[7];
  *(undefined4 *)(unaff_r7 + 6) = uVar3;
  uVar3 = FUN_0c67e49c(uVar4,uVar5);
  uVar4 = puVar7[10];
  uVar5 = puVar7[0xb];
  *(undefined4 *)((int)unaff_r7 + 0x34) = uVar3;
  uVar3 = FUN_0c67e49c(uVar4,uVar5);
  *(undefined4 *)(unaff_r7 + 7) = uVar3;
  *(undefined4 *)((int)unaff_r7 + 0x44) = 0x3f800000;
  *(undefined4 *)((int)unaff_r7 + 0x3c) = 0;
  *(undefined4 *)(unaff_r7 + 8) = 0;
  func_0x0c4c8a00(uVar2,(int)unaff_r7 + 0x24);
  func_0x0c4c8b50(uVar2,uVar8);
  func_0x0c4c8a88(uVar2);
  func_0x0c4c8ab0(uVar2);
  return 1;
}


