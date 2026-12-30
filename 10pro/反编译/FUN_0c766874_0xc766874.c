// FUN_0c766874 @ 0xc766874  (thumb)

void FUN_0c766874(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,
                 undefined1 *param_5)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar5 = param_4;
  puVar1 = (undefined1 *)ctrl_data_init(0x41);
  func_0x0c4c8980(puVar1,0,0x41);
  *puVar1 = *param_5;
  uVar4 = param_3[1];
  uVar3 = param_3[2];
  uVar2 = param_3[3];
  *(undefined4 *)(puVar1 + 1) = *param_3;
  *(undefined4 *)(puVar1 + 5) = uVar4;
  *(undefined4 *)(puVar1 + 9) = uVar3;
  *(undefined4 *)(puVar1 + 0xd) = uVar2;
  uVar3 = param_3[4];
  uVar4 = param_3[6];
  uVar2 = param_3[7];
  *(undefined4 *)(puVar1 + 0x15) = param_3[5];
  *(undefined4 *)(puVar1 + 0x11) = uVar3;
  *(undefined4 *)(puVar1 + 0x19) = uVar4;
  *(undefined4 *)(puVar1 + 0x1d) = uVar2;
  uVar2 = param_2[1];
  uVar4 = param_2[2];
  uVar3 = param_2[3];
  *(undefined4 *)(puVar1 + 0x21) = *param_2;
  *(undefined4 *)(puVar1 + 0x25) = uVar2;
  *(undefined4 *)(puVar1 + 0x29) = uVar4;
  *(undefined4 *)(puVar1 + 0x2d) = uVar3;
  uVar3 = param_2[7];
  uVar2 = param_2[5];
  uVar4 = param_2[6];
  *(undefined4 *)(puVar1 + 0x31) = param_2[4];
  *(undefined4 *)(puVar1 + 0x35) = uVar2;
  *(undefined4 *)(puVar1 + 0x39) = uVar4;
  *(undefined4 *)(puVar1 + 0x3d) = uVar3;
  FUN_0c765bb8(param_4,puVar1,param_1,uVar3,uVar5);
  status_init(puVar1);
  return;
}


