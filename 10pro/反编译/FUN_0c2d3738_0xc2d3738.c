// FUN_0c2d3738 @ 0xc2d3738  (thumb)

undefined4 FUN_0c2d3738(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  undefined4 uVar6;
  undefined4 uStack_190;
  undefined2 uStack_18c;
  undefined4 uStack_128;
  undefined2 uStack_124;
  undefined1 auStack_122 [254];
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  uVar6 = *(undefined4 *)(param_1 + 8);
  iVar1 = FUN_0c10ff2c(uVar6,&uStack_190);
  if (iVar1 == 0) {
    puVar2 = &uStack_128;
    do {
      *(undefined1 *)((int)puVar2 + 3) = 0;
      if (puVar2 == (undefined4 *)(auStack_122 + 0xfe)) break;
      *(undefined1 *)(puVar2 + 1) = 0;
      *(undefined1 *)((int)puVar2 + 5) = 0;
      *(undefined1 *)((int)puVar2 + 6) = 0;
      puVar2 = puVar2 + 1;
    } while (puVar2 != (undefined4 *)(auStack_122 + 0x102));
    uStack_128 = uStack_190;
    uStack_124 = uStack_18c;
    iVar1 = FUN_0c1101a4(uVar6,0x303,auStack_122);
    if (iVar1 == 0) {
      FUN_0c129b28(0x200c9d78,&UNK_0c391201);
      puVar2 = (undefined4 *)FUN_0c135460(uRam200c9dcc);
      if (puVar2 == (undefined4 *)0x0) {
        puVar2 = (undefined4 *)async_complete_screen_state_change(1,4);
        FUN_0c135478(uRam200c9dcc,puVar2);
      }
      for (puVar5 = (undefined2 *)*puVar2; puVar5 != (undefined2 *)0x0;
          puVar5 = *(undefined2 **)(puVar5 + 0x8e)) {
        iVar1 = FUN_0c2d1460(&uStack_128,puVar5,0x108);
        if (iVar1 == 0) {
          *(int *)(puVar5 + 0x88) = *(int *)(puVar5 + 0x88) + 1;
          goto LAB_0c2d37ce;
        }
      }
      puVar5 = (undefined2 *)FUN_0c2d0994(0x200c9dd0,0x124);
      if (puVar5 == (undefined2 *)0x0) {
        uVar6 = 0xffffffff;
      }
      else {
        *puVar5 = 0;
        *(undefined1 *)(puVar5 + 1) = 0;
        puVar4 = puVar5;
        do {
          *(undefined1 *)((int)puVar4 + 3) = 0;
          if (puVar4 == puVar5 + 0x90) break;
          *(undefined1 *)(puVar4 + 2) = 0;
          *(undefined1 *)((int)puVar4 + 5) = 0;
          *(undefined1 *)(puVar4 + 3) = 0;
          puVar4 = puVar4 + 2;
        } while (puVar5 + 0x92 != puVar4);
        FUN_0c2d151c(&uStack_128,puVar5,0x108);
        *(undefined4 *)(puVar5 + 0x88) = 1;
        FUN_0c129b28(0x200c9d78,&UNK_0c391201);
        puVar2 = (undefined4 *)FUN_0c135460(uRam200c9dcc);
        if (puVar2 == (undefined4 *)0x0) {
          puVar2 = (undefined4 *)async_complete_screen_state_change(1,4);
          FUN_0c135478(uRam200c9dcc,puVar2);
        }
        *(undefined4 *)(puVar5 + 0x8e) = *puVar2;
        *(undefined4 *)(puVar5 + 0x90) = 0;
        FUN_0c129b28(0x200c9d78,&UNK_0c391201);
        piVar3 = (int *)FUN_0c135460(uRam200c9dcc);
        if (piVar3 == (int *)0x0) {
          piVar3 = (int *)async_complete_screen_state_change(1,4);
          FUN_0c135478(uRam200c9dcc,piVar3);
        }
        if (*piVar3 != 0) {
          FUN_0c129b28(0x200c9d78,&UNK_0c391201);
          piVar3 = (int *)FUN_0c135460(uRam200c9dcc);
          if (piVar3 == (int *)0x0) {
            piVar3 = (int *)async_complete_screen_state_change(1,4);
            FUN_0c135478(uRam200c9dcc,piVar3);
          }
          *(undefined2 **)(*piVar3 + 0x120) = puVar5;
        }
        FUN_0c129b28(0x200c9d78,&UNK_0c391201);
        puVar2 = (undefined4 *)FUN_0c135460(uRam200c9dcc);
        if (puVar2 == (undefined4 *)0x0) {
          puVar2 = (undefined4 *)async_complete_screen_state_change(1,4);
          FUN_0c135478(uRam200c9dcc);
        }
        *puVar2 = puVar5;
LAB_0c2d37ce:
        *param_2 = puVar5;
        uVar6 = 0;
      }
      return uVar6;
    }
  }
  else {
    piVar3 = (int *)FUN_0c1245bc();
    iVar1 = *piVar3;
    *(int *)(param_1 + 0x14) = iVar1;
    if (iVar1 == 0x4b) {
      return 0xffffffef;
    }
  }
  return 0xfffffffe;
}


