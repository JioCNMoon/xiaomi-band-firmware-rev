// FUN_0cafea58 @ 0xcafea58  (thumb)

undefined4 FUN_0cafea58(int param_1,short *param_2,undefined4 param_3)

{
  undefined1 uVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  short *psVar5;
  
  if ((param_1 == 0) || (param_2 == (short *)0x0)) {
    uVar3 = 1;
  }
  else {
    *(undefined1 *)(param_2 + 0xf) = *(undefined1 *)(*(int *)(param_1 + 0x1c) + 0x250);
    *param_2 = (ushort)(0.0 < **(float **)(param_1 + 0x18)) *
               (short)(int)**(float **)(param_1 + 0x18);
    iVar4 = param_1;
    psVar5 = param_2;
    uVar1 = FUN_0cafee48();
    *(undefined1 *)(param_2 + 1) = uVar1;
    FUN_0cafd7f8(param_1);
    *(undefined4 *)(param_2 + 2) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 0x30);
    *(float *)(*(int *)(param_1 + 0x20) + 4) = (float)*(uint *)(param_1 + 0x10) / 60.0;
    sVar2 = FUN_0cafdce8(*(undefined4 *)(param_2 + 2),*(undefined4 *)(param_2 + 4),
                         *(undefined4 *)(param_1 + 0x20),*(undefined1 *)(param_1 + 1));
    *(char *)(param_2 + 6) = (char)sVar2;
    uVar1 = FUN_0cafdf30(sVar2 * 0x3c);
    *(undefined1 *)((int)param_2 + 0xd) = uVar1;
    if (*(short *)(param_1 + 10) == 1) {
      uVar3 = FUN_0cafe2d8(*(undefined4 *)(*(int *)(param_1 + 0x24) + 4),param_2,param_1,
                           *(undefined4 *)(param_1 + 0x10),param_3,iVar4,psVar5);
      *(undefined4 *)(param_2 + 8) = uVar3;
      FUN_0cafe464(*(undefined4 *)(*(int *)(param_1 + 0x24) + 4),uVar3,param_2,param_1,param_2 + 10,
                   *(undefined4 *)(param_1 + 0x10),param_3);
    }
    else {
      param_2[8] = 0;
      param_2[9] = 0;
      param_2[10] = 0;
      param_2[0xb] = 0;
      param_2[0xc] = 0;
      param_2[0xd] = 0;
      param_2[0xe] = 0;
    }
    uVar3 = 0;
  }
  return uVar3;
}


