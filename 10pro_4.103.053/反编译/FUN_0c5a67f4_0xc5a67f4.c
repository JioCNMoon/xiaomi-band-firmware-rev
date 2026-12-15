// FUN_0c5a67f4 @ 0xc5a67f4  (thumb)

int FUN_0c5a67f4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  iVar3 = FUN_0c5a2048();
  uVar1 = uRam2ce0a82c;
  if (*(char *)(iVar3 + 6) == '\x02') {
    iVar3 = param_1 + 0x428;
  }
  else {
    iVar3 = param_1 + 0x248;
  }
  FUN_0c287554(*(undefined4 *)(param_1 + 0x10),iVar3,uRam2ce0a82c);
  iVar3 = FUN_0ca2a76c(*(undefined4 *)(param_1 + 0x14),iVar3,uVar1,param_4,unaff_r7,in_lr);
  if (iVar3 < 0) {
    piVar2 = (int *)FUN_0ca40254();
    return -*piVar2;
  }
  return iVar3;
}


