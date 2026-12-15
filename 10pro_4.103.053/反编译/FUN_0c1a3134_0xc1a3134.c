// FUN_0c1a3134 @ 0xc1a3134  (thumb)

void FUN_0c1a3134(undefined4 param_1,char param_2,undefined4 *param_3,byte *param_4,int param_5,
                 undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  if (((*(int *)(param_4 + 0x10) == *(int *)(param_4 + 0x14)) && (*param_4 - 5 < 2)) &&
     (iVar1 = FUN_0c1a139c(param_1,param_4), iVar1 != 0)) {
    FUN_0c1a2fd4(param_1,param_3,param_4,param_2 + '\x16',*(undefined4 *)(param_4 + 8),param_5,
                 param_6,0x30,param_2 + '\x06');
  }
  else {
    if (param_5 != 0) {
      uVar2 = *param_3;
      uVar4 = param_3[1];
      uVar7 = param_3[2];
      uVar9 = param_3[3];
      uVar3 = param_3[4];
      uVar5 = param_3[5];
      uVar6 = *(undefined4 *)(param_4 + 4);
      uVar8 = *(undefined4 *)(param_4 + 8);
      uVar10 = *(undefined4 *)(param_4 + 0xc);
      *param_3 = *(undefined4 *)param_4;
      param_3[1] = uVar6;
      param_3[2] = uVar8;
      param_3[3] = uVar10;
      uVar6 = *(undefined4 *)(param_4 + 0x14);
      param_3[4] = *(undefined4 *)(param_4 + 0x10);
      param_3[5] = uVar6;
      *(undefined4 *)param_4 = uVar2;
      *(undefined4 *)(param_4 + 4) = uVar4;
      *(undefined4 *)(param_4 + 8) = uVar7;
      *(undefined4 *)(param_4 + 0xc) = uVar9;
      *(undefined4 *)(param_4 + 0x10) = uVar3;
      *(undefined4 *)(param_4 + 0x14) = uVar5;
    }
    uVar2 = FUN_0c1a2b7c(param_1,param_4);
    FUN_0c1a2fd4(param_1,param_3,param_4,param_2 + '\"',uVar2,0,param_6,0x2e,param_2 + '\x06');
  }
  return;
}


