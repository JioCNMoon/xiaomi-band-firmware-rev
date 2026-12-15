// FUN_0c8900a8 @ 0xc8900a8  (thumb)

undefined4 FUN_0c8900a8(undefined4 param_1,undefined *param_2)

{
  undefined4 *puVar1;
  undefined *puVar2;
  char *pcVar3;
  undefined4 unaff_r4;
  undefined4 uVar4;
  
  FUN_0c8f7404(*(undefined4 *)(param_2 + 0xa8));
  if (*(int *)(param_2 + 0xbc) != 0) {
    func_0x0c596768(*(int *)(param_2 + 0xbc),0xc89002d,param_2);
    *(undefined4 *)(param_2 + 0xbc) = 0;
  }
  if (*(int *)(param_2 + 200) != 0) {
    func_0x0c596768(*(int *)(param_2 + 200),0xc89001d,param_2);
    *(undefined4 *)(param_2 + 200) = 0;
  }
  FUN_0c390d98(&UNK_0c896335,param_2);
  FUN_0c390d98(&UNK_0c8966a1,param_2);
  FUN_0c390d98(&UNK_0c895fdd,param_2);
  uVar4 = 0;
  if (*pcRam20101308 != '\0') {
    pcVar3 = pcRam20101308 + 0x10;
    for (puVar1 = (undefined4 *)func_0x0c597308(pcVar3); puVar1 != (undefined4 *)0x0;
        puVar1 = (undefined4 *)func_0x0c597628(pcVar3,puVar1,puVar2,puVar1,unaff_r4)) {
      puVar2 = (undefined *)*puVar1;
      if ((puVar2 == &UNK_0c893325) && (puVar2 = (undefined *)puVar1[1], param_2 == puVar2)) {
        uVar4 = 1;
        *(undefined1 *)(puVar1 + 2) = 1;
      }
    }
  }
  return uVar4;
}


