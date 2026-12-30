// FUN_0c4266f0 @ 0xc4266f0  (thumb)

undefined4 FUN_0c4266f0(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 unaff_r8;
  
  uVar1 = *(undefined2 *)(param_1 + 4);
  iVar2 = FUN_0c32a3a4();
  *(undefined2 *)(iVar2 + 0xc) = unaff_r8;
  *(undefined2 *)(iVar2 + 0xe) = uVar1;
  pluginsInstalled(uRam200d513c,&UNK_0c3af0f5,&UNK_0c3af0f5,iVar2);
  return 0;
}


