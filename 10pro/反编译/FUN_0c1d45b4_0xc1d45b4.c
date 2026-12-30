// FUN_0c1d45b4 @ 0xc1d45b4  (thumb)

undefined4 * FUN_0c1d45b4(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  code *pcVar2;
  int iVar3;
  
  pcVar2 = (code *)**(undefined4 **)(param_1 + 0x10);
  puVar1 = (undefined4 *)
           (*pcVar2)(*(undefined4 **)(param_1 + 0x10) + 4,param_2 + 0x11,param_3,pcVar2,param_4);
  if (puVar1 == (undefined4 *)0x0) {
    iVar3 = *(int *)(param_1 + 0x10);
    if (*(char *)(iVar3 + 0x88) == '\0') {
      *(undefined1 *)(iVar3 + 0x88) = 1;
      FUN_0c1cfd50(param_1,0x2cb4f760);
      *(undefined1 *)(iVar3 + 0x88) = 0;
      if (*(code **)(iVar3 + 0xdc) != (code *)0x0) {
        (**(code **)(iVar3 + 0xdc))(param_1);
      }
    }
  }
  else {
    puVar1[1] = param_2 & 0x7fffffff;
    puVar1[2] = 0;
    *puVar1 = 1;
    puVar1[3] = 0;
  }
  return puVar1;
}


