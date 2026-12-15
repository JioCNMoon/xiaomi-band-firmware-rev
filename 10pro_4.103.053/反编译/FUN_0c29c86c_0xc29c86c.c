// FUN_0c29c86c @ 0xc29c86c  (thumb)

undefined4
FUN_0c29c86c(int param_1,uint param_2,int param_3,uint param_4,undefined4 param_5,undefined4 param_6
            )

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  int iVar7;
  int iStack_30;
  
  if ((param_2 < 0x7a1201) && (param_4 < 0x7a1201)) {
    iVar7 = (param_2 + param_4) * 2;
    puVar2 = (undefined1 *)(*pcRam200d3018)(iVar7 + 1);
    if (puVar2 != (undefined1 *)0x0) {
      if (param_2 == 0) {
        iStack_30 = 0;
      }
      else {
        iStack_30 = param_2 << 1;
        puVar6 = (undefined1 *)(param_1 + -1);
        puVar4 = puVar2;
        do {
          puVar6 = puVar6 + 1;
          uVar1 = FUN_0c2be3ec(*puVar6);
          puVar5 = puVar4 + 2;
          puVar4[1] = 0;
          *puVar4 = uVar1;
          puVar4 = puVar5;
        } while (puVar5 != puVar2 + param_2 * 2);
      }
      if (param_4 != 0) {
        puVar6 = (undefined1 *)(param_3 + -1);
        puVar4 = puVar2 + iStack_30;
        do {
          puVar5 = puVar4 + 2;
          puVar6 = puVar6 + 1;
          *puVar4 = *puVar6;
          puVar4[1] = 0;
          puVar4 = puVar5;
        } while (puVar2 + iStack_30 + param_4 * 2 != puVar5);
      }
      uVar3 = FUN_0c2a6344(0x2cd96e68,param_5,0x10,puVar2,iVar7,param_6);
      (*pcRam200d3014)(puVar2);
      return uVar3;
    }
  }
  return 0x1b;
}


