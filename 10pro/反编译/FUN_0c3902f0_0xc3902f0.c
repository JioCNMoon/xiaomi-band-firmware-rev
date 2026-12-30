// FUN_0c3902f0 @ 0xc3902f0  (thumb)

void FUN_0c3902f0(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar4 = *(undefined4 *)(param_1 + 0x65c);
  *(undefined1 *)(param_1 + 0xe0) = 0;
  *(undefined4 *)(param_1 + 0xdc) = uVar4;
  FUN_0c130d20(6,0x2cb76614,0x2cb71b50,0x2cc03adc,uVar4);
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  FUN_0c141fe0(0,&uStack_28);
  **(undefined4 **)(param_1 + 0x118) = uStack_28;
  uVar1 = FUN_0c3707b0();
  *(undefined1 *)(*(int *)(param_1 + 0x118) + 5) = uVar1;
  FUN_0c38e724(*(undefined4 *)(param_1 + 0x118),param_1 + 0x11c);
  FUN_0c38ff8c(param_1,param_1 + 0x11c);
  FUN_0c390044(param_1,param_1 + 0x21c);
  if (*(char *)(*(int *)(param_1 + 0x118) + 8) == '\0') {
    FUN_0c3900fc(param_1);
    return;
  }
  iVar2 = FUN_0c36723c(param_1 + 0x4c,param_1 + 0x31c,0x406,0x1b6);
  if (iVar2 < 0) {
    puVar3 = (undefined4 *)FUN_0c1245bc();
    uVar4 = FUN_0c1306fc(*puVar3);
    puVar3 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb765f4,0x2cb71b50,0x2cc03adc,uVar4,*puVar3);
  }
  else {
    FUN_0c390198(param_1);
  }
  FUN_0c130d20(6,0x2cb7662c,0x2cb71b50,0x2cc03adc,uVar4);
  FUN_0c3900fc(param_1);
  return;
}


