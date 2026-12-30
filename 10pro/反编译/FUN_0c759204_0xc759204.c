// FUN_0c759204 @ 0xc759204  (thumb)

undefined1 FUN_0c759204(int param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  if (param_1 == 0) {
    return 1;
  }
  if (param_2 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)ctrl_data_init(0x28);
    iVar3 = FUN_0c752144(param_1);
    *(undefined2 *)(puVar2 + 8) = 0;
    iVar4 = FUN_0c763eb8(param_4,*(undefined2 *)param_2);
    puVar2[9] = iVar4;
    iVar6 = param_2[6];
    if (param_4 != 0) {
      func_0x0c4c8db0(iVar4 + 4,param_3,param_4);
    }
    *(undefined4 **)(iVar3 + 0xc) = puVar2;
    uVar5 = param_2[1];
    uVar7 = param_2[3];
    uVar8 = param_2[2];
    *puVar2 = *param_2;
    puVar2[1] = uVar5;
    puVar2[2] = uVar8;
    puVar2[3] = uVar7;
    uVar8 = param_2[4];
    uVar7 = param_2[6];
    uVar5 = param_2[7];
    puVar2[5] = param_2[5];
    puVar2[4] = uVar8;
    puVar2[6] = uVar7;
    puVar2[7] = uVar5;
    uVar1 = FUN_0c752288((uint)(iVar6 << 0x1d) >> 0x1f,&UNK_0c8188cd,iVar3);
    return uVar1;
  }
  return 1;
}


