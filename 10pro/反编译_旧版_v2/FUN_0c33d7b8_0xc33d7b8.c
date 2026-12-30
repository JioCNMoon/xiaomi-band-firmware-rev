// FUN_0c33d7b8 @ 0xc33d7b8  (FUN_0c3a2658)

undefined4 FUN_0c33d7b8(int param_1,short *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  short *psVar4;
  int iVar5;
  
  psVar4 = *(short **)(param_2 + 0x14);
  if (*param_2 == 1) {
    if ((psVar4 == (short *)0x0) || (*(uint *)(param_2 + 0x12) < 6)) {
      func_0x0c130d20(3,0x2cb6772c,0x2cd06754);
    }
    else {
      func_0x0c130d20(6,0x2cb6775c,0x2cd06754,(int)*psVar4);
      uVar3 = (uint)*psVar4;
      if ((-1 < (int)uVar3) && (uVar3 <= *(uint *)(param_1 + 0xf0))) {
        uVar2 = *(uint *)(param_1 + 0xf4);
        if (uVar3 < uVar2) {
          psVar4[1] = (short)(*(uint *)(*(int *)(param_1 + 0x580) + uVar3 * 0x20 + 0xc) / 1000000);
          psVar4[2] = (short)((uint)((int)((ulonglong)
                                           *(uint *)(*(int *)(param_1 + 0x580) + uVar3 * 0x20 + 0xc)
                                           * 0x10624dd3 >> 0x20) << 10) >> 0x10);
          func_0x0c130d20(6,0x2cb677a4,0x2cd06754);
          uVar3 = (uint)*psVar4;
          uVar2 = *(uint *)(param_1 + 0xf4);
          if (uVar3 < uVar2) goto LAB_0c33d830;
        }
        param_1 = param_1 + (uVar3 - uVar2) * 4;
        iVar5 = (int)((ulonglong)*(uint *)(param_1 + 0xfc) * 0x10624dd3 >> 0x20) << 10;
        psVar4[1] = (short)((uint)iVar5 >> 0x10);
        uVar2 = *(uint *)(param_1 + 0xfc) % 1000;
        psVar4[2] = (short)uVar2;
        func_0x0c130d20(6,0x2cb677c0,0x2cd06754,uVar3,iVar5 >> 0x10,uVar2);
        goto LAB_0c33d830;
      }
      func_0x0c130d20(3,0x2cb6777c,0x2cd06754);
    }
    uVar1 = 0xffffffea;
  }
  else {
    func_0x0c130d20(3,0x2cb677f8,0x2cd06754);
LAB_0c33d830:
    uVar1 = 0;
  }
  return uVar1;
}


