// FUN_0c3320e4 @ 0xc3320e4  (thumb)

void FUN_0c3320e4(int param_1,undefined2 *param_2,int param_3,undefined4 param_4,undefined1 param_5)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  
  uVar3 = param_4;
  puVar2 = (undefined2 *)FUN_0c071170(0x1c);
  func_0x0c4349c0(puVar2,0,0x1c);
  if (param_2 != (undefined2 *)0x0) {
    puVar2[5] = *param_2;
  }
  if (param_3 != 0) {
    func_0x0c4349f0(puVar2 + 1,param_3,8);
  }
  uVar1 = *(undefined2 *)(param_1 + 0x24);
  *puVar2 = uVar1;
  func_0x0c4349f0(puVar2 + 6,param_4,param_5,uVar1,uVar3);
  FUN_0c310e54(0,puVar2,0x938d6019);
  *(undefined1 *)(param_1 + 0x26) = 0xef;
  return;
}


