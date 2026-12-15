// FUN_0c3df248 @ 0xc3df248  (thumb)

void FUN_0c3df248(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 *in_stack_00000000;
  
  piVar4 = *(int **)*in_stack_00000000;
  FUN_0c3df4c0(1,0x2cc1aeb4,0x2cc1ae9c,0x1da,*piVar4);
  FUN_0c3a0924(param_1);
  puVar1 = (undefined4 *)FUN_0c3a094c();
  puVar2 = (undefined4 *)FUN_0ca57fd4(0x20);
  uVar3 = FUN_0c3a1168(param_1);
  *puVar2 = uVar3;
  puVar2[1] = 0;
  puVar2[6] = 0;
  puVar2[7] = 0;
  puVar2[3] = 0xffffffff;
  puVar2[4] = 0xffffffff;
  *(undefined1 *)(puVar2 + 2) = 6;
  puVar2[5] = 0xffffffff;
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0c3df2f0(3,0x2cc1aee0,0x2cc1ae9c,0x1df);
    iVar5 = -1;
    uVar3 = 0x2cc1ab9c;
    iVar6 = piVar4[3];
  }
  else {
    iVar5 = *piVar4;
    if (iVar5 < 0) {
      FUN_0c3df2f0(3,0x2cc1af1c,0x2cc1ae9c,0x1e4);
      iVar5 = -1;
      uVar3 = 0x2cce1184;
      iVar6 = piVar4[3];
    }
    else {
      *(undefined1 *)(puVar2 + 2) = 4;
      iVar6 = piVar4[2];
      puVar2[1] = puVar1;
      puVar2[4] = iVar6;
      puVar2[5] = piVar4[3];
      puVar2[3] = piVar4[1];
      iVar5 = FUN_0c2839e4(*puVar1,iVar5,0,&UNK_0c3df3f9,puVar2);
      if (-1 < iVar5) {
        return;
      }
      FUN_0c3df2f0(3,0x2cc1af50,0x2cc1ae9c,0x1f0);
      uVar3 = 0x2cc1af84;
      iVar6 = piVar4[3];
    }
  }
  FUN_0c3df314(iVar5,param_1,piVar4[1],piVar4[2],iVar6,uVar3,puVar2);
  return;
}


