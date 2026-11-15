//  @ 0xc444c66  (thumb)

undefined2 *
FUN_0c444c66(undefined2 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  undefined2 *puVar1;
  int iVar2;
  short *psVar3;
  undefined4 extraout_r1;
  uint uVar4;
  
  param_6 = param_4;
  puVar1 = (undefined2 *)func_0x0c17fd9c(0x808);
  if (puVar1 != (undefined2 *)0x0) {
    func_0x0c18b3e0(2,0x2c764a78,0x2c770870,0x49,0x2c764a78);
    iVar2 = func_0x0c17fd9c(0x1e0);
    if (iVar2 != 0) {
      *(int *)(puVar1 + 0x1f6) = iVar2;
      func_0x0c4349c0(iVar2,0,0x1e0);
      iVar2 = func_0x0c17fd9c(0x1dc);
      if (iVar2 != 0) {
        *(int *)(puVar1 + 0x1f8) = iVar2;
        func_0x0c4349c0(iVar2,0,0x1dc);
        psVar3 = (short *)func_0x0c17fd9c(0x10);
        if (psVar3 != (short *)0x0) {
          psVar3[4] = 0x15e4;
          psVar3[5] = 0x2c77;
          psVar3[6] = 0x15d0;
          psVar3[7] = 0x2c77;
          *psVar3 = 5;
          iVar2 = func_0x0c17fd9c(0x14);
          if (iVar2 != 0) {
            *(int *)(psVar3 + 2) = iVar2;
            func_0x0c4349c0(iVar2,0,(int)*psVar3 << 2);
            *(short **)(puVar1 + 2) = psVar3;
            func_0x0c461dc8(puVar1,param_1,param_2,param_3,param_6,param_7,param_8,param_9);
            return puVar1;
          }
        }
      }
    }
  }
  func_0x0c18b3bc();
  uVar4 = 0x21002214;
  puVar1 = (undefined2 *)func_0x0c17fd9c(0x1c);
  if (puVar1 != (undefined2 *)0x0) {
    *puVar1 = 0x100;
    *(undefined1 *)(puVar1 + 1) = 0;
    iVar2 = func_0x0c17fd9c(0x800);
    if (iVar2 != 0) {
      *(int *)(puVar1 + 2) = iVar2;
      func_0x0c18b3e0(2,0x2c770890,0x2c77087c,0x49,0x2c770890);
      *(undefined2 **)(puVar1 + 0xc) = puVar1 + 4;
      puVar1[4] = 0x100;
      *(undefined4 *)(puVar1 + 6) = 0x2c779174;
      *(undefined4 *)(puVar1 + 8) = 0x2c7733dc;
      puVar1[10] = 0x1b8;
      return puVar1;
    }
  }
  func_0x0c18b3bc();
  func_0x0c18b3e0(2,0x2c769edc,0x2c770894,0x49,0x2c769edc,uVar4 >> 2,&UNK_0c23254d,extraout_r1);
  puVar1 = (undefined2 *)func_0x0c18b3d0(0x260);
  func_0x0c4349c0(puVar1,0,0x260);
  *(undefined **)(puVar1 + 2) = &UNK_0c23254d;
  *(undefined4 *)(puVar1 + 4) = extraout_r1;
  *(char *)puVar1 = (char)(uVar4 >> 2);
  func_0x0c4191f4(puVar1);
  return puVar1;
}


