// renderOffsetBottom @ 0xc34bae8  (thumb)

undefined8 renderOffsetBottom(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined4 *in_stack_00000004;
  undefined4 auStack_24 [4];
  
  auStack_24[2] = uRam2c708570;
  auStack_24[1] = uRam2c70856c;
  auStack_24[0] = uRam2c708568;
  iVar1 = func_0x0c15235c(param_1,uRam2c70856c,*in_stack_00000004,in_stack_00000004[1],uRam200d56c8)
  ;
  if (iVar1 == 0) {
    uVar4 = 0x600000000;
  }
  else {
    uVar3 = *(int *)(iVar1 + 0x18) - 5;
    if (uVar3 < 3) {
      uVar2 = auStack_24[uVar3];
    }
    else {
      uVar2 = 0x2c7ac7c7;
    }
    uVar4 = func_0x0c14ea7a(param_1,uVar2);
    func_0x0c35e5e0(1,0x2c705f53,0x2c705f3f,0x153,*(undefined4 *)(iVar1 + 0x18));
  }
  return uVar4;
}


