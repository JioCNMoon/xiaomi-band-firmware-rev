// interconnect_render_btns_below_label @ 0xc1caf1c  (thumb)

undefined4
interconnect_render_btns_below_label(int param_1,undefined4 *param_2,uint param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uStack_38;
  int iStack_34;
  
  if (param_3 < 0x20) {
    param_2[1] = 0;
    param_2[2] = 0;
    *(undefined2 *)(param_2 + 3) = 0;
    *(byte *)((int)param_2 + 0xe) = *(byte *)((int)param_2 + 0xe) & 0xf0;
  }
  else {
    piVar4 = *(int **)(param_1 + 0x10);
    if (*piVar4 != 0x5f5f4654) {
      func_0x0c1d97ec(3,0x2c6818aa,0x182,0x2c682237,0x2c681973,*piVar4);
      func_0x0c1d97ec(3,0x2c6818aa,0x182,0x2c682237,0x2c67dd5c,0x2c6af372,0x2c68198a);
      func_0x0c064b8a(0x2c6818aa,0x182,0);
    }
    iVar5 = piVar4[0xb];
    uVar1 = func_0x0c0b5ae2(*(undefined4 *)(*(int *)(iVar5 + 0x10) + 0x5c));
    uStack_38 = func_0x0c0cc4c6(*(undefined4 *)(piVar4[10] + 8),piVar4[0xc],uVar1,param_3);
    iStack_34 = piVar4[8];
    iVar5 = func_0x0c1dbf6a(*(undefined4 *)(iVar5 + 0x1c),&uStack_38,piVar4);
    if (iVar5 == 0) {
      return 0;
    }
    uVar1 = *(undefined4 *)(iVar5 + 0xc);
    uVar2 = *(undefined4 *)(iVar5 + 0x10);
    uVar3 = *(undefined4 *)(iVar5 + 0x14);
    *param_2 = *(undefined4 *)(iVar5 + 8);
    param_2[1] = uVar1;
    param_2[2] = uVar2;
    param_2[3] = uVar3;
    if (((int)((uint)*(ushort *)(piVar4 + 9) << 0x1f) < 0) && (param_4 == 0)) {
      *(short *)(param_2 + 1) = *(short *)((int)param_2 + 6) + *(short *)((int)param_2 + 10);
    }
  }
  return 1;
}


