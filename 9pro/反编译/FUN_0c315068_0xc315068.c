// FUN_0c315068 @ 0xc315068  (thumb)

void FUN_0c315068(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  if ((param_2 == 0) && (*(int *)(param_1 + 0x24) == 0)) {
    piVar1 = (int *)FUN_0c071170(4);
    *piVar1 = param_1;
    uVar2 = FUN_0c4288ec(uRam200d4e84,100,1,&UNK_0c395049,piVar1,1);
    *(undefined4 *)(param_1 + 0x24) = uVar2;
  }
  else {
    FUN_0c313cf0(param_1,0xff);
  }
  return;
}


