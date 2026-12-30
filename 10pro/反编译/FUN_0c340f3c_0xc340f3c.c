// FUN_0c340f3c @ 0xc340f3c  (thumb)

undefined4 FUN_0c340f3c(int param_1,short *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  short *psVar4;
  
  iVar3 = (int)param_2[1];
  psVar4 = *(short **)(param_2 + 0x14);
  FUN_0c130d20(6,0x2cb6917c,0x2cd07de8,0x4e6,0x2cd07de8,iVar3);
  if (*param_2 == 1) {
    if ((*(int *)(param_2 + 0x14) == 0) || (*(uint *)(param_2 + 0x12) < 6)) {
      FUN_0c130d20(3,0x2cb691a4,0x2cd07de8,0x4ed,0x2cd07de8,iVar3);
    }
    else {
      iVar3 = (int)*psVar4;
      FUN_0c130d20(6,0x2cb691e4,0x2cd07de8,0x4f0,0x2cd07de8,iVar3);
      uVar2 = (uint)*psVar4;
      if ((-1 < (int)uVar2) && (uVar2 <= *(uint *)(param_1 + 0xf0))) {
        if (uVar2 < *(uint *)(param_1 + 0xf4)) {
          psVar4[1] = (short)(*(uint *)(*(int *)(param_1 + 0x5b4) + uVar2 * 0x20 + 0xc) / 1000000);
          psVar4[2] = (short)(*(uint *)(*(int *)(param_1 + 0x5b4) + uVar2 * 0x20 + 0xc) / 1000);
          FUN_0c130d20(6,0x2cb69240,0x2cd07de8,0x4fa,
                       *(uint *)(*(int *)(param_1 + 0x5b4) + uVar2 * 0x20 + 0xc) / 1000,iVar3);
          FUN_0c130d20(6,0x2cb69288,0x2cd07de8,0x4fd,(int)psVar4[1],(int)psVar4[2]);
          uVar2 = (uint)*psVar4;
          if (uVar2 < *(uint *)(param_1 + 0xf4)) goto LAB_0c34100c;
        }
        FUN_0c130d20(6,0x2cb692b8,0x2cd07de8,0x501,0x2cd07de8,uVar2);
        param_1 = param_1 + ((int)*psVar4 - *(int *)(param_1 + 0xf4)) * 4;
        iVar3 = (int)((ulonglong)*(uint *)(param_1 + 0xfc) * 0x10624dd3 >> 0x20) << 10;
        psVar4[1] = (short)((uint)iVar3 >> 0x10);
        uVar2 = *(uint *)(param_1 + 0xfc) % 1000;
        psVar4[2] = (short)uVar2;
        FUN_0c130d20(6,0x2cb692dc,0x2cd07de8,0x506,iVar3 >> 0x10,uVar2);
        goto LAB_0c34100c;
      }
      FUN_0c130d20(3,0x2cb6920c,0x2cd07de8,0x4f3,0x2cd07de8,uVar2);
    }
    uVar1 = 0xffffffea;
  }
  else {
    FUN_0c130d20(3,0x2cb69318,0x2cd07de8,0x50b,0x2cd07de8,*param_2);
LAB_0c34100c:
    uVar1 = 0;
  }
  return uVar1;
}


