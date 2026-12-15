// FUN_0c71a9e4 @ 0xc71a9e4  (thumb)

undefined4 FUN_0c71a9e4(code *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_e4 [204];
  
  if (param_1 != (code *)0x0) {
    iVar1 = FUN_0ca46f2c(0x2cc7e540,0x2cc4e930);
    if (iVar1 == 0) {
      uVar3 = 0xffffffff;
    }
    else {
      while (iVar2 = FUN_0c71a6c4(auStack_e4,iVar1), iVar2 != 0) {
        (*param_1)(auStack_e4,param_2);
      }
      FUN_0ca47014(iVar1);
      uVar3 = 0;
    }
    return uVar3;
  }
  return 0xffffffff;
}


