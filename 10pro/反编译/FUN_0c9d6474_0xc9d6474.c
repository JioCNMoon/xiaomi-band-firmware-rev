// FUN_0c9d6474 @ 0xc9d6474  (thumb)

void FUN_0c9d6474(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  undefined2 uVar2;
  short sVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int unaff_r4;
  int unaff_r7;
  
  cz0J(unaff_r7 + 0x100,*(undefined4 *)(param_4 + param_3 * 4));
  puVar4 = (undefined1 *)async_complete_screen_state_change(1,0x1c);
  if (puVar4 == (undefined1 *)0x0) {
    FUN_0c130d20(3,0x2ccaf9f8,0x2cb8991c,0x2cdbf02c);
    FUN_0c9c7c64(*(undefined4 *)(unaff_r4 + 0x4c),0);
  }
  else {
    iVar5 = FUN_0c4062cc(unaff_r7 + 0x100);
    if (iVar5 == 0) {
      aod_alarm_cb(puVar4);
      FUN_0c130d20(3,0x2ccafa3c,0x2cb8991c,0x2cdbf02c);
      FUN_0c9c7c64(*(undefined4 *)(unaff_r4 + 0x4c),0);
    }
    else {
      uVar1 = FUN_0c9883ec();
      puVar4[1] = uVar1;
      uVar2 = FUN_0c404d00();
      *(undefined2 *)(puVar4 + 4) = uVar2;
      uVar2 = FUN_0c404d10();
      *(undefined2 *)(puVar4 + 6) = uVar2;
      *puVar4 = 0x19;
      sVar3 = FUN_0c404d00();
      iVar6 = func_0x0ca00dd8(puVar4[1]);
      *(short *)(puVar4 + 8) = (short)(iVar6 + 7 >> 3) * sVar3;
      *(int *)(puVar4 + 0x10) = iVar5;
      iVar5 = func_0x0ca00dd8(puVar4[1]);
      uVar7 = *(undefined4 *)(unaff_r4 + 0x4c);
      *(uint *)(puVar4 + 0xc) =
           (uint)*(ushort *)(puVar4 + 6) *
           (uint)*(ushort *)(puVar4 + 4) * ((uint)(iVar5 << 0x15) >> 0x18);
      iVar5 = FUN_0c9c7c64(uVar7,puVar4);
      if (iVar5 < 0) {
        if (*(int *)(puVar4 + 0x10) != 0) {
          aod_alarm_cb();
        }
        aod_alarm_cb(puVar4);
      }
    }
  }
  FUN_0c9b91f0();
  return;
}


