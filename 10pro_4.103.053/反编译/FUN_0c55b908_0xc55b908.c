// FUN_0c55b908 @ 0xc55b908  (thumb)

undefined4 FUN_0c55b908(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  iVar1 = FUN_0ca47178(param_1,1,4,param_2);
  if (iVar1 == 4) {
    uVar2 = 0;
  }
  else {
    puVar3 = (undefined4 *)FUN_0ca40254(iVar1);
    FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar3);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


