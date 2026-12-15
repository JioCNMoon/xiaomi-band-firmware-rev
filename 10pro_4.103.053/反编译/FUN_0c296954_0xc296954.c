// FUN_0c296954 @ 0xc296954  (thumb)

int FUN_0c296954(int param_1,int param_2,int param_3,uint *param_4)

{
  uint *puVar1;
  int iVar2;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  int *piStack_24;
  
  piStack_24 = (int *)0x0;
  FUN_0c296d14();
  puVar1 = (uint *)(*pcRam200d3008)(0x160,1);
  if (puVar1 == (uint *)0x0) {
    iVar2 = 0x1b;
  }
  else {
    *puVar1 = (uint)*(byte *)(param_2 + 0x30f);
    puVar1[0x26] = *param_4;
    *(byte *)(puVar1 + 0x57) = (byte)puVar1[0x57] & 0xfd;
    iVar2 = FUN_0c296e18(&piStack_24,0x200d2ea0,puVar1);
    if (iVar2 == 0) {
      FUN_0c296e44(param_1,param_2,param_3,piStack_24);
      *(uint *)(param_2 + (param_3 + 0x4a) * 4) = puVar1[0x26];
      FUN_0c2959b0(piStack_24[2],param_1);
      *(byte *)(puVar1 + 0x57) = (byte)puVar1[0x57] | 4;
      FUN_0c2be79c(&uStack_38);
      puVar1[0x4e] = uStack_38;
      puVar1[0x4f] = uStack_34;
      puVar1[0x50] = uStack_30;
      puVar1[0x51] = uStack_2c;
      *(byte *)(piStack_24 + 5) = *(byte *)(piStack_24 + 5) | 1;
      if (param_1 == 0) {
        return 0;
      }
      if (-1 < (int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c)) {
        return 0;
      }
      if (*(int *)(*piStack_24 + 8) < 1) {
        return 0;
      }
      FUN_0c29cf04(param_1,piStack_24,0x2cbe87c4,puVar1[0x26]);
      return 0;
    }
  }
  (*pcRam200d3014)(piStack_24);
  piStack_24 = (int *)0x0;
  (*pcRam200d3014)(puVar1);
  return iVar2;
}


