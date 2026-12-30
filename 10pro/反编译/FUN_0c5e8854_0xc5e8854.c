// FUN_0c5e8854 @ 0xc5e8854  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5e8854(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int unaff_r6;
  undefined4 *unaff_r7;
  undefined4 *in_r12;
  
  puVar5 = unaff_r7 + 5;
  uVar2 = *param_3;
  uVar3 = param_3[1];
  uVar4 = param_3[2];
  puVar6 = unaff_r7 + 0x10;
  *in_r12 = uVar2;
  in_r12[1] = uVar3;
  in_r12[2] = uVar4;
  *puVar5 = uVar2;
  unaff_r7[6] = uVar3;
  unaff_r7[7] = uVar4;
  if (unaff_r6 != 0) {
    *puVar6 = *puVar5;
    unaff_r7[0x11] = unaff_r7[6];
    unaff_r7[0x12] = unaff_r7[7];
    *(undefined8 *)(unaff_r7 + 0x16) = 0x3ff0000000000000;
    *unaff_r7 = param_1;
    unaff_r7[1] = puVar6;
    *(undefined1 *)(unaff_r7 + 0x14) = 2;
    (**(code **)(unaff_r6 + 0x20))(uRam20124304);
  }
  FUN_0c130d20(6,0x2cbaffac,0x2cbf71b0,0x2cd43710);
  func_0x0c4c8980(puVar5,0,0x2c);
  uVar2 = _FUN_0c5e891c;
  *(undefined2 *)((int)unaff_r7 + 0x1a) = 0x10;
  unaff_r7[8] = 0x200eb708;
  unaff_r7[10] = &UNK_0ca461f1;
  pcVar1 = pcRam200eb6e4;
  unaff_r7[0xd] = uVar2;
  (*pcVar1)(puVar5);
  func_0x0c4c8980(puVar6,0,0x2c);
  *(undefined2 *)((int)unaff_r7 + 0x46) = 0x53;
  (*pcRam200eb6e0)(puVar6);
  FUN_0c9d9860(0x53000d);
  return;
}


