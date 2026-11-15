//  @ 0xc26936c  (thumb)

void FUN_0c26936c(undefined4 param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uStack_58;
  undefined1 auStack_54 [60];
  
  iVar5 = *(int *)(param_2 + 8);
  if (iVar5 == 0) {
    FUN_0c269324();
  }
  else {
    uStack_58 = 0;
    func_0x0c4349c0(auStack_54,0,0x3c);
    func_0x0c068350(&uStack_58,0x40,0x2c69c717,iVar5);
    to_attr_key(param_1,&uStack_58);
    FUN_0c2692c0(param_1);
    uVar3 = *(uint *)(param_2 + 0xc);
    uVar4 = uVar3;
    if (4 < uVar3) {
      uVar4 = 5;
    }
    if (uVar3 == 0) {
      puVar1 = (undefined4 *)0x2c65575d;
    }
    else {
      puVar1 = (undefined4 *)func_0x0c0645e0(*(undefined4 *)((uVar4 - 1) * 4 + 0x2c6b97f4));
    }
    if (param_3 != 10) {
      if (param_3 == 0xc) {
        func_0x0c066740(&uStack_58,0x40);
        uVar2 = func_0x0c0645e0(0x2c6b7391);
        func_0x0c068350(&uStack_58,0x40,uVar2,puVar1);
        puVar1 = &uStack_58;
      }
      else {
        puVar1 = (undefined4 *)func_0x0c0645e0(0x2c6b73a4);
      }
    }
    FUN_0c269312(param_1,puVar1);
  }
  return;
}


