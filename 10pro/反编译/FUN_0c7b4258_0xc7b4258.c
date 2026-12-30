// FUN_0c7b4258 @ 0xc7b4258  (thumb)

void FUN_0c7b4258(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  int *in_stack_00000000;
  
  FUN_0c7b3e28(1,0x2cc8cb98,0x2cc8d3f8,0xbd,0x2cc8d138,0x2cc8d3f8);
  iVar1 = FUN_0c7a1f1c(param_1,0x2cc8d270);
  if (iVar1 != 0) {
    pcVar5 = *(code **)(iVar1 + 0xc);
    puVar2 = (undefined4 *)report_screen_on_count_power_event(0x2c);
    iVar1 = in_stack_00000000[1];
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[5] = 0xffffffff;
    puVar2[6] = 0xffffffff;
    puVar2[7] = 0xffffffff;
    puVar2[8] = 0;
    puVar2[9] = 0;
    puVar2[10] = 0;
    *puVar2 = param_1;
    *(undefined1 *)(puVar2 + 4) = 1;
    if (iVar1 != 0) {
      iVar1 = FUN_0c1306b4(iVar1);
    }
    iVar3 = *in_stack_00000000;
    puVar2[2] = iVar1;
    if (iVar3 != 0) {
      iVar3 = FUN_0c1306b4();
    }
    iVar1 = in_stack_00000000[2];
    puVar2[6] = in_stack_00000000[4];
    iVar4 = in_stack_00000000[5];
    puVar2[1] = iVar3;
    *(char *)(puVar2 + 4) = (char)iVar1;
    iVar1 = in_stack_00000000[3];
    puVar2[8] = &UNK_0c873e51;
    puVar2[5] = iVar1;
    puVar2[9] = &UNK_0c873ec1;
    puVar2[10] = &UNK_0c873f21;
    puVar2[7] = iVar4;
    if (pcVar5 != (code *)0x0) {
      (*pcVar5)(puVar2);
    }
    return;
  }
  FUN_0c7b3dfc(2,0x2cc8d288,0x2cc8d3f8,0xc0);
  return;
}


