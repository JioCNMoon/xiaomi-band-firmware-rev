// FUN_0c4266d0 @ 0xc4266d0  (thumb)

bool FUN_0c4266d0(undefined4 param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  int iVar4;
  
  puVar3 = (undefined2 *)FUN_0c30e9ca(param_2 + 0x14);
  *(undefined2 **)(param_2 + 0x1c) = puVar3;
  if (puVar3 != (undefined2 *)0x0) {
    *(undefined2 *)(param_2 + 0x10) = 1;
    uVar2 = *puVar3;
    uVar1 = puVar3[2];
    iVar4 = FUN_0c32a3a4(param_1,2);
    *(undefined2 *)(iVar4 + 0xc) = uVar2;
    *(undefined2 *)(iVar4 + 0xe) = uVar1;
    pluginsInstalled(uRam200d513c,&UNK_0c3af0f5,&UNK_0c3af0f5,iVar4,1);
  }
  return puVar3 == (undefined2 *)0x0;
}


