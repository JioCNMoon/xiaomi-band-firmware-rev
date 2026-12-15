// FUN_0c8e3230 @ 0xc8e3230  (thumb)

void FUN_0c8e3230(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined8 uVar4;
  
  iVar3 = FUN_0c19d6c0(param_2,0xffffffff);
  if (iVar3 == 5) {
    FUN_0c19e420(param_2,0xffffffff,0x2ccd89a4);
    uVar2 = FUN_0c19dc40(param_2,0xffffffff,0);
    FUN_0c19d3c4(param_2,0xfffffffe);
    FUN_0c19e420(param_2,0xffffffff,0x2cc4b99c);
    iVar3 = FUN_0c19d6c0(param_2,0xffffffff);
    if (iVar3 == 1) {
      uVar1 = FUN_0c19dce0(param_2,0xffffffff);
    }
    else {
      iVar3 = FUN_0c19d7c8();
      if (iVar3 == 0) {
        uVar4 = FUN_0c19dba8(param_2,0xffffffff,0);
        uVar1 = FUN_0ca9d96c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
      }
      else {
        uVar1 = FUN_0c19dc40(param_2,0xffffffff,0);
      }
    }
    FUN_0c19d3c4(param_2,0xfffffffe);
  }
  else {
    uVar2 = FUN_0c19dc40(param_2,0xffffffff,0);
    uVar1 = 0;
  }
  (*(code *)0x1c077df5)(param_1,uVar2,uVar1);
  return;
}


