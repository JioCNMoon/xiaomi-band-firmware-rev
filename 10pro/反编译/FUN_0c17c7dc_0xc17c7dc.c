// FUN_0c17c7dc @ 0xc17c7dc  (thumb)

int FUN_0c17c7dc(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 *puVar4;
  code *pcVar5;
  undefined4 uVar6;
  int aiStack_40 [2];
  int iStack_38;
  int aiStack_30 [2];
  int iStack_28;
  
  iVar3 = FUN_0c141fe0(1,aiStack_40);
  if (iVar3 < 0) {
    pcVar5 = *(code **)(param_1 + 0x18);
    uVar6 = *param_3;
    puVar4 = (undefined4 *)FUN_0c1245bc();
    (*pcVar5)(param_1,0x2ccdb138,uVar6,0x2cb2e2e4,*puVar4);
    iVar3 = -1;
  }
  else {
    uVar1 = *(undefined1 *)(param_1 + 0x450);
    uVar2 = *(undefined1 *)(param_1 + 0x452);
    iVar3 = FUN_0c178a84(param_1,param_3[1]);
    if (-1 < iVar3) {
      iVar3 = FUN_0c141fe0(1,aiStack_30);
      if (iVar3 < 0) {
        pcVar5 = *(code **)(param_1 + 0x18);
        uVar6 = *param_3;
        puVar4 = (undefined4 *)FUN_0c1245bc();
        (*pcVar5)(param_1,0x2ccdb138,uVar6,0x2cb2e2e4,*puVar4);
        iVar3 = -1;
      }
      else {
        aiStack_30[0] = aiStack_30[0] - aiStack_40[0];
        if (iStack_28 < iStack_38) {
          iStack_28 = iStack_28 + 1000000000;
          aiStack_30[0] = aiStack_30[0] + -1;
        }
        (**(code **)(param_1 + 0x1c))
                  (param_1,0x2cb2e2f4,aiStack_30[0],(uint)(iStack_28 - iStack_38) / 100000);
      }
    }
    *(undefined1 *)(param_1 + 0x450) = uVar1;
    *(undefined1 *)(param_1 + 0x451) = uVar2;
  }
  return iVar3;
}


