// FUN_0c187a54 @ 0xc187a54  (thumb)

undefined4 *
FUN_0c187a54(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,char param_7,undefined1 param_8)

{
  undefined4 *puVar1;
  code *pcVar2;
  undefined4 uVar3;
  
  uVar3 = param_4;
  puVar1 = (undefined4 *)FUN_0c17fd9c(0x78);
  if (puVar1 != (undefined4 *)0x0) {
    func_0x0c4349c0(puVar1,0,0x78);
  }
  *puVar1 = param_3;
  puVar1[1] = param_4;
  puVar1[2] = param_5;
  puVar1[3] = param_6;
  puVar1[4] = param_1;
  *(undefined1 *)(puVar1 + 0x1c) = param_8;
  pcVar2 = *(code **)(**(int **)(param_1 + 4) + 0x2c);
  (*pcVar2)(*(int **)(param_1 + 4),puVar1,param_5,pcVar2,uVar3);
  if (param_7 != '\0') {
    FUN_0c187a24(param_1,puVar1);
  }
  return puVar1;
}


