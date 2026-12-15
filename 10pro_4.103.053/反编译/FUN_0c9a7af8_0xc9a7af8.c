// FUN_0c9a7af8 @ 0xc9a7af8  (thumb)

undefined4 FUN_0c9a7af8(undefined2 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  
  puVar3 = (undefined2 *)FUN_0c99c990(8);
  if (puVar3 == (undefined2 *)0x0) {
    return 0;
  }
  *puVar3 = param_1;
  puVar3[3] = 0;
  FUN_0c99d024();
  FUN_0c99cd68(0,*(undefined1 *)(iRam200ec27c + 2),puVar3,iRam200ec27c,param_4);
  if (iRam2011e540 == 0) {
    return 1;
  }
  iVar1 = FUN_0ca46318();
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0xf6;
  }
  return uVar2;
}


