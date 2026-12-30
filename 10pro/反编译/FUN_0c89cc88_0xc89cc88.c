// FUN_0c89cc88 @ 0xc89cc88  (thumb)

undefined4
FUN_0c89cc88(undefined4 param_1,int param_2,int param_3,int param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint unaff_r4;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  uVar3 = (param_4 + param_3) - 1;
  iVar2 = (int)((ulonglong)unaff_r4 * (ulonglong)(uVar3 >> 3) >> 0x20);
  uVar5 = *(undefined4 *)(param_2 + 0x18);
  puVar4 = (undefined4 *)
           (*(int *)(*(int *)(param_2 + 4) + iVar2 * 4) + (uVar3 + iVar2 * -0x38) * 0x48);
  param_5 = CONCAT22(CONCAT11(param_5._3_1_,*(undefined1 *)((int)puVar4 + 0x32)),
                     *(undefined2 *)(puVar4 + 0xc));
  uVar1 = func_0x0c4c9138(*(undefined4 *)(param_2 + 0x24));
  func_0x0c4c8e58();
  func_0x0c4c8c70(uVar1,param_5);
  func_0x0c4c8d68(uVar1,0);
  func_0x0c4c83b8(uVar1,0xff);
  param_6 = FUN_0c67e49c(*puVar4,puVar4[1]);
  param_7 = FUN_0c67e49c(puVar4[2],puVar4[3]);
  param_8 = FUN_0c67e49c(puVar4[8],puVar4[9]);
  param_9 = FUN_0c67e49c(puVar4[4],puVar4[5]);
  param_10 = FUN_0c67e49c(puVar4[6],puVar4[7]);
  param_11 = FUN_0c67e49c(puVar4[10],puVar4[0xb]);
  param_12 = 0;
  param_13 = 0;
  param_14 = 0x3f800000;
  func_0x0c4c8a00(uVar1,&param_6);
  func_0x0c4c8b50(uVar1,uVar5);
  func_0x0c4c8a88(uVar1);
  func_0x0c4c8ab0(uVar1);
  return 0;
}


