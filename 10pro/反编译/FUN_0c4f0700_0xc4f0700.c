// FUN_0c4f0700 @ 0xc4f0700  (thumb)

void FUN_0c4f0700(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  puVar5 = *(undefined4 **)(param_1 + 0xc);
  uVar7 = *puVar5;
  uVar1 = *(undefined1 *)(puVar5 + 6);
  uVar4 = puVar5[2];
  uVar6 = puVar5[3];
  uVar2 = puVar5[4];
  uVar3 = puVar5[5];
  FUN_0c31af80(0x2cbbcf9c,1);
  CURLOPT_USERPWD(0);
  FUN_0c50d7cc(1);
  FUN_0c4bb738(uVar7,uVar3,uVar4,uVar6,uVar2,uVar3,uVar1);
  func_0x0c4c7ed0(&UNK_0c5b0b35,200,0);
  FUN_0c50d7cc(0);
  return;
}


