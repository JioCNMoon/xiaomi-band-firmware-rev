// FUN_0ca0f260 @ 0xca0f260  (thumb)

int FUN_0ca0f260(uint param_1,uint param_2,uint param_3,uint param_4,uint param_5,undefined4 param_6
                )

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = param_4;
  puVar1 = (uint *)FUN_0ca58054(0x20);
  if (puVar1 == (uint *)0x0) {
    iVar2 = -0xc;
  }
  else {
    FUN_0ca0f9e0(param_1);
    *puVar1 = param_2 & 0xfffffbff;
    puVar1[5] = param_5;
    puVar1[2] = param_3;
    puVar1[3] = param_4;
    puVar1[4] = param_1;
    *(undefined1 *)(puVar1 + 6) = 0;
    iVar2 = FUN_0ca2664c(puVar1,param_6,param_2,0,uVar3);
    if (iVar2 < 0) {
      FUN_0ca10174(param_1);
      FUN_0ca57f88(puVar1);
      return iVar2;
    }
  }
  return iVar2;
}


