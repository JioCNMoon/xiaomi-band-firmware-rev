// FUN_0c329ccc @ 0xc329ccc  (thumb)

undefined4 FUN_0c329ccc(int param_1)

{
  int iVar1;
  
  if ((pcRam200d5214 != (code *)0x0) && (iVar1 = FUN_0c329990(), iVar1 != 0)) {
    (*pcRam200d5214)(iVar1,param_1 + 8,param_1 + 0x18);
  }
  return 0;
}


