// FUN_0c9a1e5c @ 0xc9a1e5c  (thumb)

undefined4 FUN_0c9a1e5c(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  undefined4 unaff_r4;
  
  puVar3 = (undefined2 *)FUN_0c99c990(0x110);
  if (puVar3 == (undefined2 *)0x0) {
    return 0;
  }
  *puVar3 = 0x513;
  *(undefined1 *)(puVar3 + 4) = *(undefined1 *)(param_3 + 3);
  FUN_0c99d024();
  FUN_0c99cd68(0,*(undefined1 *)(iRam200ec27c + 2),puVar3,iRam200ec27c,param_4,unaff_r4);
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


