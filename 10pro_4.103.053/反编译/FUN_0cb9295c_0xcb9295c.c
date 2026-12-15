// FUN_0cb9295c @ 0xcb9295c  (thumb)

undefined4 FUN_0cb9295c(undefined4 *param_1,uint param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (param_1 == (undefined4 *)0x0) {
    return 0x106;
  }
  if ((-1 < (int)(param_2 << 0x1f)) && ((param_2 & 0x3e) != 0x3e)) {
    puVar2 = (undefined4 *)FUN_0cbb5f3c(0x24);
    if (param_3 != (undefined4 *)0x0) {
      uVar3 = param_3[1];
      uVar4 = param_3[2];
      uVar5 = param_3[3];
      *puVar2 = *param_3;
      puVar2[1] = uVar3;
      puVar2[2] = uVar4;
      puVar2[3] = uVar5;
      param_3 = puVar2;
    }
    puVar2[6] = param_3;
    puVar2[4] = *param_1;
    uVar1 = *(undefined2 *)(param_1 + 1);
    puVar2[7] = puVar2 + 4;
    *(undefined2 *)(puVar2 + 5) = uVar1;
    *(short *)((int)puVar2 + 0x16) = (short)param_2;
    puVar2[8] = param_4;
    if (iRam2014f9b0 != 0) {
      FUN_0cb609e4(iRam2014f9b0,0xcb91f1d,&UNK_0cb60d7d,puVar2,1);
      return 0;
    }
    FUN_0cbb5f4c(puVar2,0xcb91f1d,puVar2,puVar2);
    return 0x101;
  }
  return 0x106;
}


