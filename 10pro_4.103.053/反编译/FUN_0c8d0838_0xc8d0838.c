// FUN_0c8d0838 @ 0xc8d0838  (thumb)

undefined4 * FUN_0c8d0838(undefined4 param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (param_2 != 0) {
    iVar2 = FUN_0c8cccec(param_1,param_2,0xc);
    if (iVar2 != 0) {
      iVar2 = *(int *)(iVar2 + 8);
      FUN_0c8ccdac();
      iVar2 = FUN_0c8cccec(param_1,param_2,iVar2 + 0xc);
      if (iVar2 != 0) {
        iVar3 = FUN_0c8ce670(iVar2,1);
        if (iVar3 != 0) {
          puVar4 = (undefined4 *)FUN_0c8fd1b8(0x14);
          if (puVar4 != (undefined4 *)0x0) {
            puVar4[2] = 0;
            puVar4[3] = 0;
            puVar4[4] = 0;
            *puVar4 = 0;
            puVar4[1] = 0;
            *(undefined1 *)(puVar4 + 2) = *(undefined1 *)(iVar3 + 1);
            *(byte *)((int)puVar4 + 9) =
                 *(byte *)((int)puVar4 + 9) & 0xfe | *(byte *)(iVar2 + 1) & 1;
            *(undefined2 *)(puVar4 + 3) = *(undefined2 *)(iVar2 + 4);
            uVar1 = *(undefined2 *)(iVar2 + 6);
            puVar4[4] = iVar3;
            *(undefined2 *)((int)puVar4 + 0xe) = uVar1;
            FUN_0c8ccdac(iVar2);
            return puVar4;
          }
          FUN_0ca4ef40(3,0,0x2cccbdc8,0x2cc66bd0,0x2cdff160);
        }
        goto LAB_0c8d08bc;
      }
    }
    FUN_0ca4ef40(3,0,0x2cccbda4,0x2cc66bd0,0x2cdff160);
  }
  iVar2 = 0;
LAB_0c8d08bc:
  FUN_0c8ccdac(iVar2);
  FUN_0c8fd1cc(0);
  return (undefined4 *)0x0;
}


