// FUN_0c7cc51c @ 0xc7cc51c  (thumb)

void FUN_0c7cc51c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  uint uStack_c4;
  undefined1 auStack_c0 [80];
  undefined1 auStack_70 [80];
  
  FUN_0ca4ef40(6,0,0x2cc9f420,0x2cc9a444,0x2cde6464);
  if (param_3 == 0) {
    FUN_0ca4ef40(3,0,0x2cc647f0,0x2cc9a444,0x2cde6464);
  }
  else {
    piVar4 = piRam201120dc;
    if (piRam201120dc == (int *)0x0) {
      piVar3 = (int *)func_0x0c596910(0x108);
      piRam201120dc = piVar3;
      if (piVar3 == (int *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc46fa4,0x2cc9a444,0x2cde6464);
        return;
      }
      iVar1 = FUN_0c7ab13c();
      piVar4 = piRam201120dc;
      *piVar3 = iVar1;
    }
    if (*piVar4 == 0) {
      FUN_0ca4ef40(3,0,0x2cc93d64,0x2cc9a444,0x2cde6464);
    }
    else {
      (*(code *)*puRam200eade4)(param_1,0);
      piVar4 = piRam201120dc;
      *(undefined1 *)(piRam201120dc + 0x3a) = *(undefined1 *)(param_3 + 0x24);
      iVar1 = FUN_0c89472c(param_2);
      piVar3 = piRam201120dc;
      piVar4[0xb] = iVar1;
      FUN_0c895e30(piVar3[0xb],0);
      FUN_0c895e70(piRam201120dc[0xb],1);
      FUN_0c7cbb48(auStack_c0);
      FUN_0c7cc3d0(auStack_70,piRam201120dc + 0xd);
      FUN_0c894748(piRam201120dc[0xb],auStack_70);
      FUN_0c894748(piRam201120dc[0xb],auStack_c0);
      FUN_0c894cf0(piRam201120dc[0xb]);
      FUN_0c897cbc(piRam201120dc[0xb],1,0);
      (**(code **)(*piRam201120dc + 0x24))();
      piVar4 = piRam201120dc;
      iVar1 = FUN_0c77e064(param_2,0);
      piVar4[0xe] = iVar1;
      func_0x0c596f60(piRam201120dc[0xe],0xff,0);
      uStack_c4 = uStack_c4 & 0xff000000;
      FUN_0c87552c(piRam201120dc[0xe],uStack_c4);
      FUN_0c7cc3c0(piRam201120dc[0xe]);
      func_0x0c596cf0(piRam201120dc[0xe],1);
      uVar2 = FUN_0c895424(piRam201120dc[0xb]);
      FUN_0c885c28(uVar2,2);
      FUN_0c885e8c(uVar2,0);
      FUN_0c88626c(uVar2,2);
      FUN_0c885fa4(uVar2,0xb4);
      FUN_0c886028(uVar2,0);
      FUN_0c88638c(uVar2,300);
      FUN_0c886488(uVar2,1);
      func_0x0c597290(uVar2,5,0,0xfffffffc);
      FUN_0c76e098();
    }
  }
  return;
}


