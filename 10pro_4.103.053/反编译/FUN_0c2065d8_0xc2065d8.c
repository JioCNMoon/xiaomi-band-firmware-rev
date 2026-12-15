// FUN_0c2065d8 @ 0xc2065d8  (thumb)

int FUN_0c2065d8(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 *puVar4;
  code *pcVar5;
  undefined4 uVar6;
  int aiStack_40 [2];
  int iStack_38;
  int aiStack_30 [2];
  int iStack_28;
  
  iVar3 = FUN_0ca61a5c(2,aiStack_40);
  if (iVar3 < 0) {
    pcVar5 = *(code **)(param_1 + 0x18);
    uVar6 = *param_3;
    puVar4 = (undefined4 *)FUN_0ca40254();
    (*pcVar5)(param_1,0x2cd8065c,uVar6,0x2cbd9a88,*puVar4);
    iVar3 = -1;
  }
  else {
    uVar2 = *(undefined2 *)(param_1 + 0x450);
    uVar1 = *(undefined1 *)(param_1 + 0x452);
    iVar3 = FUN_0c2026a0(param_1,param_3[1]);
    if (-1 < iVar3) {
      iVar3 = FUN_0ca61a5c(2,aiStack_30);
      if (iVar3 < 0) {
        pcVar5 = *(code **)(param_1 + 0x18);
        uVar6 = *param_3;
        puVar4 = (undefined4 *)FUN_0ca40254();
        (*pcVar5)(param_1,0x2cd8065c,uVar6,0x2cbd9a88,*puVar4);
        iVar3 = -1;
      }
      else {
        aiStack_30[0] = aiStack_30[0] - aiStack_40[0];
        if (iStack_28 < iStack_38) {
          iStack_28 = iStack_28 + 1000000000;
          aiStack_30[0] = aiStack_30[0] + -1;
        }
        (**(code **)(param_1 + 0x1c))
                  (param_1,0x2cbd9a98,aiStack_30[0],(uint)(iStack_28 - iStack_38) / 100000);
      }
    }
    *(undefined2 *)(param_1 + 0x450) = uVar2;
    *(undefined1 *)(param_1 + 0x452) = uVar1;
  }
  return iVar3;
}


