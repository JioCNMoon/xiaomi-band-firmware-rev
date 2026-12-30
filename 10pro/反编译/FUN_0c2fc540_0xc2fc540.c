// FUN_0c2fc540 @ 0xc2fc540  (thumb)

void FUN_0c2fc540(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 uStack_28;
  undefined2 uStack_24;
  
  uStack_28 = *param_1;
  uStack_24 = *(undefined2 *)(param_1 + 1);
  if ((param_2 == 0) || (param_3 == 0)) {
    encoding(&uStack_28,0);
  }
  else {
    iVar1 = async_complete_screen_state_change(param_3,0x34);
    if (iVar1 != 0) {
      puVar8 = (undefined4 *)(iVar1 + 8);
      puVar6 = (undefined4 *)(param_2 + 4);
      do {
        uVar3 = puVar6[-1];
        uVar5 = puVar6[6];
        *(undefined1 *)(puVar8 + 4) = *(undefined1 *)(puVar6 + 4);
        uVar4 = puVar6[5];
        uVar2 = *puVar6;
        *(short *)(puVar8 + -2) = (short)uVar3;
        *(short *)((int)puVar8 + 0x12) = (short)uVar4;
        uVar3 = puVar6[1];
        uVar4 = puVar6[2];
        *(short *)(puVar8 + 5) = (short)uVar5;
        puVar7 = puVar6 + 8;
        uVar5 = puVar6[3];
        *(undefined1 *)(puVar8 + -1) = 0x10;
        *puVar8 = uVar2;
        puVar8[1] = uVar3;
        puVar8[2] = uVar4;
        puVar8[3] = uVar5;
        puVar8 = puVar8 + 0xd;
        puVar6 = puVar7;
      } while (puVar7 != (undefined4 *)(param_2 + param_3 * 0x20 + 4));
      FUN_0c2ff07c(&uStack_28,iVar1,param_3);
      return;
    }
    encoding(&uStack_28,1);
  }
  return;
}


