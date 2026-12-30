// FUN_0c313140 @ 0xc313140  (thumb)

void FUN_0c313140(undefined4 *param_1,undefined1 param_2,int param_3,undefined4 param_4)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_1[8] != 0) {
    FUN_0c30ec40(param_1 + 8);
    param_1[8] = 0;
  }
  puVar1 = (undefined2 *)FUN_0c071170(4);
  *puVar1 = *(undefined2 *)(param_1 + 2);
  *(undefined1 *)(puVar1 + 1) = param_2;
  if (param_3 << 0x1e < 0) {
    FUN_0c311208(*param_1,puVar1,0x8222c406);
  }
  else {
    uVar3 = *param_1;
    uVar2 = FUN_0c310e10(puVar1,param_1,0x8222c406,param_3 << 0x1e,param_4);
    FUN_0c312aa4(uVar3,uVar2);
    *(undefined2 *)(param_1 + 10) = 0xa400;
  }
  return;
}


