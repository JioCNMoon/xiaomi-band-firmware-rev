// FUN_0c093ddc @ 0xc093ddc  (thumb)

undefined4 FUN_0c093ddc(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int aiStack_30 [3];
  undefined4 uStack_24;
  
  if ((param_1 == 0) || (param_2 == (undefined4 *)0x0)) {
    uVar2 = 0xffffffea;
  }
  else {
    iVar1 = FUN_0c071170(0x90);
    if (iVar1 == 0) {
      uVar2 = 0xfffffff4;
    }
    else {
      *(undefined4 *)(iVar1 + 0x6c) = param_3;
      *(undefined4 *)(iVar1 + 0x70) = param_4;
      uVar2 = param_2[1];
      uVar3 = param_2[2];
      uVar4 = param_2[3];
      *(undefined4 *)(iVar1 + 0x74) = *param_2;
      *(undefined4 *)(iVar1 + 0x78) = uVar2;
      *(undefined4 *)(iVar1 + 0x7c) = uVar3;
      *(undefined4 *)(iVar1 + 0x80) = uVar4;
      *(undefined4 *)(iVar1 + 0x84) = param_2[4];
      *(undefined4 *)(iVar1 + 0x88) = *(undefined4 *)(param_1 + 0xec);
      *(int *)(iVar1 + 0x8c) = param_1;
      iVar5 = *(int *)(param_1 + 0xe8);
      *(int *)(param_1 + 0xe8) = iVar5 + 1;
      *(int *)(iVar1 + 0x7c) = iVar5;
      aiStack_30[0] = iVar1 + 0x74;
      aiStack_30[2] = param_2[4];
      aiStack_30[1] = 0x10;
      uStack_24 = param_2[1];
      uVar2 = FUN_0c093d00(iVar1,param_1 + 8,aiStack_30,2,&UNK_0c1102f9);
    }
  }
  return uVar2;
}


