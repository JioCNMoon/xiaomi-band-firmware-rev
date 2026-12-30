// FUN_0c764c40 @ 0xc764c40  (thumb)

void FUN_0c764c40(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = FUN_0c76011c(param_1,0x11);
  uVar3 = param_2[1];
  *(undefined4 *)(iVar2 + 0xc) = *param_2;
  uVar1 = uRam2013c3bc;
  *(undefined4 *)(iVar2 + 0x10) = uVar3;
  FUN_0c72b9cc(uVar1,&UNK_0c8203d9,&UNK_0c8203d9,iVar2,1);
  return;
}


