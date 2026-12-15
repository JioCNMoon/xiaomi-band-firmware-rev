// FUN_0c3dfdf8 @ 0xc3dfdf8  (thumb)

void FUN_0c3dfdf8(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *in_stack_00000000;
  
  FUN_0c3df4c0(1,0x2cc1aeb4,0x2cc1ae9c,0x1da,*in_stack_00000000);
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
    iVar4 = -1;
    uVar3 = 0x2cc1ab9c;
    iVar5 = in_stack_00000000[3];
  }
  else {
    iVar4 = *in_stack_00000000;
    if (iVar4 < 0) {
      FUN_0c3df2f0(3,0x2cc1af1c,0x2cc1ae9c,0x1e4);
      iVar4 = -1;
      uVar3 = 0x2cce1184;
      iVar5 = in_stack_00000000[3];
    }
    else {
      *(undefined1 *)(puVar2 + 2) = 4;
      iVar5 = in_stack_00000000[2];
      puVar2[1] = puVar1;
      puVar2[4] = iVar5;
      puVar2[5] = in_stack_00000000[3];
      puVar2[3] = in_stack_00000000[1];
      iVar4 = FUN_0c2839e4(*puVar1,iVar4,0,0xc3df3f9,puVar2);
      if (-1 < iVar4) {
        return;
      }
      FUN_0c3df2f0(3,0x2cc1af50,0x2cc1ae9c,0x1f0);
      uVar3 = 0x2cc1af84;
      iVar5 = in_stack_00000000[3];
    }
  }
  FUN_0c3df314(iVar4,param_1,in_stack_00000000[1],in_stack_00000000[2],iVar5,uVar3,puVar2);
  return;
}


