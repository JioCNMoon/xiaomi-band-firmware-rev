// FUN_0c64d9f8 @ 0xc64d9f8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c64d9f8(int param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  
  piVar1 = (int *)async_complete_screen_state_change(0x34,1);
  if (piVar1 == (int *)0x0) {
    puVar2 = (undefined4 *)FUN_0c124180(0x2cc15100,0x317,0);
LAB_0c64daee:
    puVar3 = (undefined4 *)FUN_0c124180(0x2cc15100,0x31a,puVar2);
LAB_0c64dafa:
    puVar4 = (undefined4 *)FUN_0c124180(0x2cc15100,0x31d,puVar3);
  }
  else {
    puVar2 = (undefined4 *)report_screen_on_count_power_event(0x88);
    piVar1[10] = (int)puVar2;
    if (puVar2 == (undefined4 *)0x0) goto LAB_0c64daee;
    puVar3 = (undefined4 *)report_screen_on_count_power_event(0x88);
    piVar1[9] = (int)puVar3;
    if (puVar3 == (undefined4 *)0x0) goto LAB_0c64dafa;
    puVar4 = (undefined4 *)report_screen_on_count_power_event(0x88);
    piVar1[8] = (int)puVar4;
    if (puVar4 != (undefined4 *)0x0) {
      iVar5 = report_screen_on_count_power_event(0x88);
      piVar1[0xb] = iVar5;
      if (iVar5 != 0) {
        *puVar2 = piVar1;
        piVar1[0xc] = param_1;
        iVar5 = iRam201267a4;
        *puVar3 = piVar1;
        *puVar4 = piVar1;
        *(undefined1 *)(piVar1 + 2) = 1;
        *(undefined1 *)((int)piVar1 + 0xb) = 0;
        if (iVar5 == 0) {
          uVar6 = FUN_0c641480();
          FUN_0c223994(uVar6,0x201267a0);
          FUN_0c130d20(6,0x2cc15138,0x2cb9da58,0x2cd4ae84);
        }
        FUN_0c2239dc(0x201267a0);
        piRam201267a0 = piVar1;
        *(int **)piVar1[0xb] = piVar1;
        puVar2 = (undefined4 *)piVar1[0xc];
        *puVar2 = *param_2;
        *(undefined2 *)(puVar2 + 1) = *(undefined2 *)(param_2 + 1);
        piVar1[4] = (int)piVar1;
        piVar1[5] = 0x200df4f4;
        piVar1[6] = 0;
        piVar1[7] = 0x200df4f4;
        uVar6 = FUN_0c641480();
        FUN_0c223994(uVar6,piVar1[10]);
        uVar6 = FUN_0c641480();
        FUN_0c223994(uVar6,piVar1[9]);
        uVar6 = FUN_0c641480();
        FUN_0c223994(uVar6,piVar1[8]);
        uVar6 = FUN_0c641480();
        FUN_0c223994(uVar6,piVar1[0xb]);
        *piVar1 = (int)piRam200df4ec;
        piVar1[1] = 0x200df4ec;
        *(int **)((int)piRam200df4ec + 4) = piVar1;
        piRam200df4ec = piVar1;
        FUN_0c64cddc(piVar1 + 4,0);
        return;
      }
      goto LAB_0c64db12;
    }
  }
  iVar5 = FUN_0c124180(0x2cc15100,800,puVar4);
LAB_0c64db12:
  iVar5 = FUN_0c124180(0x2cc15100,0x323,iVar5);
  piVar1[0x1e] = iVar5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


