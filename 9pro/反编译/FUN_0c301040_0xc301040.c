// FUN_0c301040 @ 0xc301040  (thumb)

int FUN_0c301040(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  int iStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  
  if ((param_1 != 0) && (param_2 != (undefined4 *)0x0)) goto LAB_0c30105a;
  uVar2 = 0x85f;
  while( true ) {
    param_1 = FUN_0c064b8a(0x2c6f0d92,uVar2,0);
LAB_0c30105a:
    piVar4 = *(int **)(param_1 + 0x1c);
    if ((piVar4 != (int *)0x0) && (*piVar4 != 0)) break;
    uVar2 = 0x864;
  }
  iVar1 = FUN_0c069e40(piVar4 + 2);
  if (-1 < iVar1) {
    iVar1 = *piVar4;
    uStack_34 = *(int *)(iVar1 + 0x14) + (uint)*(ushort *)(iVar1 + 0x1a) * -8;
    iStack_38 = *(int *)(iVar1 + 0x14) + 0x3c;
    uStack_28 = uStack_34 >> 3;
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_24 = 0;
    iVar1 = FUN_0c300a6c(iVar1,&UNK_0c380ae9,&iStack_38);
    if (iVar1 < 0) {
      iVar1 = -0x7d;
    }
    else {
      *param_2 = 0x1021994;
      param_2[1] = 0x60;
      param_2[4] = iStack_38 + 0x1ffU >> 9;
      param_2[5] = 0;
      uVar3 = uStack_34 + 0x1ff >> 9;
      param_2[6] = uVar3;
      param_2[7] = 0;
      param_2[8] = uVar3;
      param_2[9] = 0;
      param_2[10] = uStack_30;
      param_2[0xb] = uStack_2c;
      param_2[2] = 0x200;
      param_2[0xc] = uStack_28;
      param_2[0xd] = uStack_24;
      FUN_0c069ed4(piVar4 + 2);
      iVar1 = 0;
    }
  }
  return iVar1;
}


