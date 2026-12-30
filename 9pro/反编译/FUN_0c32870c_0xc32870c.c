// FUN_0c32870c @ 0xc32870c  (thumb)

void FUN_0c32870c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 auStack_20 [16];
  
  iVar1 = *(int *)*puRam200d4e84;
  if (iVar1 != 0) {
    FUN_0c30ec40(iVar1 + 0xc);
    *(uint *)(iVar1 + 0x8c) = *(uint *)(iVar1 + 0x8c) & 0xffe7ffdf | 0x1000000;
    func_0x0c4349f0(iVar1 + 100,param_3,6);
    *(undefined1 *)(iVar1 + 0x6a) = 0;
  }
  if (pcRam200d51f8 != (code *)0x0) {
    FUN_0c310b84(*piRam200d5350 + 0x1c);
    FUN_0c334dcc(auStack_20);
    (*pcRam200d51f8)(auStack_20,param_3,0);
  }
  FUN_0c070790(param_3);
  return;
}


